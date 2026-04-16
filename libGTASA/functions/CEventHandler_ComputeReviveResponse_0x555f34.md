# Function: `ComputeReviveResponse`

> **Qualified Name:** `CEventHandler::ComputeReviveResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555f34` |
| **Signature** | `void ComputeReviveResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x555f34` .. `0x55605b` |

## Function Metadata

**Comment:**

EventHandler.cpp:4618
DWARF DIE: 7e9611
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeReviveResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x555f34
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeReviveResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: RestartNonPartialAnims @ 0x327f40 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGetUpAndStandStill @ 0x329a80 | CTaskComplexGetUpAndStandStill
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: ulong | ulong
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CTaskSimple * | CTaskSimple
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4618
   DWARF DIE: 7e9611
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeReviveResponse(CEventHandler * this, CEvent * pEvent, CTask
   * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeReviveResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  CTask *this_00;
  CTaskSimple *this_01;
  CTaskComplexWander *pTask;
  ulong uVar3;
  CPedIntelligence *pCVar4;
  
  this->m_pPed->m_nHealth = 100.0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  (this->m_pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->m_pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
  pCVar1 = &this->m_pPed->m_nPedFlags;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffefffffffff;
  pCVar1 = &this->m_pPed->m_nPedFlags;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0x7fffffffffffffff;
  pCVar1 = &this->m_pPed->m_nPedFlags;
  puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
  uVar3 = *(ulong *)puVar2;
  *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
  *(ulong *)puVar2 = uVar3 & 0xfffffffffffffeff;
  CPed::SetPedState(this->m_pPed,PED_IDLE);
  (this->m_pPed->super_CPhysical).m_nPhysicalFlags =
       (CPhysicalFlags)((uint)(this->m_pPed->super_CPhysical).m_nPhysicalFlags & 0xdfffffff);
  CPed::RestartNonPartialAnims(this->m_pPed);
  this_00 = CTask::operator_new(0x18);
  CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill
            ((CTaskComplexGetUpAndStandStill *)this_00);
  this->m_pTaskEventResponse = this_00;
  this_01 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
  CTaskSimple::CTaskSimple(this_01);
  *(undefined2 *)&this_01[2].super_CTask._vptr_CTask = 0;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff000000b3;
  this_01[1].super_CTask.m_pParent = (CTask *)0x0;
  this->m_pTaskSecondarySay = this_01;
  pCVar4 = this->m_pPed->m_pPedIntelligence;
  if (((pCVar4->m_taskManager).m_tasks[3] == (CTask *)0x0) &&
     ((pCVar4->m_taskManager).m_tasks[4] == (CTask *)0x0)) {
    pTask = CTaskComplexWander::GetWanderTaskByPedType(this->m_pPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar4->m_taskManager,(CTask *)pTask,4,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 1 | `0x555f44` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x555f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 3 | `0x555f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x555f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 5 | `0x555f54` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x555f58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x555f58` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x555f58` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x555f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x555f5c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000221, 8), (const, 0x1, 8)` | Bitwise OR |
| 11 | `0x555f5c` | **CAST** | `(unique, 0x10000221, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 12 | `0x555f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000229, 8)` | Store value to memory address |
| 13 | `0x555f60` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x555f60` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x555f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x555f60` | **CAST** | `(unique, 0x10000229, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 17 | `0x555f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 18 | `0x555f64` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x555f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x555f6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 21 | `0x555f6c` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x555f70` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffefffffffff, 8)` | Bitwise AND |
| 23 | `0x555f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4048, 8)` | Store value to memory address |
| 24 | `0x555f74` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x555f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 26 | `0x555f78` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x555f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x555f80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 29 | `0x555f80` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x555f84` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x7fffffffffffffff, 8)` | Bitwise AND |
| 31 | `0x555f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4048, 8)` | Store value to memory address |
| 32 | `0x555f88` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x555f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 34 | `0x555f8c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x555f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x555f94` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x555f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x555f98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 39 | `0x555f98` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x555f9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 41 | `0x555f9c` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x555fa0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 43 | `0x555fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (register, 0x4058, 8)` | Store value to memory address |
| 44 | `0x555fa4` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x555fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x4050, 8)` | Store value to memory address |
| 46 | `0x555fa8` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x555fac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 48 | `0x555fac` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x555fb0` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 50 | `0x555fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 51 | `0x555fb4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x555fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x555fb8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x555fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x555fbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000271, 4), (const, 0xdfffffff, 4)` | Bitwise AND |
| 56 | `0x555fbc` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 57 | `0x555fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000275, 4)` | Store value to memory address |
| 58 | `0x555fc0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x555fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x555fc0` | **CAST** | `(unique, 0x10000275, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 61 | `0x555fc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 62 | `0x555fc4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x555fc8` | **CALL** | `` | `(ram, 0x327f40, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x555fd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 65 | `0x555fd8` | **CALL** | `` | `(ram, 0x329a80, 8), (unique, 0x10000279, 8)` | Direct function call |
| 66 | `0x555fd8` | **CAST** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x555fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x555fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x555fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 70 | `0x555fec` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x556000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x556000` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x556000` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x556000` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x556000` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 76 | `0x556008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x10000289, 8)` | Store value to memory address |
| 77 | `0x556008` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x556008` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x556008` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x556008` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 81 | `0x55600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xffffffff000000b...` | Store value to memory address |
| 82 | `0x55600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x55600c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x55600c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x55600c` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x55600c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x55600c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x55600c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x556010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 90 | `0x556010` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x556014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 92 | `0x556014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x556018` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x556018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x55601c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x55601c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x55601c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x55601c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x556020` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x556020` | **CBRANCH** | `` | `(ram, 0x55602c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x556024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x556024` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x556024` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x556024` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x556028` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x556028` | **CBRANCH** | `` | `(ram, 0x556038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x556034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x556038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x556040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x556058` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000291, 8), (c...` | Direct function call |
| 111 | `0x556058` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x556058` | **CAST** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 367 | 385 | 18 |
| this_00 | (register, 0x4000, 8) | ? | — | 107 | 437 | 330 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 418 | 434 | 16 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 397 | 428 | 31 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 398 | 430 | 32 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 399 | 433 | 34 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 150 | 391 | 241 |
| uVar3 | (register, 0x4050, 8) | ? | — | 78 | 81 | 3 |
| pTask | (register, 0x4000, 8) | ? | — | 175 | 440 | 265 |
| this_01 | (register, 0x4000, 8) | ? | — | 115 | 381 | 266 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 41

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x555f34 | — |
| block_1 | BlockNode | B1 | 0x556024 | — |
| block_2 | BlockNode | B2 | 0x556038 | — |
| block_3 | BlockNode | B3 | 0x55602c | — |
| stmt_0 | StmtNode | load | 0x555f44 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x555f44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x555f50 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x555f50 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_8 | StmtNode | load | 0x555f54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x555f54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x555f58 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x555f58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x555f58 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x555f58 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x555f5c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x10000221, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x555f5c | 11 |
| expr_23 | ExprNode | (unique, 0x10000221, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | store | 0x555f60 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000229, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x555f60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x555f60 | 14 |
| expr_29 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x555f60 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x555f60 | 16 |
| expr_33 | ExprNode | (unique, 0x10000229, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | load | 0x555f64 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x555f64 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x555f68 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | load | 0x555f6c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x555f6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000231, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x555f70 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffefffffffff, 8) | — | — |
| stmt_46 | StmtNode | store | 0x555f74 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x555f74 | 24 |
| expr_49 | ExprNode | (unique, 0x10000239, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x555f78 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x555f78 | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x555f7c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_56 | StmtNode | load | 0x555f80 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x555f80 | 29 |
| expr_59 | ExprNode | (unique, 0x10000241, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x555f84 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x7fffffffffffffff, 8) | — | — |
| stmt_62 | StmtNode | store | 0x555f88 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x555f88 | 32 |
| expr_65 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x555f8c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x555f8c | 34 |
| expr_69 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x555f90 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x555f94 | 36 |
| expr_73 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x555f94 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x555f98 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x555f98 | 39 |
| expr_79 | ExprNode | (unique, 0x10000251, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x555f9c | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x555f9c | 41 |
| expr_83 | ExprNode | (unique, 0x10000259, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x555fa0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffeff, 8) | — | — |
| stmt_86 | StmtNode | store | 0x555fa4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (register, 0x4058, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x555fa4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000261, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | store | 0x555fa8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x555fa8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000269, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x555fac | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x555fac | 48 |
| expr_97 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x555fb0 | 49 |
| expr_99 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | load | 0x555fb4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x555fb4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x555fb8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x555fb8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x555fb8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0x64, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x555fbc | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000271, 4), (const, 0xdfffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x555fbc | 56 |
| expr_113 | ExprNode | (unique, 0x10000271, 4) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | store | 0x555fc0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000275, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x555fc0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x555fc0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0x64, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x555fc0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000275, 4) (unique, 0x24300, 4) | — | — |
| stmt_122 | StmtNode | load | 0x555fc4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x555fc4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x555fc8 | 63 |
| expr_127 | ExprNode | None (ram, 0x327f40, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | call | 0x555fd0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | call | 0x555fd8 | 65 |
| expr_131 | ExprNode | None (ram, 0x329a80, 8), (unique, 0x10000279, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x555fd8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x555fe0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x555fe0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | call | 0x555fe4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | call | 0x555fec | 70 |
| expr_141 | ExprNode | None (ram, 0x32b7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | store | 0x556000 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x556000 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x556000 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x556000 | 74 |
| expr_149 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x556000 | 75 |
| expr_151 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000189, 8) | — | — |
| stmt_152 | StmtNode | store | 0x556008 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x10000289, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x556008 | 77 |
| expr_155 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x92bfc8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x556008 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x556008 | 79 |
| expr_159 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x556008 | 80 |
| expr_161 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000049, 8) | — | — |
| stmt_162 | StmtNode | store | 0x55600c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xffffffff000000b3, 8) | — | — |
| stmt_164 | StmtNode | store | 0x55600c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55600c | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x55600c | 84 |
| expr_169 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55600c | 85 |
| expr_171 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x55600c | 86 |
| expr_173 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55600c | 87 |
| expr_175 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55600c | 88 |
| expr_177 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x556010 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x556010 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x556014 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x556014 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_186 | StmtNode | load | 0x556018 | 93 |
| expr_187 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x556018 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_190 | StmtNode | load | 0x55601c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55601c | 96 |
| expr_193 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x55601c | 97 |
| expr_195 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55601c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x556020 | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x556020 | 100 |
| expr_201 | ExprNode | None (ram, 0x55602c, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x556024 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x556024 | 102 |
| expr_205 | ExprNode | (unique, 0x10000101, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x556024 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x556024 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x556028 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x556028 | 106 |
| expr_213 | ExprNode | None (ram, 0x556038, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | return | 0x556034 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x556038 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x556040 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x556058 | 110 |
| expr_221 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000291, 8), (cons... | — | — |
| stmt_222 | StmtNode | return | 0x556058 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x556058 | 112 |
| expr_225 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x555f44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 1 | 0x555f44 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x555f50 | *((unique, 0xc000, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | exact |
| 3 | 0x555f50 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 4 | 0x555f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 5 | 0x555f54 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x555f58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x555f58 | (unique, 0x10000121, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x555f58 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 9 | 0x555f58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x28, 8) | inferred |
| 10 | 0x555f5c | (register, 0x4048, 8) = int_or((unique, 0x10000221, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000221, 8), (const, 0x1, 8) | inferred |
| 11 | 0x555f5c | (unique, 0x10000221, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000221, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x555f60 | *((unique, 0xc200, 8)) = (unique, 0x10000229, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000229, 8) | exact |
| 13 | 0x555f60 | (unique, 0x10000131, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x555f60 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 15 | 0x555f60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x28, 8) | inferred |
| 16 | 0x555f60 | (unique, 0x10000229, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000229, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x555f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 18 | 0x555f64 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x555f68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 20 | 0x555f6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 21 | 0x555f6c | (unique, 0x10000231, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000231, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x555f70 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffefffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffefffffffff, 8) | inferred |
| 23 | 0x555f74 | *((unique, 0x10000239, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4048, 8) | exact |
| 24 | 0x555f74 | (unique, 0x10000239, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000239, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x555f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 26 | 0x555f78 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x555f7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 28 | 0x555f80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 29 | 0x555f80 | (unique, 0x10000241, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000241, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x555f84 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x7fffffffffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x7fffffffffffffff, 8) | inferred |
| 31 | 0x555f88 | *((unique, 0x10000249, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4048, 8) | exact |
| 32 | 0x555f88 | (unique, 0x10000249, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x555f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 34 | 0x555f8c | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x555f90 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 36 | 0x555f94 | (unique, 0x10000159, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 37 | 0x555f94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 38 | 0x555f98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 39 | 0x555f98 | (unique, 0x10000251, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000251, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x555f9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 41 | 0x555f9c | (unique, 0x10000259, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000259, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x555fa0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 43 | 0x555fa4 | *((unique, 0x10000261, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (register, 0x4058, 8) | exact |
| 44 | 0x555fa4 | (unique, 0x10000261, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000261, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x555fa8 | *((unique, 0x10000269, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x4050, 8) | exact |
| 46 | 0x555fa8 | (unique, 0x10000269, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000269, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x555fac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 48 | 0x555fac | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x555fb0 | (ram, 0x31cd70, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 50 | 0x555fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 51 | 0x555fb4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x555fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x555fb8 | (unique, 0x10000169, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x555fb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0x64, 8) | inferred |
| 55 | 0x555fbc | (unique, 0x24300, 4) = int_and((unique, 0x10000271, 4), (const, 0xdfffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000271, 4), (const, 0xdfffffff, 4) | inferred |
| 56 | 0x555fbc | (unique, 0x10000271, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000271, 4) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x555fc0 | *((unique, 0xc000, 8)) = (unique, 0x10000275, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000275, 4) | exact |
| 58 | 0x555fc0 | (unique, 0x10000179, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x555fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0x64, 8) | inferred |
| 60 | 0x555fc0 | (unique, 0x10000275, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000275, 4) | (unique, 0x24300, 4) | inferred |
| 61 | 0x555fc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 62 | 0x555fc4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x555fc8 | (ram, 0x327f40, 8)((register, 0x4000, 8)) |  | (ram, 0x327f40, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x555fd0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 65 | 0x555fd8 | (ram, 0x329a80, 8)((unique, 0x10000279, 8)) |  | (ram, 0x329a80, 8), (unique, 0x10000279, 8) | inferred |
| 66 | 0x555fd8 | (unique, 0x10000279, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x555fe0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 68 | 0x555fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 69 | 0x555fe4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 70 | 0x555fec | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x556000 | *((unique, 0x10000281, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 2) | exact |
| 72 | 0x556000 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 73 | 0x556000 | (unique, 0x100000a1, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 74 | 0x556000 | (unique, 0x10000189, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 75 | 0x556000 | (unique, 0x10000281, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000189, 8) | inferred |
| 76 | 0x556008 | *((unique, 0x10000191, 8)) = (unique, 0x10000289, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x10000289, 8) | exact |
| 77 | 0x556008 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 78 | 0x556008 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x556008 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 80 | 0x556008 | (unique, 0x10000289, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000049, 8) | inferred |
| 81 | 0x55600c | *((unique, 0x10000199, 8)) = (const, 0xffffffff000000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xffffffff00000... | exact |
| 82 | 0x55600c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 83 | 0x55600c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x55600c | (unique, 0x100000b9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x55600c | (unique, 0x100000c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x55600c | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 87 | 0x55600c | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 88 | 0x55600c | (unique, 0x74100, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 89 | 0x556010 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 90 | 0x556010 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x556014 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 92 | 0x556014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 93 | 0x556018 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x556018 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 95 | 0x55601c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x55601c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000f1, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 97 | 0x55601c | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 98 | 0x55601c | (unique, 0xc200, 8) = ptradd((unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 99 | 0x556020 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x556020 | if ((unique, 0x31400, 1)) goto (ram, 0x55602c, 1) |  | (ram, 0x55602c, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x556024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x556024 | (unique, 0x10000101, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 103 | 0x556024 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 104 | 0x556024 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b9, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 105 | 0x556028 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x556028 | if ((unique, 0x31600, 1)) goto (ram, 0x556038, 1) |  | (ram, 0x556038, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x556034 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x556038 | (register, 0x4000, 8) = (ram, 0x31f900, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x556040 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 110 | 0x556058 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000291, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000291, 8), ... | inferred |
| 111 | 0x556058 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x556058 | (unique, 0x10000291, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x555f34\n0x556020"]
    BB1["Block 1\n0x556024\n0x556028"]
    BB2["Block 2\n0x556038\n0x556058"]
    BB3["Block 3\n0x55602c\n0x556034"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555f34 | 0x556020 | 0 | 2 |
| 1 | 0x556024 | 0x556028 | 1 | 2 |
| 2 | 0x556038 | 0x556058 | 1 | 0 |
| 3 | 0x55602c | 0x556034 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x555f34\n0x556023"]
    BB1["Block 1\n0x556024\n0x55602b"]
    BB2["Block 2\n0x55602c\n0x556037"]
    BB3["Block 3\n0x556038\n0x55605b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x555f34 | 0x556023 | 60 |
| 1 | 0x556024 | 0x55602b | 2 |
| 2 | 0x55602c | 0x556037 | 3 |
| 3 | 0x556038 | 0x55605b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327f40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329a80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeReviveResponse["ComputeReviveResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeReviveResponse
    SetPedState_callee["SetPedState"]
    ComputeReviveResponse -->|"call"| SetPedState_callee
    RestartNonPartialAnims_callee["RestartNonPartialAnims"]
    ComputeReviveResponse -->|"call"| RestartNonPartialAnims_callee
    operator_new_callee["operator_new"]
    ComputeReviveResponse -->|"call"| operator_new_callee
    CTaskComplexGetUpAndStandStill_callee["CTaskComplexGetUpAndStandStill"]
    ComputeReviveResponse -->|"call"| CTaskComplexGetUpAndStandStill_callee
    operator_new_callee["operator_new"]
    ComputeReviveResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeReviveResponse -->|"call"| CTaskSimple_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    ComputeReviveResponse -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    ComputeReviveResponse -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x555fb0` | No | Yes | SetPedState |
| `RestartNonPartialAnims` | `CPed` | `0x327f40` | `0x555fc8` | No | Yes | RestartNonPartialAnims |
| `operator_new` | `CTask` | `0x32c460` | `0x555fd0` | No | Yes | operator_new |
| `CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x329a80` | `0x555fd8` | No | Yes | CTaskComplexGetUpAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x555fe4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x555fec` | No | Yes | CTaskSimple |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x556038` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x556058` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875208` | — | — | INDIRECTION | No | Yes |
| `0x8c2750` | — | — | DATA | No | Yes |
| `0x551070` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputeReviveResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

