# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexDieInCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0630` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexDieInCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6f0630` .. `0x6f078b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:627
DWARF DIE: ed2e79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexDieInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0630
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: CTask * ControlSubTask(CTaskComplexDieInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x323890 | CTaskComplexLeaveCar
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:627
   DWARF DIE: ed2e79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexDieInCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexDieInCar::ControlSubTask(CTaskComplexDieInCar *this,CPed *pPed)

{
  uint32 uVar1;
  byte bVar2;
  uint32 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  CTaskComplexLeaveCar *this_00;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_00 = (CTaskComplexLeaveCar *)(this->super_CTaskComplex).m_pSubTask;
  iVar5 = (*(this_00->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_00);
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((iVar5 == 0x2c5) && ((this->m_pauseTimer).m_bIsActive != '\0')) {
    if ((this->m_pauseTimer).m_bIsStopped == '\0') {
      uVar1 = (this->m_pauseTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_pauseTimer).m_bIsStopped = '\0';
      (this->m_pauseTimer).m_iStartTime = uVar3;
      uVar1 = uVar3;
    }
    if ((this->m_pauseTimer).m_iDuration + uVar1 <= uVar3) {
      if ((pPed->CharCreatedBy == '\x02') ||
         (uVar6 = (*(pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                    _vptr_CPlaceable[0x3a])(pPed->m_pMyVehicle,0), (uVar6 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDieInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_00 = CTask::operator_new(0x50);
                    /* Begin: inline void CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime) */
        CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,false,true);
        puVar8 = &CTaskComplexLeaveCarAndDie::vtable;
        this_00->m_bDie = true;
      }
      else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDieInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        bVar4 = CVehicle::IsDriver(pPed->m_pMyVehicle,pPed);
        this_00 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this,
                       AssocGroupId group, AnimationId anim)
                       Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
        CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
        *(undefined4 *)&(this_00->super_CTaskComplex).m_pSubTask = 0;
        if (bVar4) {
          uVar7 = 0xbb;
        }
        else {
                    /* Begin: inline void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this,
                       AssocGroupId group, AnimationId anim)
                       Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
          uVar7 = 0xbc;
        }
        this_00->m_pTargetVehicle = (CVehicle *)0x0;
        this_00->m_iTargetDoor = 0;
        this_00->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
        bVar2 = this_00->field_0x2c;
        puVar8 = &CTaskSimpleDieInCar::vtable;
        *(undefined4 *)((long)&(this_00->super_CTaskComplex).m_pSubTask + 4) = uVar7;
        this_00->m_iDelayTime = 0x40800000;
        this_00->m_bSensibleLeaveCar = false;
        this_00->m_bForceGetOut = false;
        this_00->m_bDie = false;
        this_00->field_0x2b = 0;
        this_00->field_0x2c = bVar2 & 0xfc;
      }
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar8 + 0x10);
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0644` | **LOAD** | `(unique, 0x1000022b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f0644` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f0644` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 4 | `0x6f064c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 5 | `0x6f064c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f064c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f064c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f0654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6f0654` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6f0658` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6f0658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f0658` | **COPY** | `(unique, 0x10000223, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x6f065c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 14 | `0x6f0660` | **CBRANCH** | `` | `(ram, 0x6f0778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f0664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6f0664` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f0664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f0668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x6f0668` | **CBRANCH** | `` | `(ram, 0x6f0778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f066c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6f066c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f066c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f0670` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x6f0670` | **CBRANCH** | `` | `(ram, 0x6f0690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f0680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x6f0680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6f0680` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f0680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000093, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f0688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x10000223, 4)` | Store value to memory address |
| 30 | `0x6f0688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f0688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f0688` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f068c` | **BRANCH** | `` | `(ram, 0x6f06a0, 1)` | Unconditional jump to target address |
| 34 | `0x6f068c` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4)` | Direct copy/assignment of a value |
| 35 | `0x6f0694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 36 | `0x6f0694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f0694` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f06a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6f06a0` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x10000227, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6f06a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6f06a0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f06a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f06a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000043, 4)` | Integer addition |
| 44 | `0x6f06ac` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000223, 4)` | Unsigned integer less-than-or-equal (<=) |
| 45 | `0x6f06ac` | **CBRANCH** | `` | `(ram, 0x6f0778, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6f06b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6f06b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f06b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 49 | `0x6f06b8` | **CBRANCH** | `` | `(ram, 0x6f06d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6f06bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6f06bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f06c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 53 | `0x6f06c4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f06c4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f06c4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f06c4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f06c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6f06c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6f06cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x6f06cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6f06d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x6f06d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x6f06d0` | **CBRANCH** | `` | `(ram, 0x6f0710, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6f06d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6f06d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 66 | `0x6f06d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f06dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6f06dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f06f8` | **CALL** | `` | `(ram, 0x323890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 70 | `0x6f06f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f0700` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936a88, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f0704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 73 | `0x6f0704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6f0704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f0708` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000004f, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6f070c` | **BRANCH** | `` | `(ram, 0x6f0774, 1)` | Unconditional jump to target address |
| 77 | `0x6f0710` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6f0710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f0718` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 80 | `0x6f0718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6f0724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 82 | `0x6f0724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6f072c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000233, 8)` | Direct function call |
| 84 | `0x6f072c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6f072c` | **CAST** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x6f0730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x6f0730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6f0730` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f0730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f0730` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x6f0734` | **CBRANCH** | `` | `(ram, 0x6f0740, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6f0738` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbb, 4)` | Direct copy/assignment of a value |
| 93 | `0x6f073c` | **BRANCH** | `` | `(ram, 0x6f0744, 1)` | Unconditional jump to target address |
| 94 | `0x6f0740` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbc, 4)` | Direct copy/assignment of a value |
| 95 | `0x6f0744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x6f0744` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6f0744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6f0744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f0748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x6f0748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6f0748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6f074c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x6f074c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6f074c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f0754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x6f0754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6f0758` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x934600, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6f0760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 109 | `0x6f0760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6f0760` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f0760` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000014b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f0760` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Integer addition |
| 113 | `0x6f0760` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 114 | `0x6f0760` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 115 | `0x6f0764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 116 | `0x6f0764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6f0764` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f0764` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f0764` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6f0764` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f0764` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f0764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x6f0764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x6f0764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x6f0764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x6f076c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 127 | `0x6f0770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 128 | `0x6f0770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6f0770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6f0774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (unique, 0x10000253, 8)` | Store value to memory address |
| 131 | `0x6f0774` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6f0774` | **MULTIEQUAL** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6f0774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6f0774` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6f0774` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f0774` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6f0774` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6f0774` | **CAST** | `(unique, 0x10000253, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 139 | `0x6f0778` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 140 | `0x6f0778` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6f0778` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6f0788` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000025b, 8)` | Return from current function |
| 143 | `0x6f0788` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 144 | `0x6f0788` | **CAST** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 668 | 681 | 13 |
| pPed | (register, 0x4008, 8) | ? | — | 176 | 688 | 512 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 232 | 568 | 336 |
| uVar1 | (unique, 0x10000043, 4) | ? | — | 76 | 568 | 492 |
| uVar1 | (unique, 0x10000227, 4) | ? | — | 568 | 730 | 162 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 207 | 582 | 375 |
| uVar3 | (unique, 0x10000223, 4) | ? | — | 68 | 730 | 662 |
| bVar4 | (register, 0x4000, 1) | ? | — | 176 | 193 | 17 |
| iVar5 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| uVar6 | (register, 0x4000, 4) | ? | — | 116 | 118 | 2 |
| uVar7 | (register, 0x4040, 4) | ? | — | 213 | 588 | 375 |
| uVar7 | (register, 0x4040, 4) | ? | — | 586 | 588 | 2 |
| uVar7 | (register, 0x4040, 4) | ? | — | 587 | 588 | 1 |
| puVar8 | (unique, 0x1000004f, 8) | ? | — | 147 | 590 | 443 |
| puVar8 | (register, 0x4040, 8) | ? | — | 140 | 590 | 450 |
| puVar8 | (register, 0x4058, 8) | ? | — | 210 | 590 | 380 |
| this_00 | (register, 0x4000, 8) | ? | — | 124 | 687 | 563 |
| this_00 | (register, 0x4000, 8) | ? | — | 182 | 732 | 550 |
| this_00 | (register, 0x4098, 8) | ? | — | 154 | 553 | 399 |
| this_00 | (register, 0x4098, 8) | ? | — | 33 | 731 | 698 |
| this_00 | (register, 0x4098, 8) | ? | — | 552 | 702 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDieInCar * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000043, 4) | 0x6f06a0 | INT_ADD@0x6f06a4 |
| uVar7 | (register, 0x4040, 4) | 0x6f0744 | STORE@0x6f0760 |
| puVar8 | (unique, 0x1000004f, 8) | 0x6f0774 | PTRADD@0x6f0708 |
| this_00 | (register, 0x4098, 8) | 0x6f0778 | COPY@0x6f0778 |
| this_00 | (register, 0x4098, 8) | 0x6f0774 | PTRSUB@0x6f0774, MULTIEQUAL@0x6f0778 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 72

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0630 | — |
| block_1 | BlockNode | B1 | 0x6f0664 | — |
| block_2 | BlockNode | B2 | 0x6f066c | — |
| block_3 | BlockNode | B3 | 0x6f0690 | — |
| block_4 | BlockNode | B4 | 0x6f0674 | — |
| block_5 | BlockNode | B5 | 0x6f06a0 | — |
| block_6 | BlockNode | B6 | 0x6f06b0 | — |
| block_7 | BlockNode | B7 | 0x6f06bc | — |
| block_8 | BlockNode | B8 | 0x6f0710 | — |
| block_9 | BlockNode | B9 | 0x6f0740 | — |
| block_10 | BlockNode | B10 | 0x6f0738 | — |
| block_11 | BlockNode | B11 | 0x6f0744 | — |
| block_12 | BlockNode | B12 | 0x6f06d4 | — |
| block_13 | BlockNode | B13 | 0x6f0774 | — |
| block_14 | BlockNode | B14 | 0x6f0778 | — |
| stmt_0 | StmtNode | load | 0x6f0644 | 0 |
| expr_1 | ExprNode | (unique, 0x1000022b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0644 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0644 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0644 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f064c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f064c | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f064c | 6 |
| expr_13 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f064c | 7 |
| expr_15 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f0654 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0654 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6f0658 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f0658 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f0658 | 12 |
| expr_25 | ExprNode | (unique, 0x10000223, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f065c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6f0660 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f0778, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6f0664 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f0664 | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f0664 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f0668 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6f0668 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f0778, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6f066c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f066c | 21 |
| expr_43 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f066c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f0670 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6f0670 | 24 |
| expr_49 | ExprNode | None (ram, 0x6f0690, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | store | 0x6f0680 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f0680 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f0680 | 27 |
| expr_55 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f0680 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000093, 8), (const, 0x9, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f0688 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x10000223, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f0688 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f0688 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f0688 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f068c | 33 |
| expr_67 | ExprNode | None (ram, 0x6f06a0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f068c | 34 |
| expr_69 | ExprNode | (unique, 0x10000227, 4) (unique, 0x10000223, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6f0694 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f0694 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f0694 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6f06a0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f06a0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000043, 4) (unique, 0x10000227, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f06a0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f06a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f06a0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f06a4 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000043, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f06ac | 44 |
| expr_89 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000223, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6f06ac | 45 |
| expr_91 | ExprNode | None (ram, 0x6f0778, 1), (unique, 0x1d00, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6f06b0 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f06b0 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f06b4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6f06b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x6f06d4, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6f06bc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f06bc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6f06c4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f06c4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f06c4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f06c4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f06c4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6f06c8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f06c8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6f06cc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x6f06cc | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f06d0 | 61 |
| expr_123 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f06d0 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6f06d0 | 63 |
| expr_127 | ExprNode | None (ram, 0x6f0710, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f06d4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6f06d8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f06d8 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_134 | StmtNode | load | 0x6f06dc | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f06dc | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6f06f8 | 69 |
| expr_139 | ExprNode | None (ram, 0x323890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_140 | StmtNode | assignment | 0x6f06f8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f0700 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x936a88, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6f0704 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f0704 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f0704 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f0708 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004f, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6f070c | 76 |
| expr_153 | ExprNode | None (ram, 0x6f0774, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6f0710 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f0710 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6f0718 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x6f0718 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6f0724 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f0724 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_166 | StmtNode | call | 0x6f072c | 83 |
| expr_167 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000233, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f072c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f072c | 85 |
| expr_171 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6f0730 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f0730 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f0730 | 88 |
| expr_177 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f0730 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f0730 | 90 |
| expr_181 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6f0734 | 91 |
| expr_183 | ExprNode | None (ram, 0x6f0740, 1), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f0738 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0xbb, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6f073c | 93 |
| expr_187 | ExprNode | None (ram, 0x6f0744, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f0740 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (const, 0xbc, 4) | — | — |
| stmt_190 | StmtNode | store | 0x6f0744 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f0744 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f0744 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f0744 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6f0748 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f0748 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f0748 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6f074c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f074c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f074c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6f0754 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f0754 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f0758 | 107 |
| expr_215 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x934600, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6f0760 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f0760 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f0760 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f0760 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000014b, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f0760 | 112 |
| expr_225 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f0760 | 113 |
| expr_227 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f0760 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6f0764 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x40800000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f0764 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f0764 | 117 |
| expr_235 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f0764 | 118 |
| expr_237 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f0764 | 119 |
| expr_239 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f0764 | 120 |
| expr_241 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f0764 | 121 |
| expr_243 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6f0764 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x6f0764 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x6f0764 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x6f0764 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f076c | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_254 | StmtNode | store | 0x6f0770 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f0770 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f0770 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6f0774 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (unique, 0x10000253, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f0774 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f0774 | 132 |
| expr_265 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f0774 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f0774 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f0774 | 135 |
| expr_271 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f0774 | 136 |
| expr_273 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f0774 | 137 |
| expr_275 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f0774 | 138 |
| expr_277 | ExprNode | (unique, 0x10000253, 8) (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f0778 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f0778 | 140 |
| expr_281 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x6f0778 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_284 | StmtNode | return | 0x6f0788 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f0788 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f0788 | 144 |
| expr_289 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0644 | (unique, 0x1000022b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f0644 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f0644 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f0644 | (register, 0x4098, 8) = cast((unique, 0x1000022b, 8)) | (register, 0x4098, 8) | (unique, 0x1000022b, 8) | inferred |
| 4 | 0x6f064c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 5 | 0x6f064c | (unique, 0x1000006b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f064c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f064c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f0654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6f0654 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6f0658 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x6f0658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 12 | 0x6f0658 | (unique, 0x10000223, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000223, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x6f065c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 14 | 0x6f0660 | if ((register, 0x108, 1)) goto (ram, 0x6f0778, 1) |  | (ram, 0x6f0778, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6f0664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6f0664 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x6f0664 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6f0668 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6f0668 | if ((unique, 0x31500, 1)) goto (ram, 0x6f0778, 1) |  | (ram, 0x6f0778, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6f066c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6f066c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x6f066c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x9, 8) | inferred |
| 23 | 0x6f0670 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x6f0670 | if ((unique, 0x31500, 1)) goto (ram, 0x6f0690, 1) |  | (ram, 0x6f0690, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x6f0680 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x6f0680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 27 | 0x6f0680 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x6f0680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000093, 8), (const, 0x9, 8) | inferred |
| 29 | 0x6f0688 | *((unique, 0x100000ab, 8)) = (unique, 0x10000223, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x10000223, 4) | exact |
| 30 | 0x6f0688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 31 | 0x6f0688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x6f0688 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f068c | branch((ram, 0x6f06a0, 1)) |  | (ram, 0x6f06a0, 1) | inferred |
| 34 | 0x6f068c | (unique, 0x10000227, 4) = copy((unique, 0x10000223, 4)) | (unique, 0x10000227, 4) | (unique, 0x10000223, 4) | inferred |
| 35 | 0x6f0694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 36 | 0x6f0694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x6f0694 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f06a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6f06a0 | (unique, 0x10000043, 4) = phi((unique, 0x10000227, 4), (unique, 0x48f00, 4)) | (unique, 0x10000043, 4) | (unique, 0x10000227, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x6f06a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x6f06a0 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x6f06a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6f06a4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000043, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000043, 4) | exact |
| 44 | 0x6f06ac | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000223, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000223, 4) | inferred |
| 45 | 0x6f06ac | if ((unique, 0x1d00, 1)) goto (ram, 0x6f0778, 1) |  | (ram, 0x6f0778, 1), (unique, 0x1d00, 1) | inferred |
| 46 | 0x6f06b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6f06b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 48 | 0x6f06b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 49 | 0x6f06b8 | if ((register, 0x108, 1)) goto (ram, 0x6f06d4, 1) |  | (ram, 0x6f06d4, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6f06bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6f06bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 52 | 0x6f06c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 53 | 0x6f06c4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6f06c4 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6f06c4 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f06c4 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f06c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6f06c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6f06cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f06cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 61 | 0x6f06d0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 62 | 0x6f06d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x6f06d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0710, 1) |  | (ram, 0x6f0710, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x6f06d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 65 | 0x6f06d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 66 | 0x6f06d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 67 | 0x6f06dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6f06dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 69 | 0x6f06f8 | (ram, 0x323890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x323890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 70 | 0x6f06f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 71 | 0x6f0700 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936a88, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936a88, 8) | inferred |
| 72 | 0x6f0704 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 73 | 0x6f0704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 74 | 0x6f0704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 75 | 0x6f0708 | (register, 0x4040, 8) = ptradd((unique, 0x1000004f, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000004f, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 76 | 0x6f070c | branch((ram, 0x6f0774, 1)) |  | (ram, 0x6f0774, 1) | inferred |
| 77 | 0x6f0710 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6f0710 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 79 | 0x6f0718 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x6f0718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 81 | 0x6f0724 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 82 | 0x6f0724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 83 | 0x6f072c | (ram, 0x32b7f0, 8)((unique, 0x10000233, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000233, 8) | inferred |
| 84 | 0x6f072c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 85 | 0x6f072c | (unique, 0x10000233, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x6f0730 | *((unique, 0x1000023b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | exact |
| 87 | 0x6f0730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 88 | 0x6f0730 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6f0730 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6f0730 | (unique, 0x1000023b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000023b, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x6f0734 | if ((register, 0x4000, 1)) goto (ram, 0x6f0740, 1) |  | (ram, 0x6f0740, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x6f0738 | (register, 0x4040, 4) = copy((const, 0xbb, 4)) | (register, 0x4040, 4) | (const, 0xbb, 4) | inferred |
| 93 | 0x6f073c | branch((ram, 0x6f0744, 1)) |  | (ram, 0x6f0744, 1) | inferred |
| 94 | 0x6f0740 | (register, 0x4040, 4) = copy((const, 0xbc, 4)) | (register, 0x4040, 4) | (const, 0xbc, 4) | inferred |
| 95 | 0x6f0744 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 96 | 0x6f0744 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 97 | 0x6f0744 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 98 | 0x6f0744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6f0748 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x6f0748 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 101 | 0x6f0748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 102 | 0x6f074c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 103 | 0x6f074c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 104 | 0x6f074c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 105 | 0x6f0754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x6f0754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 107 | 0x6f0758 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x934600, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x934600, 8) | inferred |
| 108 | 0x6f0760 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 109 | 0x6f0760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 110 | 0x6f0760 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6f0760 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x10, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000014b, 8), (const, 0x10, 8) | inferred |
| 112 | 0x6f0760 | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x4, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | exact |
| 113 | 0x6f0760 | (unique, 0x10000243, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001bb, 8) | inferred |
| 114 | 0x6f0760 | (unique, 0xc000, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8) | inferred |
| 115 | 0x6f0764 | *((unique, 0x100001fb, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x40800000, 4) | exact |
| 116 | 0x6f0764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 117 | 0x6f0764 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 118 | 0x6f0764 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 119 | 0x6f0764 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 120 | 0x6f0764 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 121 | 0x6f0764 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 122 | 0x6f0764 | *((unique, 0x10000203, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | exact |
| 123 | 0x6f0764 | *((unique, 0x1000020b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 1) | exact |
| 124 | 0x6f0764 | *((unique, 0x10000213, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | exact |
| 125 | 0x6f0764 | *((unique, 0x1000021b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | exact |
| 126 | 0x6f076c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 127 | 0x6f0770 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 128 | 0x6f0770 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 129 | 0x6f0770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 130 | 0x6f0774 | *((unique, 0x100001e3, 8)) = (unique, 0x10000253, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (unique, 0x10000253, 8) | exact |
| 131 | 0x6f0774 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x6f0774 | (unique, 0x1000004f, 8) = phi((register, 0x4040, 8), (register, 0x4058, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 133 | 0x6f0774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 134 | 0x6f0774 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 135 | 0x6f0774 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6f0774 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6f0774 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6f0774 | (unique, 0x10000253, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000253, 8) | (register, 0x4040, 8) | inferred |
| 139 | 0x6f0778 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 140 | 0x6f0778 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 141 | 0x6f0778 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 142 | 0x6f0788 | return (unique, 0x1000025b, 8) |  | (const, 0x0, 8), (unique, 0x1000025b, 8) | inferred |
| 143 | 0x6f0788 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 144 | 0x6f0788 | (unique, 0x1000025b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0630\n0x6f0660"]
    BB1["Block 1\n0x6f0664\n0x6f0668"]
    BB2["Block 2\n0x6f066c\n0x6f0670"]
    BB3["Block 3\n0x6f0690\n0x6f069c"]
    BB4["Block 4\n0x6f0674\n0x6f068c"]
    BB5["Block 5\n0x6f06a0\n0x6f06ac"]
    BB6["Block 6\n0x6f06b0\n0x6f06b8"]
    BB7["Block 7\n0x6f06bc\n0x6f06d0"]
    BB8["Block 8\n0x6f0710\n0x6f0734"]
    BB9["Block 9\n0x6f0740\n0x6f0740"]
    BB10["Block 10\n0x6f0738\n0x6f073c"]
    BB11["Block 11\n0x6f0744\n0x6f0770"]
    BB12["Block 12\n0x6f06d4\n0x6f070c"]
    BB13["Block 13\n0x6f0774\n0x6f0774"]
    BB14["Block 14\n0x6f0778\n0x6f0788"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0630 | 0x6f0660 | 0 | 2 |
| 1 | 0x6f0664 | 0x6f0668 | 1 | 2 |
| 2 | 0x6f066c | 0x6f0670 | 1 | 2 |
| 3 | 0x6f0690 | 0x6f069c | 1 | 1 |
| 4 | 0x6f0674 | 0x6f068c | 1 | 1 |
| 5 | 0x6f06a0 | 0x6f06ac | 2 | 2 |
| 6 | 0x6f06b0 | 0x6f06b8 | 1 | 2 |
| 7 | 0x6f06bc | 0x6f06d0 | 1 | 2 |
| 8 | 0x6f0710 | 0x6f0734 | 1 | 2 |
| 9 | 0x6f0740 | 0x6f0740 | 1 | 1 |
| 10 | 0x6f0738 | 0x6f073c | 1 | 1 |
| 11 | 0x6f0744 | 0x6f0770 | 2 | 1 |
| 12 | 0x6f06d4 | 0x6f070c | 2 | 1 |
| 13 | 0x6f0774 | 0x6f0774 | 2 | 1 |
| 14 | 0x6f0778 | 0x6f0788 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0630\n0x6f0663"]
    BB1["Block 1\n0x6f0664\n0x6f066b"]
    BB2["Block 2\n0x6f066c\n0x6f0673"]
    BB3["Block 3\n0x6f0674\n0x6f068f"]
    BB4["Block 4\n0x6f0690\n0x6f069f"]
    BB5["Block 5\n0x6f06a0\n0x6f06af"]
    BB6["Block 6\n0x6f06b0\n0x6f06bb"]
    BB7["Block 7\n0x6f06bc\n0x6f06d3"]
    BB8["Block 8\n0x6f06d4\n0x6f070f"]
    BB9["Block 9\n0x6f0710\n0x6f0737"]
    BB10["Block 10\n0x6f0738\n0x6f073f"]
    BB11["Block 11\n0x6f0740\n0x6f0743"]
    BB12["Block 12\n0x6f0744\n0x6f0773"]
    BB13["Block 13\n0x6f0774\n0x6f0777"]
    BB14["Block 14\n0x6f0778\n0x6f078b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0630 | 0x6f0663 | 13 |
| 1 | 0x6f0664 | 0x6f066b | 2 |
| 2 | 0x6f066c | 0x6f0673 | 2 |
| 3 | 0x6f0674 | 0x6f068f | 7 |
| 4 | 0x6f0690 | 0x6f069f | 4 |
| 5 | 0x6f06a0 | 0x6f06af | 4 |
| 6 | 0x6f06b0 | 0x6f06bb | 3 |
| 7 | 0x6f06bc | 0x6f06d3 | 6 |
| 8 | 0x6f06d4 | 0x6f070f | 15 |
| 9 | 0x6f0710 | 0x6f0737 | 10 |
| 10 | 0x6f0738 | 0x6f073f | 2 |
| 11 | 0x6f0740 | 0x6f0743 | 1 |
| 12 | 0x6f0744 | 0x6f0773 | 12 |
| 13 | 0x6f0774 | 0x6f0777 | 1 |
| 14 | 0x6f0778 | 0x6f078b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 6 | 12 |
| 6 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDieInCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000025b |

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
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ControlSubTask -->|"call"| CTaskComplexLeaveCar_callee
    IsDriver_callee["IsDriver"]
    ControlSubTask -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f0658` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f06cc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f06d8` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x323890` | `0x6f06f8` | No | Yes | CTaskComplexLeaveCar |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6f0718` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0724` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f072c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f628` | — | — | INDIRECTION | No | Yes |
| `0x8ed468` | — | — | DATA | No | Yes |
| `0x9346d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
