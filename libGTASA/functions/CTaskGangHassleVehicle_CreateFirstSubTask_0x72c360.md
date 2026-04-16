# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskGangHassleVehicle::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c360` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskGangHassleVehicle * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x72c360` .. `0x72c59f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2456
DWARF DIE: f9b588
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskGangHassleVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c360
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: CTask * CreateFirstSubTask(CTaskGangHassleVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetSpareHasslePosId @ 0x329470 | CVehicle
 * CALLEE: SetHasslePosId @ 0x323eb0 | CVehicle
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x322c50 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CColModel * | CColModel
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2456
   DWARF DIE: f9b588
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskGangHassleVehicle * this, CPed * pPed)
    */

CTask * __thiscall
CTaskGangHassleVehicle::CreateFirstSubTask(CTaskGangHassleVehicle *this,CPed *pPed)

{
  uint32 uVar1;
  int32 posId;
  uint uVar2;
  CVehicle *this_00;
  CTaskComplexLeaveCar *this_01;
  CPed *this_02;
  CColModel *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector bBoxMin@[???]
                       Unresolved local var: CVector bBoxMax@[???] */
  this_00 = this->m_pVehicle;
  if (this_00 == (CVehicle *)0x0) {
    return (CTask *)(CTaskComplexLeaveCar *)0x0;
  }
  this_02 = this_00->pDriver;
  this->m_pDriver = this_02;
  if (this_02 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)&this->m_pDriver);
    this_00 = this->m_pVehicle;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar3 = CModelInfo::ms_modelInfoPtrs[(this_00->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel;
  if (4.0 < (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
            (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x) {
    return (CTask *)(CTaskComplexLeaveCar *)0x0;
  }
  if (8.0 < (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
            (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) {
    return (CTask *)(CTaskComplexLeaveCar *)0x0;
  }
  posId = CVehicle::GetSpareHasslePosId(this_00);
  this->m_posId = posId;
  if (posId == -1) {
    return (CTask *)(CTaskComplexLeaveCar *)0x0;
  }
  CVehicle::SetHasslePosId(this->m_pVehicle,posId,true);
                    /* Begin: inline void CalcTargetOffset(CTaskGangHassleVehicle * this)
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector bBoxMin@[???]
                       Unresolved local var: CVector bBoxMax@[???] */
  uVar2 = this->m_posId;
  (this->m_entityOffset).super_RwV3d.y = 0.0;
  (this->m_entityOffset).super_RwV3d.z = 0.0;
  (this->m_entityOffset).super_RwV3d.x = 0.0;
  if (5 < uVar2) goto LAB_0072c4f0;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar3 = CModelInfo::ms_modelInfoPtrs
           [(this->m_pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel;
  fVar6 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar4 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar7 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar5 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  switch(uVar2) {
  case 0:
    fVar7 = fVar6 - this->m_bbOffset;
    goto LAB_0072c48c;
  case 1:
    fVar7 = fVar7 + this->m_bbOffset;
LAB_0072c48c:
    (this->m_entityOffset).super_RwV3d.x = fVar7 + 0.0;
    fVar5 = fVar5 * 0.5;
    break;
  case 2:
    fVar7 = fVar6 - this->m_bbOffset;
    goto LAB_0072c4c4;
  case 3:
    fVar7 = fVar7 + this->m_bbOffset;
LAB_0072c4c4:
    (this->m_entityOffset).super_RwV3d.x = fVar7 + 0.0;
    fVar5 = fVar4 * 0.5;
    break;
  case 4:
    fVar5 = fVar4 - this->m_bbOffset;
    break;
  case 5:
    fVar5 = fVar5 + this->m_bbOffset;
  }
  (this->m_entityOffset).super_RwV3d.y = fVar5 + 0.0;
LAB_0072c4f0:
  this->m_state = '\0';
  CPed::DropEntityThatThisPedIsHolding(pPed,'\x01');
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_iStartTime = uVar1;
  (this->m_timer).m_iDuration = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100000.0) + 150000;
  (this->m_timer).m_bIsActive = '\x01';
  if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
    this_01 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_01,pPed->m_pMyVehicle,0,0,true,false);
    return (CTask *)this_01;
  }
                    /* WARNING: Could not recover jumptable at 0x0072c59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[10])(this,pPed);
  return (CTask *)(ulong)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c374` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72c374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72c37c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x72c37c` | **CBRANCH** | `` | `(ram, 0x72c460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72c380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72c380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72c388` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 7 | `0x72c388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x72c388` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72c38c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x72c38c` | **CBRANCH** | `` | `(ram, 0x72c39c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72c394` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100004ca, 8), (unique, 0x100004d2, 8)` | Direct function call |
| 12 | `0x72c394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x72c394` | **CAST** | `(unique, 0x100004ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x72c394` | **CAST** | `(unique, 0x100004d2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x72c398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x72c398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72c39c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x72c39c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x72c3a0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x72c3a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x72c3a0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72c3a0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72c3a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72c3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x72c3a8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72c3a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x72c3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x72c3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72c3b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8)` | Load value from memory address |
| 30 | `0x72c3b0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72c3b0` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72c3b0` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72c3b0` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72c3b0` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72c3b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000434, 8)` | Load value from memory address |
| 36 | `0x72c3b4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72c3b4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72c3b4` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72c3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72c3b4` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72c3b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x72c3c4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x72c3c4` | **CBRANCH** | `` | `(ram, 0x72c460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x72c3c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x72c3c8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72c3c8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72c3c8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72c3c8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72c3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72c3cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x72c3cc` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72c3cc` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72c3cc` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000304, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72c3cc` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72c3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72c3d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 57 | `0x72c3dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 58 | `0x72c3dc` | **CBRANCH** | `` | `(ram, 0x72c460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x72c3e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329470, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x72c3e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x72c3e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 62 | `0x72c3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 63 | `0x72c3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x72c3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72c3f0` | **CBRANCH** | `` | `(ram, 0x72c460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x72c3f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x72c3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72c404` | **CALL** | `` | `(ram, 0x323eb0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 69 | `0x72c404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x72c408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x72c408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72c40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x72c40c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x72c40c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72c40c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x72c40c` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72c40c` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72c40c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72c40c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100004ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72c40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x72c410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x72c410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x72c410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72c410` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72c410` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72c418` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 87 | `0x72c418` | **CBRANCH** | `` | `(ram, 0x72c4f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x72c41c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x72c41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72c42c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x72c42c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x72c42c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72c42c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72c42c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000144, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72c434` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x72c434` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x72c434` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x72c438` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x72c438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72c43c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000484, 8)` | Load value from memory address |
| 101 | `0x72c43c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x72c43c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72c43c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72c43c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x72c43c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72c43c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72c43c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000384, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x72c43c` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x72c43c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x72c43c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72c43c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x72c440` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 113 | `0x72c440` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x72c440` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x72c440` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72c440` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72c440` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x72c440` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72c440` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003c4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x72c440` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x72c440` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x72c440` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x72c440` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72c444` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 125 | `0x72c448` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x72c448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x72c454` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 128 | `0x72c45c` | **BRANCH** | `` | `(ram, 0x72c48c, 1)` | Unconditional jump to target address |
| 129 | `0x72c464` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x72c464` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 131 | `0x72c464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x72c464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x72c464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x72c464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x72c474` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004f2, 8)` | Return from current function |
| 136 | `0x72c474` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 137 | `0x72c474` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 138 | `0x72c474` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004c2, 8)` | Return from current function |
| 139 | `0x72c474` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 140 | `0x72c474` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004ea, 8)` | Return from current function |
| 141 | `0x72c474` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 142 | `0x72c474` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004e2, 8)` | Return from current function |
| 143 | `0x72c474` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 144 | `0x72c474` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004da, 8)` | Return from current function |
| 145 | `0x72c474` | **CAST** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x72c474` | **CAST** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x72c474` | **CAST** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 148 | `0x72c474` | **CAST** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x72c474` | **CAST** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x72c478` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x72c478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x72c484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 153 | `0x72c488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 154 | `0x72c48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000414, 8), (register, 0x5000, 4)` | Store value to memory address |
| 155 | `0x72c48c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x72c48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x72c48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x72c48c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72c48c` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x72c490` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 161 | `0x72c494` | **BRANCH** | `` | `(ram, 0x72c4e4, 1)` | Unconditional jump to target address |
| 162 | `0x72c498` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x72c498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x72c4a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 165 | `0x72c4ac` | **BRANCH** | `` | `(ram, 0x72c4c4, 1)` | Unconditional jump to target address |
| 166 | `0x72c4b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x72c4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x72c4bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 169 | `0x72c4c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 170 | `0x72c4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 171 | `0x72c4c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x72c4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x72c4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x72c4c4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x72c4c4` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x72c4c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 177 | `0x72c4cc` | **BRANCH** | `` | `(ram, 0x72c4e4, 1)` | Unconditional jump to target address |
| 178 | `0x72c4d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x72c4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x72c4d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 181 | `0x72c4d8` | **BRANCH** | `` | `(ram, 0x72c4e4, 1)` | Unconditional jump to target address |
| 182 | `0x72c4dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x72c4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x72c4e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 185 | `0x72c4e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x72c4e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x72c4e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 188 | `0x72c4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 189 | `0x72c4ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x72c4ec` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x72c4ec` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x72c4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x72c4f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x72c4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x72c4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x72c4f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x72c4fc` | **CALL** | `` | `(ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1)` | Direct function call |
| 198 | `0x72c4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x72c4fc` | **COPY** | `(unique, 0x100004be, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 200 | `0x72c50c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 201 | `0x72c50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x72c520` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 203 | `0x72c524` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 204 | `0x72c528` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 205 | `0x72c530` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x47c35000, 4)` | Floating-point multiplication |
| 206 | `0x72c538` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 207 | `0x72c53c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x249f0, 4)` | Integer addition |
| 208 | `0x72c540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100004be, 4)` | Store value to memory address |
| 209 | `0x72c540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 210 | `0x72c540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x72c540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x72c540` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72c540` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x72c540` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x72c540` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x72c544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 217 | `0x72c544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x72c544` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x72c544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x72c548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x72c548` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x72c548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x72c54c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x72c54c` | **CBRANCH** | `` | `(ram, 0x72c580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x72c54c` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 226 | `0x72c550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x72c550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x72c554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x72c554` | **CBRANCH** | `` | `(ram, 0x72c580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x72c55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 231 | `0x72c55c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x72c560` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x72c560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x72c578` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 235 | `0x72c578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x72c580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 237 | `0x72c580` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x72c580` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x72c580` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x72c590` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x72c590` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x72c59c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 243 | `0x72c59c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 244 | `0x72c59c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 245 | `0x72c59c` | **INT_ZEXT** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 246 | `0x72c59c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x72c59c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 248 | `0x72c59c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004fa, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 245 | 1484 | 1239 |
| this_01 | (register, 0x4000, 8) | ? | — | 321 | 335 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 134 | 1427 | 1293 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 1424 | 1397 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 795 | 752 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 56 | 1503 | 1447 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 211 | 1527 | 1316 |
| this_02 | (register, 0x4040, 8) | ? | — | 32 | 1582 | 1550 |
| uVar1 | (unique, 0x100004be, 4) | ? | — | 301 | 1580 | 1279 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 157 | 237 | 80 |
| uVar2 | (register, 0x4000, 4) | ? | — | 253 | 268 | 15 |
| uVar2 | (register, 0x4000, 4) | ? | — | 383 | 785 | 402 |
| posId | (register, 0x4000, 4) | ? | — | 134 | 155 | 21 |
| fVar5 | (register, 0x5000, 4) | ? | — | 403 | 934 | 531 |
| fVar5 | (register, 0x5000, 4) | ? | — | 392 | 934 | 542 |
| fVar5 | (register, 0x5000, 4) | ? | — | 416 | 934 | 518 |
| fVar5 | (register, 0x5000, 4) | ? | — | 451 | 934 | 483 |
| fVar5 | (register, 0x5000, 4) | ? | — | 514 | 934 | 420 |
| fVar5 | (register, 0x5020, 4) | ? | — | 231 | 514 | 283 |
| fVar4 | (register, 0x5000, 4) | ? | — | 219 | 451 | 232 |
| this | (register, 0x4000, 8) | ? | — | 383 | 1576 | 1193 |
| fVar7 | (register, 0x5000, 4) | ? | — | 507 | 1308 | 801 |
| fVar7 | (register, 0x5000, 4) | ? | — | 502 | 1308 | 806 |
| fVar7 | (register, 0x5000, 4) | ? | — | 537 | 1308 | 771 |
| fVar7 | (register, 0x5020, 4) | ? | — | 444 | 1309 | 865 |
| fVar7 | (register, 0x5020, 4) | ? | — | 439 | 1309 | 870 |
| fVar7 | (register, 0x5020, 4) | ? | — | 474 | 1309 | 835 |
| fVar7 | (register, 0x5060, 4) | ? | — | 225 | 502 | 277 |
| fVar6 | (register, 0x5040, 4) | ? | — | 213 | 537 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this | CTaskGangHassleVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x72c39c | PTRSUB@0x72c3a0, CALL@0x72c3e0 |
| fVar5 | (register, 0x5000, 4) | 0x72c4e4 | FLOAT_ADD@0x72c4e8 |
| fVar7 | (register, 0x5000, 4) | 0x72c48c | FLOAT_ADD@0x72c488 |
| fVar7 | (register, 0x5020, 4) | 0x72c4c4 | FLOAT_ADD@0x72c4c0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 103

## Decompiler AST

Nodes: 524 | Edges: 523

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c360 | — |
| block_1 | BlockNode | B1 | 0x72c460 | — |
| block_2 | BlockNode | B2 | 0x72c380 | — |
| block_3 | BlockNode | B3 | 0x72c390 | — |
| block_4 | BlockNode | B4 | 0x72c39c | — |
| block_5 | BlockNode | B5 | 0x72c460 | — |
| block_6 | BlockNode | B6 | 0x72c3c8 | — |
| block_7 | BlockNode | B7 | 0x72c460 | — |
| block_8 | BlockNode | B8 | 0x72c3e0 | — |
| block_9 | BlockNode | B9 | 0x72c460 | — |
| block_10 | BlockNode | B10 | 0x72c3f4 | — |
| block_11 | BlockNode | B11 | 0x72c41c | — |
| block_12 | BlockNode | B12 | 0x72c4dc | — |
| block_13 | BlockNode | B13 | 0x72c4d0 | — |
| block_14 | BlockNode | B14 | 0x72c4b0 | — |
| block_15 | BlockNode | B15 | 0x72c498 | — |
| block_16 | BlockNode | B16 | 0x72c4c4 | — |
| block_17 | BlockNode | B17 | 0x72c478 | — |
| block_18 | BlockNode | B18 | 0x72c448 | — |
| block_19 | BlockNode | B19 | 0x72c48c | — |
| block_20 | BlockNode | B20 | 0x72c4e4 | — |
| block_21 | BlockNode | B21 | 0x72c4f0 | — |
| block_22 | BlockNode | B22 | 0x72c550 | — |
| block_23 | BlockNode | B23 | 0x72c464 | — |
| block_24 | BlockNode | B24 | 0x72c580 | — |
| stmt_0 | StmtNode | load | 0x72c374 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72c374 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72c37c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72c37c | 3 |
| expr_7 | ExprNode | None (ram, 0x72c460, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72c380 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72c380 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x72c388 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72c388 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x72c388 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72c38c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x72c38c | 10 |
| expr_21 | ExprNode | None (ram, 0x72c39c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x72c394 | 11 |
| expr_23 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c394 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x72c394 | 13 |
| expr_27 | ExprNode | (unique, 0x100004ca, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72c394 | 14 |
| expr_29 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | load | 0x72c398 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72c398 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72c39c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72c39c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | load | 0x72c3a0 | 19 |
| expr_39 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72c3a0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x72c3a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72c3a0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72c3a0 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a4, 8), (const, 0x32, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72c3a8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72c3a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72c3a8 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x72c3ac | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72c3ac | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | load | 0x72c3b0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000047c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72c3b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000274, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c3b0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72c3b0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72c3b0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000454, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c3b0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x72c3b4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000434, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72c3b4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72c3b4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000284, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72c3b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72c3b4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72c3b4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72c3b8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72c3c4 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (const, 0x40800000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x72c3c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x72c460, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | load | 0x72c3c8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72c3c8 | 45 |
| expr_91 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72c3c8 | 46 |
| expr_93 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72c3c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72c3c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72c3c8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x72c3cc | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72c3cc | 51 |
| expr_103 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72c3cc | 52 |
| expr_105 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72c3cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000304, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72c3cc | 54 |
| expr_109 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72c3cc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000324, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72c3d0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72c3dc | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (const, 0x41000000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x72c3dc | 58 |
| expr_117 | ExprNode | None (ram, 0x72c460, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | call | 0x72c3e0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x329470, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72c3e0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x72c3e8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | store | 0x72c3ec | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x72c3ec | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x72c3ec | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x72c3f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x72c460, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x72c3f4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72c3f4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | call | 0x72c404 | 68 |
| expr_137 | ExprNode | None (ram, 0x323eb0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_138 | StmtNode | assignment | 0x72c404 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_140 | StmtNode | load | 0x72c408 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72c408 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | store | 0x72c40c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049e, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72c40c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x72c40c | 74 |
| expr_149 | ExprNode | (unique, 0x1000048e, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72c40c | 75 |
| expr_151 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000048e, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72c40c | 76 |
| expr_153 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72c40c | 77 |
| expr_155 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72c40c | 78 |
| expr_157 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100004a6, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72c40c | 79 |
| expr_159 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100004ae, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x72c40c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b6, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | store | 0x72c410 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x72c410 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x72c410 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72c410 | 84 |
| expr_169 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72c410 | 85 |
| expr_171 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72c418 | 86 |
| expr_173 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x72c418 | 87 |
| expr_175 | ExprNode | None (ram, 0x72c4f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_176 | StmtNode | load | 0x72c41c | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72c41c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | load | 0x72c42c | 90 |
| expr_181 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72c42c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x72c42c | 92 |
| expr_185 | ExprNode | (unique, 0x10000134, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72c42c | 93 |
| expr_187 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72c42c | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000144, 8), (const, 0x32, 8) | — | — |
| stmt_190 | StmtNode | load | 0x72c434 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72c434 | 96 |
| expr_193 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72c434 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | load | 0x72c438 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72c438 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | load | 0x72c43c | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000484, 8) | — | — |
| stmt_202 | StmtNode | load | 0x72c43c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72c43c | 102 |
| expr_205 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72c43c | 103 |
| expr_207 | ExprNode | (unique, 0x10000354, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72c43c | 104 |
| expr_209 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000354, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72c43c | 105 |
| expr_211 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72c43c | 106 |
| expr_213 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72c43c | 107 |
| expr_215 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000384, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72c43c | 108 |
| expr_217 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72c43c | 109 |
| expr_219 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72c43c | 110 |
| expr_221 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000045c, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72c43c | 111 |
| expr_223 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x72c440 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000444, 8) | — | — |
| stmt_226 | StmtNode | load | 0x72c440 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72c440 | 114 |
| expr_229 | ExprNode | (unique, 0x1000039c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72c440 | 115 |
| expr_231 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72c440 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72c440 | 117 |
| expr_235 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72c440 | 118 |
| expr_237 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003b4, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72c440 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c4, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72c440 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003d4, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72c440 | 121 |
| expr_243 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72c440 | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003fc, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72c440 | 123 |
| expr_247 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x72c444 | 124 |
| expr_249 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | load | 0x72c448 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x72c448 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72c454 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x72c45c | 128 |
| expr_257 | ExprNode | None (ram, 0x72c48c, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x72c464 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72c464 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x72c464 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72c464 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72c464 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72c464 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | return | 0x72c474 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (unique, 0x100004f2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72c474 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x72c474 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | return | 0x72c474 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (unique, 0x100004c2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x72c474 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_280 | StmtNode | return | 0x72c474 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (unique, 0x100004ea, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72c474 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | return | 0x72c474 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (unique, 0x100004e2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72c474 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | return | 0x72c474 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (unique, 0x100004da, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72c474 | 145 |
| expr_291 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72c474 | 146 |
| expr_293 | ExprNode | (unique, 0x100004da, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72c474 | 147 |
| expr_295 | ExprNode | (unique, 0x100004e2, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72c474 | 148 |
| expr_297 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72c474 | 149 |
| expr_299 | ExprNode | (unique, 0x100004f2, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | load | 0x72c478 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x72c478 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72c484 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x72c488 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x72c48c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000414, 8), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x72c48c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x72c48c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x201, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x72c48c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72c48c | 158 |
| expr_317 | ExprNode | (unique, 0x10000194, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72c48c | 159 |
| expr_319 | ExprNode | (unique, 0x10000414, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x72c490 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x72c494 | 161 |
| expr_323 | ExprNode | None (ram, 0x72c4e4, 1) | — | — |
| stmt_324 | StmtNode | load | 0x72c498 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x72c498 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x72c4a4 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x72c4ac | 165 |
| expr_331 | ExprNode | None (ram, 0x72c4c4, 1) | — | — |
| stmt_332 | StmtNode | load | 0x72c4b0 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x72c4b0 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x72c4bc | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x72c4c0 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | store | 0x72c4c4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x72c4c4 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x72c4c4 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x72c4c4 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x72c4c4 | 174 |
| expr_349 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x72c4c4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72c4c8 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x72c4cc | 177 |
| expr_355 | ExprNode | None (ram, 0x72c4e4, 1) | — | — |
| stmt_356 | StmtNode | load | 0x72c4d0 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x72c4d0 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x72c4d4 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x72c4d8 | 181 |
| expr_363 | ExprNode | None (ram, 0x72c4e4, 1) | — | — |
| stmt_364 | StmtNode | load | 0x72c4dc | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x72c4dc | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x72c4e0 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x72c4e4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_372 | StmtNode | assignment | 0x72c4e4 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_374 | StmtNode | assignment | 0x72c4e8 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | store | 0x72c4ec | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x72c4ec | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x72c4ec | 190 |
| expr_381 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x72c4ec | 191 |
| expr_383 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x72c4ec | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x72c4f0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_388 | StmtNode | store | 0x72c4f8 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x72c4f8 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x72c4f8 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_394 | StmtNode | call | 0x72c4fc | 197 |
| expr_395 | ExprNode | None (ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x72c4fc | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x72c4fc | 199 |
| expr_399 | ExprNode | (unique, 0x100004be, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | call | 0x72c50c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x72c50c | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x72c520 | 202 |
| expr_405 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x72c524 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x72c528 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x72c530 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x47c35000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x72c538 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x72c53c | 207 |
| expr_415 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x249f0, 4) | — | — |
| stmt_416 | StmtNode | store | 0x72c540 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100004be, 4) | — | — |
| stmt_418 | StmtNode | store | 0x72c540 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x72c540 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x72c540 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x72c540 | 212 |
| expr_425 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x72c540 | 213 |
| expr_427 | ExprNode | (unique, 0x10000204, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x72c540 | 214 |
| expr_429 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x72c540 | 215 |
| expr_431 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | store | 0x72c544 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x72c544 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x72c544 | 218 |
| expr_437 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72c544 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | load | 0x72c548 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x72c548 | 221 |
| expr_443 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x72c548 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023c, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x72c54c | 223 |
| expr_447 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x72c54c | 224 |
| expr_449 | ExprNode | None (ram, 0x72c580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x72c54c | 225 |
| expr_451 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_452 | StmtNode | load | 0x72c550 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x72c550 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x72c554 | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x72c554 | 229 |
| expr_459 | ExprNode | None (ram, 0x72c580, 1), (unique, 0x31600, 1) | — | — |
| stmt_460 | StmtNode | call | 0x72c55c | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x72c55c | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_464 | StmtNode | load | 0x72c560 | 232 |
| expr_465 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x72c560 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_468 | StmtNode | call | 0x72c578 | 234 |
| expr_469 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_470 | StmtNode | assignment | 0x72c578 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_472 | StmtNode | load | 0x72c580 | 236 |
| expr_473 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000044c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c374 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72c374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x72c37c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72c37c | if ((unique, 0x31600, 1)) goto (ram, 0x72c460, 1) |  | (ram, 0x72c460, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72c380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72c380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 6 | 0x72c388 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 7 | 0x72c388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 8 | 0x72c388 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x72c38c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x72c38c | if ((unique, 0x31600, 1)) goto (ram, 0x72c39c, 1) |  | (ram, 0x72c39c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x72c394 | (ram, 0x325aa0, 8)((unique, 0x100004ca, 8), (unique, 0x100004d2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | inferred |
| 12 | 0x72c394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 13 | 0x72c394 | (unique, 0x100004ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004ca, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x72c394 | (unique, 0x100004d2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004d2, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x72c398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x72c398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x72c39c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x72c39c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x72c3a0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x72c3a0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 21 | 0x72c3a0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72c3a0 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72c3a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a4, 8), (const, 0x32, 8) | inferred |
| 24 | 0x72c3a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x72c3a8 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 26 | 0x72c3a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x72c3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x72c3ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 29 | 0x72c3b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000047c, 8) | exact |
| 30 | 0x72c3b0 | (unique, 0x10000274, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72c3b0 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72c3b0 | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x72c3b0 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 34 | 0x72c3b0 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72c3b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000434, 8) | exact |
| 36 | 0x72c3b4 | (unique, 0x1000027c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72c3b4 | (unique, 0x10000284, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72c3b4 | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72c3b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0xc, 8) | inferred |
| 40 | 0x72c3b4 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72c3b8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x72c3c4 | (unique, 0x2800, 1) = float_less((const, 0x40800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40800000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x72c3c4 | if ((unique, 0x2800, 1)) goto (ram, 0x72c460, 1) |  | (ram, 0x72c460, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x72c3c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x72c3c8 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72c3c8 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72c3c8 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72c3c8 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72c3c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 50 | 0x72c3cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x72c3cc | (unique, 0x100002f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x72c3cc | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x72c3cc | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000304, 8), (const, 0xc, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000304, 8), (const, 0xc, 8) | inferred |
| 54 | 0x72c3cc | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72c3cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8), (const, 0x4, 8) | inferred |
| 56 | 0x72c3d0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x72c3dc | (unique, 0x2800, 1) = float_less((const, 0x41000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41000000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x72c3dc | if ((unique, 0x2800, 1)) goto (ram, 0x72c460, 1) |  | (ram, 0x72c460, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x72c3e0 | (register, 0x4000, 4) = (ram, 0x329470, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x329470, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x72c3e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 61 | 0x72c3e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 62 | 0x72c3ec | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 63 | 0x72c3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 64 | 0x72c3ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x72c3f0 | if ((register, 0x108, 1)) goto (ram, 0x72c460, 1) |  | (ram, 0x72c460, 1), (register, 0x108, 1) | inferred |
| 66 | 0x72c3f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x72c3f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x72c404 | (ram, 0x323eb0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x323eb0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 69 | 0x72c404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 70 | 0x72c408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x72c408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x72c40c | *((unique, 0x1000049e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049e, 8), (const, 0x0, 4) | exact |
| 73 | 0x72c40c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 74 | 0x72c40c | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x72c40c | (unique, 0x10000496, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 76 | 0x72c40c | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x4, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (const, 0x4, 8) | inferred |
| 77 | 0x72c40c | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x72c40c | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 79 | 0x72c40c | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x8, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100004ae, 8), (const, 0x8, 8) | inferred |
| 80 | 0x72c40c | *((unique, 0x100004b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b6, 8), (const, 0x0, 4) | exact |
| 81 | 0x72c410 | *((unique, 0x1000033c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0x0, 4) | exact |
| 82 | 0x72c410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 83 | 0x72c410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 84 | 0x72c410 | (unique, 0x10000124, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72c410 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 86 | 0x72c418 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x48f00, 4) | inferred |
| 87 | 0x72c418 | if ((unique, 0x1d00, 1)) goto (ram, 0x72c4f0, 1) |  | (ram, 0x72c4f0, 1), (unique, 0x1d00, 1) | inferred |
| 88 | 0x72c41c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x72c41c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 90 | 0x72c42c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x72c42c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 92 | 0x72c42c | (unique, 0x10000134, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 93 | 0x72c42c | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 94 | 0x72c42c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000144, 8), (const, 0x32, 8) | inferred |
| 95 | 0x72c434 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x72c434 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 97 | 0x72c434 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 98 | 0x72c438 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x72c438 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 100 | 0x72c43c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000484, 8) | exact |
| 101 | 0x72c43c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x72c43c | (unique, 0x1000034c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 103 | 0x72c43c | (unique, 0x10000354, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x72c43c | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 105 | 0x72c43c | (unique, 0x10000374, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 106 | 0x72c43c | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 107 | 0x72c43c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000384, 8), (const, 0x4, 8) | inferred |
| 108 | 0x72c43c | (unique, 0x1000043c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x72c43c | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 110 | 0x72c43c | (unique, 0x10000474, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000045c, 8), (const, 0x0, 8) | inferred |
| 111 | 0x72c43c | (unique, 0x10000484, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 112 | 0x72c440 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 113 | 0x72c440 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x72c440 | (unique, 0x1000039c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x72c440 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 116 | 0x72c440 | (unique, 0x100003b4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 117 | 0x72c440 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 118 | 0x72c440 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 119 | 0x72c440 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c4, 8), (const, 0xc, 8) | inferred |
| 120 | 0x72c440 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0xc, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003d4, 8), (const, 0xc, 8) | inferred |
| 121 | 0x72c440 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 122 | 0x72c440 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003fc, 8), (const, 0x4, 8) | inferred |
| 123 | 0x72c440 | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x72c444 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 125 | 0x72c448 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x72c448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 127 | 0x72c454 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x72c45c | branch((ram, 0x72c48c, 1)) |  | (ram, 0x72c48c, 1) | inferred |
| 129 | 0x72c464 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x72c464 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 131 | 0x72c464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x72c464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x72c464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x72c464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x72c474 | return (unique, 0x100004f2, 8) |  | (const, 0x0, 8), (unique, 0x100004f2, 8) | inferred |
| 136 | 0x72c474 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 137 | 0x72c474 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 138 | 0x72c474 | return (unique, 0x100004c2, 8) |  | (const, 0x0, 8), (unique, 0x100004c2, 8) | inferred |
| 139 | 0x72c474 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 140 | 0x72c474 | return (unique, 0x100004ea, 8) |  | (const, 0x0, 8), (unique, 0x100004ea, 8) | inferred |
| 141 | 0x72c474 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 142 | 0x72c474 | return (unique, 0x100004e2, 8) |  | (const, 0x0, 8), (unique, 0x100004e2, 8) | inferred |
| 143 | 0x72c474 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 144 | 0x72c474 | return (unique, 0x100004da, 8) |  | (const, 0x0, 8), (unique, 0x100004da, 8) | inferred |
| 145 | 0x72c474 | (unique, 0x100004c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x72c474 | (unique, 0x100004da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x72c474 | (unique, 0x100004e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e2, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x72c474 | (unique, 0x100004ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x72c474 | (unique, 0x100004f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f2, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x72c478 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x72c478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 152 | 0x72c484 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x72c488 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 154 | 0x72c48c | *((unique, 0x10000414, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000414, 8), (register, 0x5000, 4) | exact |
| 155 | 0x72c48c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x72c48c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 157 | 0x72c48c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 158 | 0x72c48c | (unique, 0x10000194, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x72c48c | (unique, 0x10000414, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 160 | 0x72c490 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 161 | 0x72c494 | branch((ram, 0x72c4e4, 1)) |  | (ram, 0x72c4e4, 1) | inferred |
| 162 | 0x72c498 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x72c498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 164 | 0x72c4a4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x72c4ac | branch((ram, 0x72c4c4, 1)) |  | (ram, 0x72c4c4, 1) | inferred |
| 166 | 0x72c4b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x72c4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 168 | 0x72c4bc | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x72c4c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 170 | 0x72c4c4 | *((unique, 0x1000041c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5020, 4) | exact |
| 171 | 0x72c4c4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x72c4c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 173 | 0x72c4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 174 | 0x72c4c4 | (unique, 0x100001b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x72c4c4 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 176 | 0x72c4c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 177 | 0x72c4cc | branch((ram, 0x72c4e4, 1)) |  | (ram, 0x72c4e4, 1) | inferred |
| 178 | 0x72c4d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x72c4d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 180 | 0x72c4d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 181 | 0x72c4d8 | branch((ram, 0x72c4e4, 1)) |  | (ram, 0x72c4e4, 1) | inferred |
| 182 | 0x72c4dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x72c4dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 184 | 0x72c4e0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x72c4e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 186 | 0x72c4e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 187 | 0x72c4e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 188 | 0x72c4ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 189 | 0x72c4ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 190 | 0x72c4ec | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 191 | 0x72c4ec | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 192 | 0x72c4ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 193 | 0x72c4f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 194 | 0x72c4f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 195 | 0x72c4f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 196 | 0x72c4f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 197 | 0x72c4fc | (ram, 0x322c50, 8)((register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1) | inferred |
| 198 | 0x72c4fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 199 | 0x72c4fc | (unique, 0x100004be, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004be, 4) | (ram, 0xcdc558, 4) | inferred |
| 200 | 0x72c50c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 201 | 0x72c50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 202 | 0x72c520 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 203 | 0x72c524 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 204 | 0x72c528 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 205 | 0x72c530 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x47c35000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x47c35000, 4) | inferred |
| 206 | 0x72c538 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x72c53c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (const, 0x249f0, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x249f0, 4) | exact |
| 208 | 0x72c540 | *((unique, 0x10000204, 8)) = (unique, 0x100004be, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100004be, 4) | exact |
| 209 | 0x72c540 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 210 | 0x72c540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 211 | 0x72c540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 212 | 0x72c540 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 213 | 0x72c540 | (unique, 0x10000204, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 214 | 0x72c540 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 215 | 0x72c540 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 216 | 0x72c544 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 217 | 0x72c544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 218 | 0x72c544 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 219 | 0x72c544 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 220 | 0x72c548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x72c548 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000023c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 222 | 0x72c548 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023c, 8), (const, 0x1, 8) | inferred |
| 223 | 0x72c54c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 224 | 0x72c54c | if ((unique, 0x30c00, 1)) goto (ram, 0x72c580, 1) |  | (ram, 0x72c580, 1), (unique, 0x30c00, 1) | inferred |
| 225 | 0x72c54c | (unique, 0x10000060, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 226 | 0x72c550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x72c550 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 228 | 0x72c554 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x72c554 | if ((unique, 0x31600, 1)) goto (ram, 0x72c580, 1) |  | (ram, 0x72c580, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x72c55c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 231 | 0x72c55c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 232 | 0x72c560 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x72c560 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 234 | 0x72c578 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 235 | 0x72c578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 236 | 0x72c580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 237 | 0x72c580 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x72c580 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 239 | 0x72c580 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 240 | 0x72c590 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x72c590 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 242 | 0x72c59c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 243 | 0x72c59c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 244 | 0x72c59c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x72c59c | (unique, 0x100004fa, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100004fa, 8) | (register, 0x4000, 4) | inferred |
| 246 | 0x72c59c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 247 | 0x72c59c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 248 | 0x72c59c | (register, 0x4000, 8) = cast((unique, 0x100004fa, 8)) | (register, 0x4000, 8) | (unique, 0x100004fa, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x72c360\n0x72c37c"]
    BB1["Block 1\n0x72c460\n0x72c474"]
    BB2["Block 2\n0x72c380\n0x72c38c"]
    BB3["Block 3\n0x72c390\n0x72c398"]
    BB4["Block 4\n0x72c39c\n0x72c3c4"]
    BB5["Block 5\n0x72c460\n0x72c474"]
    BB6["Block 6\n0x72c3c8\n0x72c3dc"]
    BB7["Block 7\n0x72c460\n0x72c474"]
    BB8["Block 8\n0x72c3e0\n0x72c3f0"]
    BB9["Block 9\n0x72c460\n0x72c474"]
    BB10["Block 10\n0x72c3f4\n0x72c418"]
    BB11["Block 11\n0x72c41c\n0x72c444"]
    BB12["Block 12\n0x72c4dc\n0x72c4e0"]
    BB13["Block 13\n0x72c4d0\n0x72c4d8"]
    BB14["Block 14\n0x72c4b0\n0x72c4c0"]
    BB15["Block 15\n0x72c498\n0x72c4ac"]
    BB16["Block 16\n0x72c4c4\n0x72c4cc"]
    BB17["Block 17\n0x72c478\n0x72c488"]
    BB18["Block 18\n0x72c448\n0x72c45c"]
    BB19["Block 19\n0x72c48c\n0x72c494"]
    BB20["Block 20\n0x72c4e4\n0x72c4ec"]
    BB21["Block 21\n0x72c4f0\n0x72c54c"]
    BB22["Block 22\n0x72c550\n0x72c554"]
    BB23["Block 23\n0x72c464\n0x72c57c"]
    BB24["Block 24\n0x72c580\n0x72c59c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB21
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c360 | 0x72c37c | 0 | 2 |
| 1 | 0x72c460 | 0x72c474 | 1 | 0 |
| 2 | 0x72c380 | 0x72c38c | 1 | 2 |
| 3 | 0x72c390 | 0x72c398 | 1 | 1 |
| 4 | 0x72c39c | 0x72c3c4 | 2 | 2 |
| 5 | 0x72c460 | 0x72c474 | 1 | 0 |
| 6 | 0x72c3c8 | 0x72c3dc | 1 | 2 |
| 7 | 0x72c460 | 0x72c474 | 1 | 0 |
| 8 | 0x72c3e0 | 0x72c3f0 | 1 | 2 |
| 9 | 0x72c460 | 0x72c474 | 1 | 0 |
| 10 | 0x72c3f4 | 0x72c418 | 1 | 2 |
| 11 | 0x72c41c | 0x72c444 | 1 | 6 |
| 12 | 0x72c4dc | 0x72c4e0 | 1 | 1 |
| 13 | 0x72c4d0 | 0x72c4d8 | 1 | 1 |
| 14 | 0x72c4b0 | 0x72c4c0 | 1 | 1 |
| 15 | 0x72c498 | 0x72c4ac | 1 | 1 |
| 16 | 0x72c4c4 | 0x72c4cc | 2 | 1 |
| 17 | 0x72c478 | 0x72c488 | 1 | 1 |
| 18 | 0x72c448 | 0x72c45c | 1 | 1 |
| 19 | 0x72c48c | 0x72c494 | 2 | 1 |
| 20 | 0x72c4e4 | 0x72c4ec | 4 | 1 |
| 21 | 0x72c4f0 | 0x72c54c | 2 | 2 |
| 22 | 0x72c550 | 0x72c554 | 1 | 2 |
| 23 | 0x72c464 | 0x72c57c | 1 | 0 |
| 24 | 0x72c580 | 0x72c59c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x72c360\n0x72c37f"]
    BB1["Block 1\n0x72c380\n0x72c38f"]
    BB2["Block 2\n0x72c390\n0x72c39b"]
    BB3["Block 3\n0x72c39c\n0x72c3c7"]
    BB4["Block 4\n0x72c3c8\n0x72c3df"]
    BB5["Block 5\n0x72c3e0\n0x72c3f3"]
    BB6["Block 6\n0x72c3f4\n0x72c41b"]
    BB7["Block 7\n0x72c41c\n0x72c443"]
    BB8["Block 8\n0x72c444\n0x72c447"]
    BB9["Block 9\n0x72c448\n0x72c45f"]
    BB10["Block 10\n0x72c460\n0x72c463"]
    BB11["Block 11\n0x72c464\n0x72c477"]
    BB12["Block 12\n0x72c478\n0x72c48b"]
    BB13["Block 13\n0x72c48c\n0x72c497"]
    BB14["Block 14\n0x72c498\n0x72c4af"]
    BB15["Block 15\n0x72c4b0\n0x72c4c3"]
    BB16["Block 16\n0x72c4c4\n0x72c4cf"]
    BB17["Block 17\n0x72c4d0\n0x72c4db"]
    BB18["Block 18\n0x72c4dc\n0x72c4e3"]
    BB19["Block 19\n0x72c4e4\n0x72c4ef"]
    BB20["Block 20\n0x72c4f0\n0x72c54f"]
    BB21["Block 21\n0x72c550\n0x72c557"]
    BB22["Block 22\n0x72c558\n0x72c57f"]
    BB23["Block 23\n0x72c580\n0x72c59f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB12
    BB8 -->|"COMPUTED JUMP"| BB14
    BB8 -->|"COMPUTED JUMP"| BB15
    BB8 -->|"COMPUTED JUMP"| BB17
    BB8 -->|"COMPUTED JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c360 | 0x72c37f | 8 |
| 1 | 0x72c380 | 0x72c38f | 4 |
| 2 | 0x72c390 | 0x72c39b | 3 |
| 3 | 0x72c39c | 0x72c3c7 | 11 |
| 4 | 0x72c3c8 | 0x72c3df | 6 |
| 5 | 0x72c3e0 | 0x72c3f3 | 5 |
| 6 | 0x72c3f4 | 0x72c41b | 10 |
| 7 | 0x72c41c | 0x72c443 | 10 |
| 8 | 0x72c444 | 0x72c447 | 1 |
| 9 | 0x72c448 | 0x72c45f | 6 |
| 10 | 0x72c460 | 0x72c463 | 1 |
| 11 | 0x72c464 | 0x72c477 | 5 |
| 12 | 0x72c478 | 0x72c48b | 5 |
| 13 | 0x72c48c | 0x72c497 | 3 |
| 14 | 0x72c498 | 0x72c4af | 6 |
| 15 | 0x72c4b0 | 0x72c4c3 | 5 |
| 16 | 0x72c4c4 | 0x72c4cf | 3 |
| 17 | 0x72c4d0 | 0x72c4db | 3 |
| 18 | 0x72c4dc | 0x72c4e3 | 2 |
| 19 | 0x72c4e4 | 0x72c4ef | 3 |
| 20 | 0x72c4f0 | 0x72c54f | 24 |
| 21 | 0x72c550 | 0x72c557 | 2 |
| 22 | 0x72c558 | 0x72c57f | 10 |
| 23 | 0x72c580 | 0x72c59f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 0 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 11 | 17 |
| 11 | 18 |
| 11 | 19 |
| 11 | 20 |
| 10 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 6 | 0..5 | 18, 17, 15, 14, 13, 12 | out_edges=6 |
| jump_table_candidate | 11 | 0x72c444 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329470, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323eb0, 8) |
| global_write | addr: (unique, 0x1000049e, 8) |
| global_write | addr: (unique, 0x100004b6, 8) |
| global_write | addr: (unique, 0x1000033c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100004f2 |
| return | ['(const, 0x0, 8)', '(unique, 0x100004c2 |
| return | ['(const, 0x0, 8)', '(unique, 0x100004ea |
| return | ['(const, 0x0, 8)', '(unique, 0x100004e2 |
| return | ['(const, 0x0, 8)', '(unique, 0x100004da |
| global_write | addr: (unique, 0x10000414, 8) |
| global_write | addr: (unique, 0x1000041c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322c50, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    GetSpareHasslePosId_callee["GetSpareHasslePosId"]
    CreateFirstSubTask -->|"call"| GetSpareHasslePosId_callee
    SetHasslePosId_callee["SetHasslePosId"]
    CreateFirstSubTask -->|"call"| SetHasslePosId_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    CreateFirstSubTask -->|"call"| DropEntityThatThisPedIsHolding_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72c394` | No | Yes | RegisterReference |
| `GetSpareHasslePosId` | `CVehicle` | `0x329470` | `0x72c3e0` | No | Yes | GetSpareHasslePosId |
| `SetHasslePosId` | `CVehicle` | `0x323eb0` | `0x72c404` | No | Yes | SetHasslePosId |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x322c50` | `0x72c4fc` | No | Yes | DropEntityThatThisPedIsHolding |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72c50c` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72c55c` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x72c578` | No | Yes | CTaskComplexLeaveCar |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x72c59c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882498` | — | — | INDIRECTION | No | Yes |
| `0x8f8f38` | — | — | DATA | No | Yes |
| `0x9389b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskGangHassleVehicle::CreateFirstSubTask | CTaskGangHassleVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
