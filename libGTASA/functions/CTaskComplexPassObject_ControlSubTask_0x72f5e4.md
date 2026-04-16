# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexPassObject::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f5e4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexPassObject * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x72f5e4` .. `0x72f723` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4365
DWARF DIE: f9eee7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexPassObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f5e4
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: CTask * ControlSubTask(CTaskComplexPassObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: DropEntity @ 0x31cf60 | CTaskSimpleHoldEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleHoldEntity @ 0x3273f0 | CTaskSimpleHoldEntity
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTask * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4365
   DWARF DIE: f9eee7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexPassObject * this, CPed * pPed) */

CTask * __thiscall CTaskComplexPassObject::ControlSubTask(CTaskComplexPassObject *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  bool8 bVar3;
  CTask *pCVar4;
  CTaskSimpleHoldEntity *pCVar5;
  CPed *pCVar6;
  CEntity *pEntity;
  CPedIntelligence *pCVar7;
  RwV3d local_40;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Unresolved local var: int32 currTime@[???] */
  pCVar6 = this->m_pPed;
  if (pCVar6 == (CPed *)0x0) {
LAB_0072f6d8:
                    /* Begin: inline void AbortIK(CTaskComplexPassObject * this, CPed * pPed) */
    bVar3 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
    if (bVar3 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,500);
    }
    pCVar4 = (CTask *)0x0;
  }
  else {
    if ((this->m_timer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar1 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar2;
        uVar1 = uVar2;
      }
      if ((this->m_timer).m_iDuration + uVar1 <= uVar2) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        if (((this->m_isPasser == '\0') && (this->m_pEntity != (CEntity *)0x0)) &&
           (pCVar5 = (CTaskSimpleHoldEntity *)
                     CTaskManager::FindActiveTaskByType
                               (&pCVar6->m_pPedIntelligence->m_taskManager,0x133),
           pCVar5 != (CTaskSimpleHoldEntity *)0x0)) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CVector offset@[???] */
          pEntity = pCVar5->m_pHoldEntity;
          CTaskSimpleHoldEntity::DropEntity(pCVar5,this->m_pPed,false);
          local_40.x = 0.0;
          local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_40.z = 0.0;
          pCVar7 = pPed->m_pPedIntelligence;
          pCVar5 = CTask::operator_new(0x58);
          CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
                    (pCVar5,pEntity,(CVector *)&local_40,'\x06','\x10',ANIM_STD_NUM,ANIM_STD_PED,
                     true);
                    /* Begin: inline void AddTaskSecondary(CPedIntelligence * this, CTask * pTask,
                       int iType) */
          CTaskManager::SetTaskSecondary(&pCVar7->m_taskManager,(CTask *)pCVar5,4);
        }
        goto LAB_0072f6d8;
      }
    }
    pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  }
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f5e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72f5e4` | **COPY** | `(unique, 0x1000014c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2 | `0x72f5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x72f5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72f604` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x72f604` | **CBRANCH** | `` | `(ram, 0x72f6d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x72f608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x72f608` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72f608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72f60c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x72f60c` | **CBRANCH** | `` | `(ram, 0x72f654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72f610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x72f610` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72f610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72f614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x72f614` | **CBRANCH** | `` | `(ram, 0x72f634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72f624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x72f624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x72f624` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72f624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000094, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72f62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x1000014c, 4)` | Store value to memory address |
| 21 | `0x72f62c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x72f62c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72f62c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72f630` | **BRANCH** | `` | `(ram, 0x72f644, 1)` | Unconditional jump to target address |
| 25 | `0x72f630` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| 26 | `0x72f638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 27 | `0x72f638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72f638` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72f644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x72f644` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(unique, 0x10000150, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x72f644` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x72f644` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72f644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72f648` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000047, 4)` | Integer addition |
| 35 | `0x72f650` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000014c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x72f650` | **CBRANCH** | `` | `(ram, 0x72f65c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x72f654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x72f654` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x72f654` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72f654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72f658` | **BRANCH** | `` | `(ram, 0x72f710, 1)` | Unconditional jump to target address |
| 42 | `0x72f65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x72f65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72f660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x72f660` | **CBRANCH** | `` | `(ram, 0x72f6d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x72f664` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x72f664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72f668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x72f668` | **CBRANCH** | `` | `(ram, 0x72f6d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x72f66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x72f66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72f674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72f678` | **CALL** | `(unique, 0x10000154, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 54 | `0x72f678` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x72f678` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x72f678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x72f678` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 58 | `0x72f67c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x72f67c` | **CBRANCH** | `` | `(ram, 0x72f6d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x72f680` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x72f680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x72f684` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x72f684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72f68c` | **CALL** | `` | `(ram, 0x31cf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 65 | `0x72f68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x72f690` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 67 | `0x72f690` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x72f690` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x72f694` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x72f698` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x72f698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72f6a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 73 | `0x72f6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x72f6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x72f6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x72f6c4` | **CALL** | `` | `(ram, 0x3273f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 77 | `0x72f6c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x72f6c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x72f6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x72f6c4` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 81 | `0x72f6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x72f6d4` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000164, 8), (c...` | Direct function call |
| 83 | `0x72f6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x72f6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x72f6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x72f6d4` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x72f6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x72f6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x72f6d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x72f6e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000054, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 91 | `0x72f6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x72f6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x72f6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x72f6e8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72f6f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x72f6f0` | **CBRANCH** | `` | `(ram, 0x72f70c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x72f708` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000005c, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 98 | `0x72f708` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x72f708` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x72f708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x72f708` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72f70c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x72f70c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x72f710` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x72f710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x72f720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 107 | `0x72f720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | ? | — | 28 | 685 | 657 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 129 | 701 | 572 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 149 | 703 | 554 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 146 | 690 | 544 |
| pEntity | (register, 0x40a8, 8) | ? | — | 134 | 162 | 28 |
| pPed | (register, 0x4008, 8) | ? | — | 181 | 689 | 508 |
| this | (register, 0x4000, 8) | ? | — | 668 | 687 | 19 |
| uVar2 | (unique, 0x1000014c, 4) | ? | — | 54 | 700 | 646 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 198 | 557 | 359 |
| uVar1 | (unique, 0x10000047, 4) | ? | — | 62 | 557 | 495 |
| uVar1 | (unique, 0x10000150, 4) | ? | — | 557 | 700 | 143 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 107 | 399 | 292 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 79 | 399 | 320 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 195 | 399 | 204 |
| bVar3 | (register, 0x4000, 1) | ? | — | 181 | 184 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 565 | 572 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 565 | 572 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 567 | 696 | 129 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 567 | 568 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 568 | 569 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 569 | 572 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 570 | 572 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 570 | 571 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 571 | 571 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPassObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| pCVar5 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| this | CTaskComplexPassObject * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000047, 4) | 0x72f644 | INT_ADD@0x72f648 |
| pCVar4 | (register, 0x4000, 8) | 0x72f710 | RETURN@0x72f720 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x72f6d8 | INDIRECT@0x72f6e8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 65

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f5e4 | — |
| block_1 | BlockNode | B1 | 0x72f608 | — |
| block_2 | BlockNode | B2 | 0x72f610 | — |
| block_3 | BlockNode | B3 | 0x72f634 | — |
| block_4 | BlockNode | B4 | 0x72f618 | — |
| block_5 | BlockNode | B5 | 0x72f644 | — |
| block_6 | BlockNode | B6 | 0x72f65c | — |
| block_7 | BlockNode | B7 | 0x72f664 | — |
| block_8 | BlockNode | B8 | 0x72f66c | — |
| block_9 | BlockNode | B9 | 0x72f680 | — |
| block_10 | BlockNode | B10 | 0x72f6d8 | — |
| block_11 | BlockNode | B11 | 0x72f6f4 | — |
| block_12 | BlockNode | B12 | 0x72f70c | — |
| block_13 | BlockNode | B13 | 0x72f654 | — |
| block_14 | BlockNode | B14 | 0x72f710 | — |
| stmt_0 | StmtNode | assignment | 0x72f5e4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72f5e4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | load | 0x72f5fc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72f5fc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72f604 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x72f604 | 5 |
| expr_11 | ExprNode | None (ram, 0x72f6d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x72f608 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72f608 | 7 |
| expr_15 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72f608 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72f60c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x72f60c | 10 |
| expr_21 | ExprNode | None (ram, 0x72f654, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x72f610 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72f610 | 12 |
| expr_25 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72f610 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72f614 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x72f614 | 15 |
| expr_31 | ExprNode | None (ram, 0x72f634, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x72f624 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x72f624 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72f624 | 18 |
| expr_37 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72f624 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000094, 8), (const, 0x9, 8) | — | — |
| stmt_40 | StmtNode | store | 0x72f62c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x1000014c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x72f62c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x72f62c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72f62c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x72f630 | 24 |
| expr_49 | ExprNode | None (ram, 0x72f644, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x72f630 | 25 |
| expr_51 | ExprNode | (unique, 0x10000150, 4) (unique, 0x1000014c, 4) | — | — |
| stmt_52 | StmtNode | load | 0x72f638 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72f638 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72f638 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x72f644 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72f644 | 30 |
| expr_61 | ExprNode | (unique, 0x10000047, 4) (unique, 0x10000150, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72f644 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x72f644 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72f644 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72f648 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000047, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72f650 | 35 |
| expr_71 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x1000014c, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x72f650 | 36 |
| expr_73 | ExprNode | None (ram, 0x72f65c, 1), (unique, 0x2000, 1) | — | — |
| stmt_74 | StmtNode | load | 0x72f654 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72f654 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72f654 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72f654 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x72f658 | 41 |
| expr_83 | ExprNode | None (ram, 0x72f710, 1) | — | — |
| stmt_84 | StmtNode | load | 0x72f65c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72f65c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72f660 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x72f660 | 45 |
| expr_91 | ExprNode | None (ram, 0x72f6d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | load | 0x72f664 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72f664 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72f668 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x72f668 | 49 |
| expr_99 | ExprNode | None (ram, 0x72f6d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x72f66c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72f66c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72f674 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x72f678 | 53 |
| expr_107 | ExprNode | (unique, 0x10000154, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x72f678 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x72f678 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x72f678 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72f678 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x10000154, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72f67c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x72f67c | 59 |
| expr_119 | ExprNode | None (ram, 0x72f6d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x72f680 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72f680 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x72f684 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72f684 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | call | 0x72f68c | 64 |
| expr_129 | ExprNode | None (ram, 0x31cf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_130 | StmtNode | assignment | 0x72f68c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x72f690 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x72f690 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x72f690 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x72f694 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x72f698 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72f698 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_144 | StmtNode | call | 0x72f6a0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72f6a0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x95, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x72f6a0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72f6a0 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | call | 0x72f6c4 | 76 |
| expr_153 | ExprNode | None (ram, 0x3273f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_154 | StmtNode | assignment | 0x72f6c4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x72f6c4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x72f6c4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x72f6c4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000015c, 8) (register, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72f6c8 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x72f6d4 | 82 |
| expr_165 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000164, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x72f6d4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xad, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x72f6d4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x72f6d4 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x72f6d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72f6d8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x72f6d8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x72f6d8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_180 | StmtNode | call | 0x72f6e8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000054, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x72f6e8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x72f6e8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x72f6e8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72f6e8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72f6f0 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x72f6f0 | 96 |
| expr_193 | ExprNode | None (ram, 0x72f70c, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x72f708 | 97 |
| expr_195 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000005c, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_196 | StmtNode | assignment | 0x72f708 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x72f708 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x72f708 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x72f708 | 101 |
| expr_203 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72f70c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72f70c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x72f710 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72f710 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | return | 0x72f720 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72f720 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f5e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x72f5e4 | (unique, 0x1000014c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000014c, 4) | (ram, 0xcdc558, 4) | inferred |
| 2 | 0x72f5fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x72f5fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x72f604 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72f604 | if ((unique, 0x31600, 1)) goto (ram, 0x72f6d8, 1) |  | (ram, 0x72f6d8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x72f608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x72f608 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x72f608 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 9 | 0x72f60c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x72f60c | if ((unique, 0x31500, 1)) goto (ram, 0x72f654, 1) |  | (ram, 0x72f654, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x72f610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x72f610 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x72f610 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x9, 8) | inferred |
| 14 | 0x72f614 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x72f614 | if ((unique, 0x31500, 1)) goto (ram, 0x72f634, 1) |  | (ram, 0x72f634, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x72f624 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x72f624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 18 | 0x72f624 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x72f624 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000094, 8), (const, 0x9, 8) | inferred |
| 20 | 0x72f62c | *((unique, 0x100000ac, 8)) = (unique, 0x1000014c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x1000014c, 4) | exact |
| 21 | 0x72f62c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 22 | 0x72f62c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x72f62c | (unique, 0x100000ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72f630 | branch((ram, 0x72f644, 1)) |  | (ram, 0x72f644, 1) | inferred |
| 25 | 0x72f630 | (unique, 0x10000150, 4) = copy((unique, 0x1000014c, 4)) | (unique, 0x10000150, 4) | (unique, 0x1000014c, 4) | inferred |
| 26 | 0x72f638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 27 | 0x72f638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x72f638 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x72f644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x72f644 | (unique, 0x10000047, 4) = phi((unique, 0x10000150, 4), (unique, 0x48f00, 4)) | (unique, 0x10000047, 4) | (unique, 0x10000150, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x72f644 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 32 | 0x72f644 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x72f644 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | inferred |
| 34 | 0x72f648 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000047, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000047, 4) | exact |
| 35 | 0x72f650 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000014c, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x1000014c, 4) | inferred |
| 36 | 0x72f650 | if ((unique, 0x2000, 1)) goto (ram, 0x72f65c, 1) |  | (ram, 0x72f65c, 1), (unique, 0x2000, 1) | inferred |
| 37 | 0x72f654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x72f654 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x72f654 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72f654 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x10, 8) | inferred |
| 41 | 0x72f658 | branch((ram, 0x72f710, 1)) |  | (ram, 0x72f710, 1) | inferred |
| 42 | 0x72f65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x72f65c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x72f660 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x72f660 | if ((unique, 0x31300, 1)) goto (ram, 0x72f6d8, 1) |  | (ram, 0x72f6d8, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x72f664 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x72f664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x72f668 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72f668 | if ((unique, 0x31600, 1)) goto (ram, 0x72f6d8, 1) |  | (ram, 0x72f6d8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x72f66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x72f66c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 52 | 0x72f674 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x72f678 | (unique, 0x10000154, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (unique, 0x10000154, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 54 | 0x72f678 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | inferred |
| 55 | 0x72f678 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | inferred |
| 56 | 0x72f678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 57 | 0x72f678 | (register, 0x4000, 8) = cast((unique, 0x10000154, 8)) | (register, 0x4000, 8) | (unique, 0x10000154, 8) | inferred |
| 58 | 0x72f67c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x72f67c | if ((unique, 0x31600, 1)) goto (ram, 0x72f6d8, 1) |  | (ram, 0x72f6d8, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x72f680 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x72f680 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x72f684 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x72f684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x72f68c | (ram, 0x31cf60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x31cf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 65 | 0x72f68c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 66 | 0x72f690 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 67 | 0x72f690 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x72f690 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x72f694 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x72f698 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x72f698 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 72 | 0x72f6a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 73 | 0x72f6a0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x95, 4) | inferred |
| 74 | 0x72f6a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | inferred |
| 75 | 0x72f6a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 76 | 0x72f6c4 | (ram, 0x3273f0, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x1000015c, 8), (const, 0x6, 1), (const, 0x10, 1), (const, 0xbf, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x3273f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 77 | 0x72f6c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa2, 4) | inferred |
| 78 | 0x72f6c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | inferred |
| 79 | 0x72f6c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 80 | 0x72f6c4 | (unique, 0x1000015c, 8) = cast((register, 0x8, 8)) | (unique, 0x1000015c, 8) | (register, 0x8, 8) | inferred |
| 81 | 0x72f6c8 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 82 | 0x72f6d4 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000164, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000164, 8), ... | inferred |
| 83 | 0x72f6d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xad, 4) | inferred |
| 84 | 0x72f6d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | inferred |
| 85 | 0x72f6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 86 | 0x72f6d4 | (unique, 0x10000164, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x72f6d8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 88 | 0x72f6d8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 89 | 0x72f6d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 90 | 0x72f6e8 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000054, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000054, 8), (const, 0x0, 4), (regi... | inferred |
| 91 | 0x72f6e8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb5, 4) | inferred |
| 92 | 0x72f6e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4) | inferred |
| 93 | 0x72f6e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 94 | 0x72f6e8 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 95 | 0x72f6f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 96 | 0x72f6f0 | if ((unique, 0x31500, 1)) goto (ram, 0x72f70c, 1) |  | (ram, 0x72f70c, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x72f708 | (ram, 0x329f30, 8)((unique, 0x1000005c, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000005c, 8), (const, 0x0, 4), (regi... | inferred |
| 98 | 0x72f708 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc2, 4) | inferred |
| 99 | 0x72f708 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4) | inferred |
| 100 | 0x72f708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 101 | 0x72f708 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 102 | 0x72f70c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x72f70c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x72f710 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x72f710 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 106 | 0x72f720 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x72f720 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x72f5e4\n0x72f604"]
    BB1["Block 1\n0x72f608\n0x72f60c"]
    BB2["Block 2\n0x72f610\n0x72f614"]
    BB3["Block 3\n0x72f634\n0x72f640"]
    BB4["Block 4\n0x72f618\n0x72f630"]
    BB5["Block 5\n0x72f644\n0x72f650"]
    BB6["Block 6\n0x72f65c\n0x72f660"]
    BB7["Block 7\n0x72f664\n0x72f668"]
    BB8["Block 8\n0x72f66c\n0x72f67c"]
    BB9["Block 9\n0x72f680\n0x72f6d4"]
    BB10["Block 10\n0x72f6d8\n0x72f6f0"]
    BB11["Block 11\n0x72f6f4\n0x72f708"]
    BB12["Block 12\n0x72f70c\n0x72f70c"]
    BB13["Block 13\n0x72f654\n0x72f658"]
    BB14["Block 14\n0x72f710\n0x72f720"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f5e4 | 0x72f604 | 0 | 2 |
| 1 | 0x72f608 | 0x72f60c | 1 | 2 |
| 2 | 0x72f610 | 0x72f614 | 1 | 2 |
| 3 | 0x72f634 | 0x72f640 | 1 | 1 |
| 4 | 0x72f618 | 0x72f630 | 1 | 1 |
| 5 | 0x72f644 | 0x72f650 | 2 | 2 |
| 6 | 0x72f65c | 0x72f660 | 1 | 2 |
| 7 | 0x72f664 | 0x72f668 | 1 | 2 |
| 8 | 0x72f66c | 0x72f67c | 1 | 2 |
| 9 | 0x72f680 | 0x72f6d4 | 1 | 1 |
| 10 | 0x72f6d8 | 0x72f6f0 | 5 | 2 |
| 11 | 0x72f6f4 | 0x72f708 | 1 | 1 |
| 12 | 0x72f70c | 0x72f70c | 2 | 1 |
| 13 | 0x72f654 | 0x72f658 | 2 | 1 |
| 14 | 0x72f710 | 0x72f720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x72f5e4\n0x72f607"]
    BB1["Block 1\n0x72f608\n0x72f60f"]
    BB2["Block 2\n0x72f610\n0x72f617"]
    BB3["Block 3\n0x72f618\n0x72f633"]
    BB4["Block 4\n0x72f634\n0x72f643"]
    BB5["Block 5\n0x72f644\n0x72f653"]
    BB6["Block 6\n0x72f654\n0x72f65b"]
    BB7["Block 7\n0x72f65c\n0x72f663"]
    BB8["Block 8\n0x72f664\n0x72f66b"]
    BB9["Block 9\n0x72f66c\n0x72f67f"]
    BB10["Block 10\n0x72f680\n0x72f6d7"]
    BB11["Block 11\n0x72f6d8\n0x72f6f3"]
    BB12["Block 12\n0x72f6f4\n0x72f70b"]
    BB13["Block 13\n0x72f70c\n0x72f70f"]
    BB14["Block 14\n0x72f710\n0x72f723"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f5e4 | 0x72f607 | 9 |
| 1 | 0x72f608 | 0x72f60f | 2 |
| 2 | 0x72f610 | 0x72f617 | 2 |
| 3 | 0x72f618 | 0x72f633 | 7 |
| 4 | 0x72f634 | 0x72f643 | 4 |
| 5 | 0x72f644 | 0x72f653 | 4 |
| 6 | 0x72f654 | 0x72f65b | 2 |
| 7 | 0x72f65c | 0x72f663 | 2 |
| 8 | 0x72f664 | 0x72f66b | 2 |
| 9 | 0x72f66c | 0x72f67f | 5 |
| 10 | 0x72f680 | 0x72f6d7 | 22 |
| 11 | 0x72f6d8 | 0x72f6f3 | 7 |
| 12 | 0x72f6f4 | 0x72f70b | 6 |
| 13 | 0x72f70c | 0x72f70f | 1 |
| 14 | 0x72f710 | 0x72f723 | 5 |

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
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 1 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPassObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31cf60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3273f0, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    DropEntity_callee["DropEntity"]
    ControlSubTask -->|"call"| DropEntity_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    ControlSubTask -->|"call"| CTaskSimpleHoldEntity_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x72f678` | No | Yes | FindActiveTaskByType |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x31cf60` | `0x72f68c` | No | Yes | DropEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x72f6a0` | No | Yes | operator_new |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x3273f0` | `0x72f6c4` | No | Yes | CTaskSimpleHoldEntity |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72f6d4` | No | Yes | SetTaskSecondary |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x72f6e8` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x72f708` | No | Yes | AbortPointArm |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882638` | — | — | INDIRECTION | No | Yes |
| `0x8f9600` | — | — | DATA | No | Yes |
| `0x938ce0` | — | — | DATA | No | Yes |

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
