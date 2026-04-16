# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexWaitForBackup::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7662fc` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x7662fc` .. `0x7664a3` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:473
DWARF DIE: 108c8b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7662fc
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 * TYPE: float | float
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:473
   DWARF DIE: 108c8b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexWaitForBackup::CreateSubTask
          (CTaskComplexWaitForBackup *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  CTaskComplexLeaveCar *this_00;
  int iVar6;
  float fVar7;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexLeaveCar *)0x0;
  if (iSubTaskType < 0x386) {
    if (iSubTaskType == 0xca) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int iPauseTime@[???] */
      if ((pPed->m_pMyVehicle == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
        iVar6 = 0;
      }
      else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar3 = rand();
        iVar6 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000;
      }
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_pTargetVehicle = 0;
      (this_00->super_CTaskComplex).m_pSubTask = (CTask *)0x0;
      *(int *)((long)&this_00->m_pTargetVehicle + 4) = iVar6;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
    }
    else if (iSubTaskType == 0x2c0) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
    }
  }
  else if (iSubTaskType == 0x386) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: CVector vDir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar7 = CGeneral::GetRadianAngleBetweenPoints
                      ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x,
                       (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y,0.0
                       ,0.0);
    fVar7 = CGeneral::LimitRadianAngle(fVar7);
    pPed->m_fDesiredHeading = fVar7;
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
              ((CTaskSimpleAchieveHeading *)this_00,fVar7,0.5,0.2);
  }
  else if (iSubTaskType == 0x3fc) {
    this_00 = CTask::operator_new(0x50);
    CTaskSimpleGunControl::CTaskSimpleGunControl
              ((CTaskSimpleGunControl *)this_00,(CEntity *)this->m_pAggressorPed,(CVector *)0x0,
               (CVector *)0x0,'\x01',100,2000);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76631c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x766320` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Signed integer less-than (<) |
| 2 | `0x766320` | **CBRANCH** | `` | `(ram, 0x76635c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x766324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 4 | `0x766328` | **CBRANCH** | `` | `(ram, 0x766398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76632c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 6 | `0x766330` | **CBRANCH** | `` | `(ram, 0x76648c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x766338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 8 | `0x76633c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x76633c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x766354` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 11 | `0x766358` | **BRANCH** | `` | `(ram, 0x76648c, 1)` | Unconditional jump to target address |
| 12 | `0x76635c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 13 | `0x766360` | **CBRANCH** | `` | `(ram, 0x7663b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x766364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3fc, 4)` | Integer equality comparison (==) |
| 15 | `0x766368` | **CBRANCH** | `` | `(ram, 0x76648c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x766370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 17 | `0x766374` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x766374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x766390` | **CALL** | `` | `(ram, 0x325c20, 8), (unique, 0x100002cd, 8), (unique, 0x100002d5, 8),...` | Direct function call |
| 20 | `0x766390` | **CAST** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x766390` | **CAST** | `(unique, 0x100002d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x766394` | **BRANCH** | `` | `(ram, 0x76648c, 1)` | Unconditional jump to target address |
| 23 | `0x766398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x766398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76639c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x76639c` | **CBRANCH** | `` | `(ram, 0x7663a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7663a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7663a0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7663a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7663a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x7663a4` | **CBRANCH** | `` | `(ram, 0x766434, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7663a4` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x7663a8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7663ac` | **BRANCH** | `` | `(ram, 0x766460, 1)` | Unconditional jump to target address |
| 35 | `0x7663b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7663b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7663b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7663b4` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7663b4` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7663b4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7663b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7663b8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7663b8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7663b8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7663b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7663bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x7663bc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7663bc` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7663bc` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7663bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7663c0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7663c0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7663c0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7663c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7663c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x7663c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7663cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7663cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a5, 8), (unique, 0x100002ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7663cc` | **COPY** | `(unique, 0x100002a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x7663cc` | **COPY** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002b5, 8)` | Direct copy/assignment of a value |
| 61 | `0x7663cc` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x7663d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7663d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x7663d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7663d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000295, 8), (unique, 0x1000029d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7663d8` | **COPY** | `(unique, 0x10000295, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x7663d8` | **COPY** | `(unique, 0x1000029d, 8)` | `(unique, 0x100002bd, 8)` | Direct copy/assignment of a value |
| 68 | `0x7663d8` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x7663dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 70 | `0x7663dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x7663dc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7663dc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7663dc` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7663dc` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7663dc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7663dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7663e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 78 | `0x7663e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x7663e0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7663e0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7663e0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7663e0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7663e0` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7663e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7663e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 86 | `0x7663e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 87 | `0x7663f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 88 | `0x7663f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 89 | `0x766404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x766404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x766408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 92 | `0x76642c` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x100002c5, 8), (register, 0x5000, 4), (...` | Direct function call |
| 93 | `0x76642c` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x766430` | **BRANCH** | `` | `(ram, 0x76648c, 1)` | Unconditional jump to target address |
| 95 | `0x766434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 96 | `0x766448` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 97 | `0x76644c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 98 | `0x766450` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 99 | `0x766454` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 100 | `0x766458` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 101 | `0x76645c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 102 | `0x766460` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x766464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 104 | `0x76646c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002dd, 8)` | Direct function call |
| 105 | `0x76646c` | **CAST** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x766478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 2)` | Store value to memory address |
| 107 | `0x766478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x766478` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 109 | `0x76647c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x76647c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x76647c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x766480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 113 | `0x766480` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x766480` | **INT_ADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Integer addition |
| 115 | `0x766480` | **CAST** | `(unique, 0x100002ed, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 116 | `0x766480` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 117 | `0x766488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (unique, 0x100002fd, 8)` | Store value to memory address |
| 118 | `0x766488` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x766488` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x766488` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x766488` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x766488` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 123 | `0x76648c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 124 | `0x76648c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7664a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000305, 8)` | Return from current function |
| 126 | `0x7664a0` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 436 | 1200 | 764 |
| pCVar1 | (unique, 0x100002a5, 8) | ? | — | 436 | 1248 | 812 |
| pCVar1 | (unique, 0x100002ad, 8) | ? | — | 436 | 1249 | 813 |
| this | (register, 0x4000, 8) | ? | — | 1184 | 1188 | 4 |
| fVar7 | (register, 0x5000, 4) | ? | — | 332 | 334 | 2 |
| fVar7 | (register, 0x5000, 4) | ? | — | 334 | 366 | 32 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 739 | 674 |
| this_00 | (register, 0x4000, 8) | ? | — | 119 | 1255 | 1136 |
| this_00 | (register, 0x4000, 8) | ? | — | 211 | 1253 | 1042 |
| this_00 | (register, 0x4000, 8) | ? | — | 342 | 1252 | 910 |
| this_00 | (register, 0x4098, 8) | ? | — | 79 | 739 | 660 |
| this_00 | (register, 0x4098, 8) | ? | — | 35 | 739 | 704 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 182 | 1075 | 893 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 134 | 1075 | 941 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 1074 | 1075 | 1 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 235 | 1197 | 962 |
| pPed | (register, 0x4010, 8) | ? | — | 1183 | 1205 | 22 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 38 | 202 | 164 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 226 | 1198 | 972 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 434 | 1203 | 769 |
| pCVar2 | (unique, 0x10000295, 8) | ? | — | 434 | 1246 | 812 |
| pCVar2 | (unique, 0x1000029d, 8) | ? | — | 434 | 1247 | 813 |
| uVar3 | (register, 0x4000, 4) | ? | — | 145 | 160 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForBackup * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7663cc | PTRSUB@0x7663dc, PTRSUB@0x7663dc |
| this_00 | (register, 0x4098, 8) | 0x76648c | COPY@0x76648c |
| iVar6 | (register, 0x40a0, 4) | 0x766460 | STORE@0x766480 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7663d8 | PTRSUB@0x7663e0, PTRSUB@0x7663e0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 67

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7662fc | — |
| block_1 | BlockNode | B1 | 0x76635c | — |
| block_2 | BlockNode | B2 | 0x7663b0 | — |
| block_3 | BlockNode | B3 | 0x7663cc | — |
| block_4 | BlockNode | B4 | 0x7663cc | — |
| block_5 | BlockNode | B5 | 0x7663d8 | — |
| block_6 | BlockNode | B6 | 0x7663d8 | — |
| block_7 | BlockNode | B7 | 0x766364 | — |
| block_8 | BlockNode | B8 | 0x76636c | — |
| block_9 | BlockNode | B9 | 0x766324 | — |
| block_10 | BlockNode | B10 | 0x766398 | — |
| block_11 | BlockNode | B11 | 0x7663a0 | — |
| block_12 | BlockNode | B12 | 0x766434 | — |
| block_13 | BlockNode | B13 | 0x7663a8 | — |
| block_14 | BlockNode | B14 | 0x766460 | — |
| block_15 | BlockNode | B15 | 0x76632c | — |
| block_16 | BlockNode | B16 | 0x766334 | — |
| block_17 | BlockNode | B17 | 0x76648c | — |
| stmt_0 | StmtNode | assignment | 0x76631c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x766320 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x766320 | 2 |
| expr_5 | ExprNode | None (ram, 0x76635c, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x766324 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x766328 | 4 |
| expr_9 | ExprNode | None (ram, 0x766398, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76632c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x766330 | 6 |
| expr_13 | ExprNode | None (ram, 0x76648c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x766338 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_16 | StmtNode | load | 0x76633c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76633c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | call | 0x766354 | 10 |
| expr_21 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_22 | StmtNode | branch | 0x766358 | 11 |
| expr_23 | ExprNode | None (ram, 0x76648c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x76635c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x766360 | 13 |
| expr_27 | ExprNode | None (ram, 0x7663b0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x766364 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3fc, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x766368 | 15 |
| expr_31 | ExprNode | None (ram, 0x76648c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x766370 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_34 | StmtNode | load | 0x766374 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x766374 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | call | 0x766390 | 19 |
| expr_39 | ExprNode | None (ram, 0x325c20, 8), (unique, 0x100002cd, 8), (unique, 0x100002d5, 8), (c... | — | — |
| stmt_40 | StmtNode | assignment | 0x766390 | 20 |
| expr_41 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x766390 | 21 |
| expr_43 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x766394 | 22 |
| expr_45 | ExprNode | None (ram, 0x76648c, 1) | — | — |
| stmt_46 | StmtNode | load | 0x766398 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x766398 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76639c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x76639c | 26 |
| expr_53 | ExprNode | None (ram, 0x7663a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7663a0 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7663a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7663a0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7663a4 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008f, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7663a4 | 31 |
| expr_63 | ExprNode | None (ram, 0x766434, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7663a4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7663a8 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7663ac | 34 |
| expr_69 | ExprNode | None (ram, 0x766460, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7663b0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7663b0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7663b4 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7663b4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7663b4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7663b4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7663b4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7663b8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7663b8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7663b8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7663b8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021d, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7663bc | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7663bc | 47 |
| expr_95 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7663bc | 48 |
| expr_97 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7663bc | 49 |
| expr_99 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7663bc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7663c0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7663c0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7663c0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7663c0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7663c4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7663c8 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7663cc | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7663cc | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7663cc | 59 |
| expr_119 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7663cc | 60 |
| expr_121 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002b5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7663cc | 61 |
| expr_123 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7663d0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7663d4 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7663d8 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7663d8 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7663d8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000295, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7663d8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7663d8 | 68 |
| expr_137 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7663dc | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7663dc | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7663dc | 71 |
| expr_143 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7663dc | 72 |
| expr_145 | ExprNode | (unique, 0x10000125, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7663dc | 73 |
| expr_147 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7663dc | 74 |
| expr_149 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7663dc | 75 |
| expr_151 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7663dc | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d5, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7663e0 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7663e0 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7663e0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000135, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7663e0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7663e0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7663e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7663e0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7663e0 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7663e4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7663e8 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_174 | StmtNode | call | 0x7663f4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_176 | StmtNode | call | 0x7663f8 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | store | 0x766404 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x766404 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x6c8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x766408 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | call | 0x76642c | 92 |
| expr_185 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x100002c5, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_186 | StmtNode | assignment | 0x76642c | 93 |
| expr_187 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x766430 | 94 |
| expr_189 | ExprNode | None (ram, 0x76648c, 1) | — | — |
| stmt_190 | StmtNode | call | 0x766434 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x766448 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76644c | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x766450 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x766454 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x766458 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76645c | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x766460 | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | call | 0x766464 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | call | 0x76646c | 104 |
| expr_209 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002dd, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76646c | 105 |
| expr_211 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x766478 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x766478 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x766478 | 108 |
| expr_217 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | store | 0x76647c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76647c | 110 |
| expr_221 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76647c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015d, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | store | 0x766480 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x766480 | 113 |
| expr_227 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x766480 | 114 |
| expr_229 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x766480 | 115 |
| expr_231 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x766480 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_234 | StmtNode | store | 0x766488 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026d, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x766488 | 118 |
| expr_237 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x766488 | 119 |
| expr_239 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x766488 | 120 |
| expr_241 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x766488 | 121 |
| expr_243 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x766488 | 122 |
| expr_245 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000095, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76648c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76648c | 124 |
| expr_249 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_250 | StmtNode | return | 0x7664a0 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (unique, 0x10000305, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7664a0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76631c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x766320 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x386, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 2 | 0x766320 | if ((unique, 0x2800, 1)) goto (ram, 0x76635c, 1) |  | (ram, 0x76635c, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x766324 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 4 | 0x766328 | if ((register, 0x108, 1)) goto (ram, 0x766398, 1) |  | (ram, 0x766398, 1), (register, 0x108, 1) | inferred |
| 5 | 0x76632c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 6 | 0x766330 | if ((register, 0x108, 1)) goto (ram, 0x76648c, 1) |  | (ram, 0x76648c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x766338 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 8 | 0x76633c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x76633c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 10 | 0x766354 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 11 | 0x766358 | branch((ram, 0x76648c, 1)) |  | (ram, 0x76648c, 1) | inferred |
| 12 | 0x76635c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 13 | 0x766360 | if ((register, 0x108, 1)) goto (ram, 0x7663b0, 1) |  | (ram, 0x7663b0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x766364 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3fc, 4) | inferred |
| 15 | 0x766368 | if ((register, 0x108, 1)) goto (ram, 0x76648c, 1) |  | (ram, 0x76648c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x766370 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 17 | 0x766374 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x766374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x766390 | (ram, 0x325c20, 8)((unique, 0x100002cd, 8), (unique, 0x100002d5, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x64, 2), (const, 0x7d0, 4)) |  | (ram, 0x325c20, 8), (unique, 0x100002cd, 8), (unique, 0x100002d5, 8... | inferred |
| 20 | 0x766390 | (unique, 0x100002cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x766390 | (unique, 0x100002d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d5, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x766394 | branch((ram, 0x76648c, 1)) |  | (ram, 0x76648c, 1) | inferred |
| 23 | 0x766398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x766398 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 25 | 0x76639c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76639c | if ((unique, 0x31600, 1)) goto (ram, 0x7663a8, 1) |  | (ram, 0x7663a8, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7663a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7663a0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x100000b5, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 29 | 0x7663a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7663a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008f, 1), (const, 0x0, 1) | inferred |
| 31 | 0x7663a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x766434, 1) |  | (ram, 0x766434, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x7663a4 | (unique, 0x1000008f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000008f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x7663a8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x7663ac | branch((ram, 0x766460, 1)) |  | (ram, 0x766460, 1) | inferred |
| 35 | 0x7663b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7663b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x7663b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7663b4 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7663b4 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7663b4 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7663b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x18, 8) | inferred |
| 42 | 0x7663b8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7663b8 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7663b8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7663b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021d, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7663bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x7663bc | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7663bc | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7663bc | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7663bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x18, 8) | inferred |
| 51 | 0x7663c0 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7663c0 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7663c0 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7663c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7663c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7663c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 57 | 0x7663cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7663cc | (unique, 0x3b500, 8) = phi((unique, 0x100002a5, 8), (unique, 0x100002ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | inferred |
| 59 | 0x7663cc | (unique, 0x100002a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a5, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x7663cc | (unique, 0x100002ad, 8) = copy((unique, 0x100002b5, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002b5, 8) | inferred |
| 61 | 0x7663cc | (unique, 0x100002b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b5, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x7663d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 63 | 0x7663d4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7663d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x7663d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000295, 8), (unique, 0x1000029d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | inferred |
| 66 | 0x7663d8 | (unique, 0x10000295, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000295, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x7663d8 | (unique, 0x1000029d, 8) = copy((unique, 0x100002bd, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100002bd, 8) | inferred |
| 68 | 0x7663d8 | (unique, 0x100002bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bd, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x7663dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 70 | 0x7663dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x7663dc | (unique, 0x1000011d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7663dc | (unique, 0x10000125, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7663dc | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7663dc | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7663dc | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7663dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d5, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7663e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 78 | 0x7663e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x7663e0 | (unique, 0x10000135, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7663e0 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7663e0 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7663e0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7663e0 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7663e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7663e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x7663e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 87 | 0x7663f4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 88 | 0x7663f8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 89 | 0x766404 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x766404 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x6c8, 8) | inferred |
| 91 | 0x766408 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 92 | 0x76642c | (ram, 0x32de50, 8)((unique, 0x100002c5, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x100002c5, 8), (register, 0x5000, 4),... | inferred |
| 93 | 0x76642c | (unique, 0x100002c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x766430 | branch((ram, 0x76648c, 1)) |  | (ram, 0x76648c, 1) | inferred |
| 95 | 0x766434 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 96 | 0x766448 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 97 | 0x76644c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 98 | 0x766450 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 99 | 0x766454 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 100 | 0x766458 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x76645c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 102 | 0x766460 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 103 | 0x766464 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 104 | 0x76646c | (ram, 0x32b7f0, 8)((unique, 0x100002dd, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002dd, 8) | inferred |
| 105 | 0x76646c | (unique, 0x100002dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x766478 | *((unique, 0x100002e5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 2) | exact |
| 107 | 0x766478 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 108 | 0x766478 | (unique, 0x100002e5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002e5, 8) | (unique, 0xbe00, 8) | inferred |
| 109 | 0x76647c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x76647c | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x76647c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015d, 8), (const, 0x10, 8) | inferred |
| 112 | 0x766480 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 113 | 0x766480 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 114 | 0x766480 | (unique, 0x100002f5, 8) = (unique, 0x100002ed, 8) + (const, 0x4, 8) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | exact |
| 115 | 0x766480 | (unique, 0x100002ed, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x100002ed, 8) | (unique, 0x1000016d, 8) | inferred |
| 116 | 0x766480 | (unique, 0xc000, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8) | inferred |
| 117 | 0x766488 | *((unique, 0x1000026d, 8)) = (unique, 0x100002fd, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (unique, 0x100002fd, 8) | exact |
| 118 | 0x766488 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 119 | 0x766488 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x766488 | (unique, 0x10000205, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 121 | 0x766488 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 122 | 0x766488 | (unique, 0x100002fd, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000095, 8) | inferred |
| 123 | 0x76648c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 124 | 0x76648c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 125 | 0x7664a0 | return (unique, 0x10000305, 8) |  | (const, 0x0, 8), (unique, 0x10000305, 8) | inferred |
| 126 | 0x7664a0 | (unique, 0x10000305, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7662fc\n0x766320"]
    BB1["Block 1\n0x76635c\n0x766360"]
    BB2["Block 2\n0x7663b0\n0x7663cc"]
    BB3["Block 3\n0x7663cc\n0x7663cc"]
    BB4["Block 4\n0x7663cc\n0x7663d8"]
    BB5["Block 5\n0x7663d8\n0x7663d8"]
    BB6["Block 6\n0x7663d8\n0x766430"]
    BB7["Block 7\n0x766364\n0x766368"]
    BB8["Block 8\n0x76636c\n0x766394"]
    BB9["Block 9\n0x766324\n0x766328"]
    BB10["Block 10\n0x766398\n0x76639c"]
    BB11["Block 11\n0x7663a0\n0x7663a4"]
    BB12["Block 12\n0x766434\n0x76645c"]
    BB13["Block 13\n0x7663a8\n0x7663ac"]
    BB14["Block 14\n0x766460\n0x766488"]
    BB15["Block 15\n0x76632c\n0x766330"]
    BB16["Block 16\n0x766334\n0x766358"]
    BB17["Block 17\n0x76648c\n0x7664a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7662fc | 0x766320 | 0 | 2 |
| 1 | 0x76635c | 0x766360 | 1 | 2 |
| 2 | 0x7663b0 | 0x7663cc | 1 | 2 |
| 3 | 0x7663cc | 0x7663cc | 1 | 1 |
| 4 | 0x7663cc | 0x7663d8 | 2 | 2 |
| 5 | 0x7663d8 | 0x7663d8 | 1 | 1 |
| 6 | 0x7663d8 | 0x766430 | 2 | 1 |
| 7 | 0x766364 | 0x766368 | 1 | 2 |
| 8 | 0x76636c | 0x766394 | 1 | 1 |
| 9 | 0x766324 | 0x766328 | 1 | 2 |
| 10 | 0x766398 | 0x76639c | 1 | 2 |
| 11 | 0x7663a0 | 0x7663a4 | 1 | 2 |
| 12 | 0x766434 | 0x76645c | 1 | 1 |
| 13 | 0x7663a8 | 0x7663ac | 2 | 1 |
| 14 | 0x766460 | 0x766488 | 2 | 1 |
| 15 | 0x76632c | 0x766330 | 1 | 2 |
| 16 | 0x766334 | 0x766358 | 1 | 1 |
| 17 | 0x76648c | 0x7664a0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7662fc\n0x766323"]
    BB1["Block 1\n0x766324\n0x76632b"]
    BB2["Block 2\n0x76632c\n0x766333"]
    BB3["Block 3\n0x766334\n0x76635b"]
    BB4["Block 4\n0x76635c\n0x766363"]
    BB5["Block 5\n0x766364\n0x76636b"]
    BB6["Block 6\n0x76636c\n0x766397"]
    BB7["Block 7\n0x766398\n0x76639f"]
    BB8["Block 8\n0x7663a0\n0x7663a7"]
    BB9["Block 9\n0x7663a8\n0x7663af"]
    BB10["Block 10\n0x7663b0\n0x766433"]
    BB11["Block 11\n0x766434\n0x76645f"]
    BB12["Block 12\n0x766460\n0x76648b"]
    BB13["Block 13\n0x76648c\n0x7664a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7662fc | 0x766323 | 10 |
| 1 | 0x766324 | 0x76632b | 2 |
| 2 | 0x76632c | 0x766333 | 2 |
| 3 | 0x766334 | 0x76635b | 10 |
| 4 | 0x76635c | 0x766363 | 2 |
| 5 | 0x766364 | 0x76636b | 2 |
| 6 | 0x76636c | 0x766397 | 11 |
| 7 | 0x766398 | 0x76639f | 2 |
| 8 | 0x7663a0 | 0x7663a7 | 2 |
| 9 | 0x7663a8 | 0x7663af | 2 |
| 10 | 0x7663b0 | 0x766433 | 33 |
| 11 | 0x766434 | 0x76645f | 11 |
| 12 | 0x766460 | 0x76648b | 11 |
| 13 | 0x76648c | 0x7664a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 9 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForBackup * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325c20, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100002e5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000305 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    CreateSubTask -->|"call"| CTaskSimpleGunControl_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x766338` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x766354` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x766370` | No | Yes | operator_new |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` | `0x766390` | No | Yes | CTaskSimpleGunControl |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7663f4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7663f8` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x766408` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x76642c` | No | Yes | CTaskSimpleAchieveHeading |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x766434` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x766464` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76646c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8843e0` | — | — | INDIRECTION | No | Yes |
| `0x901278` | — | — | DATA | No | Yes |
| `0x7662dc` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
