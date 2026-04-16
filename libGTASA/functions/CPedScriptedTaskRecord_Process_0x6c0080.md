# Function: `Process`

> **Qualified Name:** `CPedScriptedTaskRecord::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0080` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x6c0080` .. `0x6c0203` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:170
DWARF DIE: df9a74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0080
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: HasTaskSecondary @ 0x32b380 | CTaskManager
 * CALLEE: HasEvent @ 0x31ddc0 | CEventGroup
 * CALLEE: GetTask @ 0x328490 | CScriptedBrainTaskStore
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetTaskScriptCommand @ 0x325a00 | CPedGroupIntelligence
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: long | long
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:170
   DWARF DIE: df9a74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedScriptedTaskRecord::Process(void)

{
  bool bVar1;
  CPed *pPed;
  CTask *pCVar2;
  CPedGroup *pCVar3;
  CTask *pTaskSecondary;
  CEventScriptCommand *pEvent;
  CPedIntelligence *pCVar4;
  CPedScriptedTaskRecordData *pCVar5;
  long lVar6;
  
                    /* Unresolved local var: int i@[???] */
  pCVar5 = ms_scriptedTasks;
  lVar6 = 0x80;
  do {
                    /* Begin: inline bool IsVacant(CPedScriptedTaskRecordData * this) */
    pEvent = pCVar5->m_pEvent;
    if (((pEvent == (CEventScriptCommand *)0x0) && (pCVar5->m_pTask == (CTask *)0x0)) &&
       (pCVar5->m_pPed == (CPed *)0x0)) goto LAB_006c01dc;
    pPed = pCVar5->m_pPed;
    if (pPed == (CPed *)0x0) {
LAB_006c01cc:
      pCVar5->m_pTask = (CTask *)0x0;
      pCVar5->m_pPed = (CPed *)0x0;
      pCVar5->m_pEvent = (CEventScriptCommand *)0x0;
      pCVar5->m_iStage = 3;
      pCVar5->m_iCommandType = -1;
    }
    else if (pEvent == (CEventScriptCommand *)0x0) {
      if (pCVar5->m_pTask != (CTask *)0x0) {
        if (pCVar5->m_iStage == 4) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
          pCVar3 = CPedGroups::GetPedsGroup(pPed);
          if (pCVar3 == (CPedGroup *)0x0) goto LAB_006c01bc;
          pCVar2 = CPedGroupIntelligence::GetTaskScriptCommand
                             (&pCVar3->m_intelligence,pCVar5->m_pPed);
        }
        else {
          if (pCVar5->m_iStage != 5) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedScriptedTaskRecordData * r@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPedIntelligence * pPedIntelligence@[???] */
            pCVar4 = pPed->m_pPedIntelligence;
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
            pCVar2 = CTaskManager::GetActiveTask(&pCVar4->m_taskManager);
            pTaskSecondary = pCVar5->m_pTask;
            if (pCVar2 == pTaskSecondary) {
              pCVar5->m_iStage = 1;
            }
            else {
                    /* Begin: inline CTask * GetTaskEventResponse(CPedIntelligence * this)
                       Unresolved local var: CTask * p@[???] */
              pCVar2 = (pCVar4->m_taskManager).m_tasks[0];
              if ((pCVar2 == (CTask *)0x0) &&
                 (pCVar2 = (pCVar4->m_taskManager).m_tasks[1], pCVar2 == (CTask *)0x0)) {
                pCVar2 = (pCVar4->m_taskManager).m_tasks[2];
              }
              if (((pCVar2 == pTaskSecondary) ||
                  ((pCVar4->m_taskManager).m_tasks[3] == pTaskSecondary)) ||
                 ((pCVar4->m_taskManager).m_tasks[4] == pTaskSecondary)) {
                pCVar5->m_iStage = 2;
              }
              else {
                    /* Begin: inline bool HasTaskSecondary(CPedIntelligence * this, CTask * pTask)
                        */
                bVar1 = CTaskManager::HasTaskSecondary(&pCVar4->m_taskManager,pTaskSecondary);
                if (!bVar1) goto LAB_006c01bc;
                pCVar5->m_iStage = 6;
              }
            }
            goto LAB_006c01dc;
          }
          pCVar2 = CScriptedBrainTaskStore::GetTask(pPed);
        }
        if (pCVar2 != pCVar5->m_pTask) goto LAB_006c01bc;
      }
    }
    else {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CPedIntelligence * pPedIntelligence@[???] */
      pCVar4 = pPed->m_pPedIntelligence;
      pCVar5->m_iStage = 0;
                    /* Begin: inline bool HasEvent(CPedIntelligence * this, CEvent * pEvent) */
      bVar1 = CEventGroup::HasEvent(&pCVar4->m_eventGroup,&pEvent->super_CEvent);
      if (!bVar1) {
LAB_006c01bc:
                    /* Begin: inline void Flush(CPedScriptedTaskRecordData * this) */
        if (pCVar5->m_pPed != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)pCVar5->m_pPed,(CEntity **)&pCVar5->m_pPed);
        }
        goto LAB_006c01cc;
      }
    }
LAB_006c01dc:
    lVar6 = lVar6 + -1;
    pCVar5 = pCVar5 + 1;
    if (lVar6 == 0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c00a0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c00a4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x80, 8)` | Direct copy/assignment of a value |
| 2 | `0x6c00bc` | **BRANCH** | `` | `(ram, 0x6c013c, 1)` | Unconditional jump to target address |
| 3 | `0x6c00c0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6c00c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c00c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c00cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x6c00d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6c00d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c00d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6c00d8` | **CBRANCH** | `` | `(ram, 0x6c0120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6c00dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 12 | `0x6c00dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c00dc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c00e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x6c00e0` | **CBRANCH** | `` | `(ram, 0x6c00ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6c00e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6c00e4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c00e4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c00e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6c00e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6c00e8` | **CBRANCH** | `` | `(ram, 0x6c0128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c00f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6c00f4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c00f4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c00f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6c00f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 27 | `0x6c00fc` | **CBRANCH** | `` | `(ram, 0x6c0134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6c0100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6c0100` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c0100` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c0100` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6c0104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x6c0108` | **CBRANCH** | `` | `(ram, 0x6c0134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6c0110` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b380, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x6c0114` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 36 | `0x6c0114` | **CBRANCH** | `` | `(ram, 0x6c01bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6c0118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 38 | `0x6c0118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c011c` | **BRANCH** | `` | `(ram, 0x6c01dc, 1)` | Unconditional jump to target address |
| 40 | `0x6c0120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 41 | `0x6c0120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c0124` | **BRANCH** | `` | `(ram, 0x6c01dc, 1)` | Unconditional jump to target address |
| 43 | `0x6c0128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6c0128` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c0128` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c0128` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6c012c` | **INT_EQUAL** | `(unique, 0x10000089, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 48 | `0x6c0130` | **CBRANCH** | `` | `(ram, 0x6c00f4, 1), (unique, 0x10000089, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6c0130` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6c0134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 51 | `0x6c0134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c0138` | **BRANCH** | `` | `(ram, 0x6c01dc, 1)` | Unconditional jump to target address |
| 53 | `0x6c013c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6c013c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6c013c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6c013c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c0140` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x6c0140` | **CBRANCH** | `` | `(ram, 0x6c0154, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6c0144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6c0144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c0148` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x6c0148` | **CBRANCH** | `` | `(ram, 0x6c0154, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6c014c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6c014c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6c0150` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x6c0150` | **CBRANCH** | `` | `(ram, 0x6c01dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6c0154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6c0154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c0158` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x6c0158` | **CBRANCH** | `` | `(ram, 0x6c01cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6c015c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x6c015c` | **CBRANCH** | `` | `(ram, 0x6c0178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6c0160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6c0160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c0164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x6c0164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c0168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6c016c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ddc0, 8), (unique, 0x23700, 8), (unique, 0x100002af, 8)` | Direct function call |
| 79 | `0x6c016c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c0170` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 81 | `0x6c0170` | **CBRANCH** | `` | `(ram, 0x6c01bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6c0178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6c0178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6c017c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6c017c` | **CBRANCH** | `` | `(ram, 0x6c01dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6c0180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x6c0180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6c0184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 89 | `0x6c0188` | **CBRANCH** | `` | `(ram, 0x6c019c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6c018c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 91 | `0x6c0190` | **CBRANCH** | `` | `(ram, 0x6c00c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6c0194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328490, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x6c0198` | **BRANCH** | `` | `(ram, 0x6c01b0, 1)` | Unconditional jump to target address |
| 94 | `0x6c019c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x6c01a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x6c01a0` | **CBRANCH** | `` | `(ram, 0x6c01bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6c01a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6c01a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c01a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6c01ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325a00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 101 | `0x6c01b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6c01b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6c01b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c01b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6c01b8` | **CBRANCH** | `` | `(ram, 0x6c01dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6c01bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6c01bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6c01c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x6c01c0` | **CBRANCH** | `` | `(ram, 0x6c01cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6c01c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6c01c8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002b7, 8), (unique, 0x100002bf, 8)` | Direct function call |
| 112 | `0x6c01c8` | **CAST** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x6c01c8` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x6c01cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x6c01cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x6c01cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6c01cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6c01d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x6c01d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c01d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 121 | `0x6c01d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6c01d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 123 | `0x6c01d8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c01dc` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 125 | `0x6c01e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6c01e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x6c01e4` | **CBRANCH** | `` | `(ram, 0x6c013c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6c0200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | ? | — | 92 | 614 | 522 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 43 | 614 | 571 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 92 | 614 | 522 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 613 | 853 | 240 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 613 | 853 | 240 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 42 | 613 | 571 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 73 | 810 | 737 |
| pCVar4 | (register, 0x40d8, 8) | ? | — | 211 | 801 | 590 |
| pEvent | (register, 0x4008, 8) | ? | — | 55 | 858 | 803 |
| pTaskSecondary | (register, 0x4008, 8) | ? | — | 223 | 296 | 73 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 307 | 814 | 507 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 204 | 572 | 368 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 196 | 572 | 376 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 320 | 572 | 252 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 221 | 228 | 7 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 296 | 784 | 488 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 291 | 784 | 493 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 235 | 784 | 549 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 239 | 784 | 545 |
| pPed | (register, 0x4000, 8) | ? | — | 67 | 808 | 741 |
| bVar1 | (register, 0x4000, 1) | ? | — | 278 | 281 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 85 | 88 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x6c013c | INT_ADD@0x6c01dc |
| pCVar5 | (register, 0x40a0, 8) | 0x6c013c | PTRSUB@0x6c013c, PTRSUB@0x6c0144, PTRSUB@0x6c014c, PTRSUB@0x6c0154, PTRSUB@0x6c0178, PT... |
| pCVar2 | (register, 0x4000, 8) | 0x6c01b0 | INT_NOTEQUAL@0x6c01b4 |
| pCVar2 | (register, 0x4040, 8) | 0x6c0130 | INT_EQUAL@0x6c012c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 83

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0080 | — |
| block_1 | BlockNode | B1 | 0x6c013c | — |
| block_2 | BlockNode | B2 | 0x6c0144 | — |
| block_3 | BlockNode | B3 | 0x6c014c | — |
| block_4 | BlockNode | B4 | 0x6c0154 | — |
| block_5 | BlockNode | B5 | 0x6c015c | — |
| block_6 | BlockNode | B6 | 0x6c0178 | — |
| block_7 | BlockNode | B7 | 0x6c0180 | — |
| block_8 | BlockNode | B8 | 0x6c019c | — |
| block_9 | BlockNode | B9 | 0x6c01a4 | — |
| block_10 | BlockNode | B10 | 0x6c018c | — |
| block_11 | BlockNode | B11 | 0x6c00c0 | — |
| block_12 | BlockNode | B12 | 0x6c0120 | — |
| block_13 | BlockNode | B13 | 0x6c00dc | — |
| block_14 | BlockNode | B14 | 0x6c00e4 | — |
| block_15 | BlockNode | B15 | 0x6c0128 | — |
| block_16 | BlockNode | B16 | 0x6c0130 | — |
| block_17 | BlockNode | B17 | 0x6c00f4 | — |
| block_18 | BlockNode | B18 | 0x6c0100 | — |
| block_19 | BlockNode | B19 | 0x6c0134 | — |
| block_20 | BlockNode | B20 | 0x6c010c | — |
| block_21 | BlockNode | B21 | 0x6c0118 | — |
| block_22 | BlockNode | B22 | 0x6c0194 | — |
| block_23 | BlockNode | B23 | 0x6c01b0 | — |
| block_24 | BlockNode | B24 | 0x6c0160 | — |
| block_25 | BlockNode | B25 | 0x6c01bc | — |
| block_26 | BlockNode | B26 | 0x6c01c4 | — |
| block_27 | BlockNode | B27 | 0x6c01cc | — |
| block_28 | BlockNode | B28 | 0x6c01dc | — |
| block_29 | BlockNode | B29 | 0x6c01e8 | — |
| stmt_0 | StmtNode | assignment | 0x6c00a0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c00a4 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6c00bc | 2 |
| expr_5 | ExprNode | None (ram, 0x6c013c, 1) | — | — |
| stmt_6 | StmtNode | load | 0x6c00c0 | 3 |
| expr_7 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c00c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c00c4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6c00cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6c00d0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c00d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c00d4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6c00d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6c0120, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6c00dc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c00dc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c00dc | 13 |
| expr_27 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c00e0 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6c00e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6c00ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6c00e4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c00e4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c00e4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c00e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c00e8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6c00e8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6c0128, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6c00f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c00f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c5, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c00f4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c00f4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c00f8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6c00fc | 27 |
| expr_55 | ExprNode | None (ram, 0x6c0134, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6c0100 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c0100 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d5, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c0100 | 30 |
| expr_61 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0100 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c0104 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6c0108 | 33 |
| expr_67 | ExprNode | None (ram, 0x6c0134, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6c0110 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x32b380, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x6c0114 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6c0114 | 36 |
| expr_73 | ExprNode | None (ram, 0x6c01bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | store | 0x6c0118 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c0118 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6c011c | 39 |
| expr_79 | ExprNode | None (ram, 0x6c01dc, 1) | — | — |
| stmt_80 | StmtNode | store | 0x6c0120 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c0120 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6c0124 | 42 |
| expr_85 | ExprNode | None (ram, 0x6c01dc, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6c0128 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c0128 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f5, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c0128 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c0128 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c012c | 47 |
| expr_95 | ExprNode | (unique, 0x10000089, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6c0130 | 48 |
| expr_97 | ExprNode | None (ram, 0x6c00f4, 1), (unique, 0x10000089, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c0130 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_100 | StmtNode | store | 0x6c0134 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c0134 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6c0138 | 52 |
| expr_105 | ExprNode | None (ram, 0x6c01dc, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6c013c | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c013c | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c013c | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c013c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c0140 | 57 |
| expr_115 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6c0140 | 58 |
| expr_117 | ExprNode | None (ram, 0x6c0154, 1), (unique, 0x31400, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6c0144 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c0144 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c0148 | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6c0148 | 62 |
| expr_125 | ExprNode | None (ram, 0x6c0154, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6c014c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c014c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c0150 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6c0150 | 66 |
| expr_133 | ExprNode | None (ram, 0x6c01dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6c0154 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c0154 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c0158 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6c0158 | 70 |
| expr_141 | ExprNode | None (ram, 0x6c01cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c015c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6c015c | 72 |
| expr_145 | ExprNode | None (ram, 0x6c0178, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6c0160 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c0160 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6c0164 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c0164 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c0168 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6c016c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x31ddc0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_158 | StmtNode | assignment | 0x6c016c | 79 |
| expr_159 | ExprNode | (unique, 0x100002af, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c0170 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6c0170 | 81 |
| expr_163 | ExprNode | None (ram, 0x6c01bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6c0178 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c0178 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c017c | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6c017c | 85 |
| expr_171 | ExprNode | None (ram, 0x6c01dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6c0180 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c0180 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c0184 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6c0188 | 89 |
| expr_179 | ExprNode | None (ram, 0x6c019c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c018c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6c0190 | 91 |
| expr_183 | ExprNode | None (ram, 0x6c00c0, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | call | 0x6c0194 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x328490, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6c0198 | 93 |
| expr_187 | ExprNode | None (ram, 0x6c01b0, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6c019c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c01a0 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6c01a0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6c01bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6c01a4 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c01a4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c01a8 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6c01ac | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x325a00, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_202 | StmtNode | load | 0x6c01b0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c01b0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c01b0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c01b4 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6c01b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x6c01dc, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | load | 0x6c01bc | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c01bc | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c01c0 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6c01c0 | 109 |
| expr_219 | ExprNode | None (ram, 0x6c01cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c01c4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6c01c8 | 111 |
| expr_223 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c01c8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c01c8 | 113 |
| expr_227 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6c01cc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6c01cc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c01cc | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c01cc | 117 |
| expr_235 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6c01d0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c01d0 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6c01d4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c01d4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6c01d8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c01d8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000027f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c01dc | 124 |
| expr_249 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c01e0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c01e4 | 126 |
| expr_253 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6c01e4 | 127 |
| expr_255 | ExprNode | None (ram, 0x6c013c, 1), (unique, 0x31400, 1) | — | — |
| stmt_256 | StmtNode | return | 0x6c0200 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c00a0 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 1 | 0x6c00a4 | (register, 0x40a8, 8) = copy((const, 0x80, 8)) | (register, 0x40a8, 8) | (const, 0x80, 8) | inferred |
| 2 | 0x6c00bc | branch((ram, 0x6c013c, 1)) |  | (ram, 0x6c013c, 1) | inferred |
| 3 | 0x6c00c0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6c00c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 5 | 0x6c00c4 | (unique, 0x23700, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6c00cc | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6c00d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6c00d0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6c00d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6c00d8 | if ((register, 0x108, 1)) goto (ram, 0x6c0120, 1) |  | (ram, 0x6c0120, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6c00dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 12 | 0x6c00dc | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6c00dc | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c00e0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c00e0 | if ((unique, 0x31400, 1)) goto (ram, 0x6c00ec, 1) |  | (ram, 0x6c00ec, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x6c00e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6c00e4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x100000b5, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6c00e4 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c00e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6c00e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c00e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6c0128, 1) |  | (ram, 0x6c0128, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6c00f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6c00f4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x100000c5, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6c00f4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6c00f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001bf, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6c00f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x6c00fc | if ((register, 0x108, 1)) goto (ram, 0x6c0134, 1) |  | (ram, 0x6c0134, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6c0100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6c0100 | (unique, 0x100000d5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x100000d5, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6c0100 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c0100 | (unique, 0xc200, 8) = ptradd((unique, 0x100001cf, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6c0104 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6c0108 | if ((register, 0x108, 1)) goto (ram, 0x6c0134, 1) |  | (ram, 0x6c0134, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6c0110 | (register, 0x4000, 1) = (ram, 0x32b380, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32b380, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6c0114 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x6c0114 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c01bc, 1) |  | (ram, 0x6c01bc, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x6c0118 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 38 | 0x6c0118 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6c011c | branch((ram, 0x6c01dc, 1)) |  | (ram, 0x6c01dc, 1) | inferred |
| 40 | 0x6c0120 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 41 | 0x6c0120 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6c0124 | branch((ram, 0x6c01dc, 1)) |  | (ram, 0x6c01dc, 1) | inferred |
| 43 | 0x6c0128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6c0128 | (unique, 0x100000f5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6c0128 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c0128 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6c012c | (unique, 0x10000089, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x10000089, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x6c0130 | if ((unique, 0x10000089, 1)) goto (ram, 0x6c00f4, 1) |  | (ram, 0x6c00f4, 1), (unique, 0x10000089, 1) | inferred |
| 49 | 0x6c0130 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x6c0134 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 51 | 0x6c0134 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6c0138 | branch((ram, 0x6c01dc, 1)) |  | (ram, 0x6c01dc, 1) | inferred |
| 53 | 0x6c013c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6c013c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x6c013c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 56 | 0x6c013c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6c0140 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6c0140 | if ((unique, 0x31400, 1)) goto (ram, 0x6c0154, 1) |  | (ram, 0x6c0154, 1), (unique, 0x31400, 1) | inferred |
| 59 | 0x6c0144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6c0144 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6c0148 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6c0148 | if ((unique, 0x31400, 1)) goto (ram, 0x6c0154, 1) |  | (ram, 0x6c0154, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x6c014c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6c014c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 65 | 0x6c0150 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6c0150 | if ((unique, 0x31600, 1)) goto (ram, 0x6c01dc, 1) |  | (ram, 0x6c01dc, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6c0154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6c0154 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6c0158 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6c0158 | if ((unique, 0x31600, 1)) goto (ram, 0x6c01cc, 1) |  | (ram, 0x6c01cc, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6c015c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c015c | if ((unique, 0x31600, 1)) goto (ram, 0x6c0178, 1) |  | (ram, 0x6c0178, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x6c0160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6c0160 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 75 | 0x6c0164 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 76 | 0x6c0164 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6c0168 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 78 | 0x6c016c | (register, 0x4000, 1) = (ram, 0x31ddc0, 8)((unique, 0x23700, 8), (unique, 0x100002af, 8)) | (register, 0x4000, 1) | (ram, 0x31ddc0, 8), (unique, 0x23700, 8), (unique, 0x100002af, 8) | inferred |
| 79 | 0x6c016c | (unique, 0x100002af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100002af, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 80 | 0x6c0170 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 81 | 0x6c0170 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c01bc, 1) |  | (ram, 0x6c01bc, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x6c0178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6c0178 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 84 | 0x6c017c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6c017c | if ((unique, 0x31600, 1)) goto (ram, 0x6c01dc, 1) |  | (ram, 0x6c01dc, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x6c0180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x6c0180 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6c0184 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 89 | 0x6c0188 | if ((register, 0x108, 1)) goto (ram, 0x6c019c, 1) |  | (ram, 0x6c019c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6c018c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 91 | 0x6c0190 | if ((register, 0x108, 1)) goto (ram, 0x6c00c0, 1) |  | (ram, 0x6c00c0, 1), (register, 0x108, 1) | inferred |
| 92 | 0x6c0194 | (register, 0x4000, 8) = (ram, 0x328490, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x328490, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x6c0198 | branch((ram, 0x6c01b0, 1)) |  | (ram, 0x6c01b0, 1) | inferred |
| 94 | 0x6c019c | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x6c01a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6c01a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c01bc, 1) |  | (ram, 0x6c01bc, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x6c01a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6c01a4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6c01a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 100 | 0x6c01ac | (register, 0x4000, 8) = (ram, 0x325a00, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325a00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x6c01b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6c01b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x6c01b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 104 | 0x6c01b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x6c01b8 | if ((register, 0x108, 1)) goto (ram, 0x6c01dc, 1) |  | (ram, 0x6c01dc, 1), (register, 0x108, 1) | inferred |
| 106 | 0x6c01bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6c01bc | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 108 | 0x6c01c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6c01c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c01cc, 1) |  | (ram, 0x6c01cc, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x6c01c4 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 111 | 0x6c01c8 | (ram, 0x32e120, 8)((unique, 0x100002b7, 8), (unique, 0x100002bf, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | inferred |
| 112 | 0x6c01c8 | (unique, 0x100002b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x6c01c8 | (unique, 0x100002bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bf, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x6c01cc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 115 | 0x6c01cc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 116 | 0x6c01cc | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6c01cc | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 118 | 0x6c01d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 119 | 0x6c01d0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6c01d4 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 121 | 0x6c01d4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 122 | 0x6c01d8 | *((unique, 0x1000027f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (const, 0xffffffff, 4) | exact |
| 123 | 0x6c01d8 | (unique, 0x1000027f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6c01dc | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 125 | 0x6c01e0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 126 | 0x6c01e4 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6c01e4 | if ((unique, 0x31400, 1)) goto (ram, 0x6c013c, 1) |  | (ram, 0x6c013c, 1), (unique, 0x31400, 1) | inferred |
| 128 | 0x6c0200 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0080\n0x6c00bc"]
    BB1["Block 1\n0x6c013c\n0x6c0140"]
    BB2["Block 2\n0x6c0144\n0x6c0148"]
    BB3["Block 3\n0x6c014c\n0x6c0150"]
    BB4["Block 4\n0x6c0154\n0x6c0158"]
    BB5["Block 5\n0x6c015c\n0x6c015c"]
    BB6["Block 6\n0x6c0178\n0x6c017c"]
    BB7["Block 7\n0x6c0180\n0x6c0188"]
    BB8["Block 8\n0x6c019c\n0x6c01a0"]
    BB9["Block 9\n0x6c01a4\n0x6c01ac"]
    BB10["Block 10\n0x6c018c\n0x6c0190"]
    BB11["Block 11\n0x6c00c0\n0x6c00d8"]
    BB12["Block 12\n0x6c0120\n0x6c0124"]
    BB13["Block 13\n0x6c00dc\n0x6c00e0"]
    BB14["Block 14\n0x6c00e4\n0x6c00e8"]
    BB15["Block 15\n0x6c0128\n0x6c0130"]
    BB16["Block 16\n0x6c0130\n0x6c0130"]
    BB17["Block 17\n0x6c00f4\n0x6c00fc"]
    BB18["Block 18\n0x6c0100\n0x6c0108"]
    BB19["Block 19\n0x6c0134\n0x6c0138"]
    BB20["Block 20\n0x6c010c\n0x6c0114"]
    BB21["Block 21\n0x6c0118\n0x6c011c"]
    BB22["Block 22\n0x6c0194\n0x6c0198"]
    BB23["Block 23\n0x6c01b0\n0x6c01b8"]
    BB24["Block 24\n0x6c0160\n0x6c0170"]
    BB25["Block 25\n0x6c01bc\n0x6c01c0"]
    BB26["Block 26\n0x6c01c4\n0x6c01c8"]
    BB27["Block 27\n0x6c01cc\n0x6c01d8"]
    BB28["Block 28\n0x6c01dc\n0x6c01e4"]
    BB29["Block 29\n0x6c01e8\n0x6c0200"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB27
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB25
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB1
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0080 | 0x6c00bc | 0 | 1 |
| 1 | 0x6c013c | 0x6c0140 | 2 | 2 |
| 2 | 0x6c0144 | 0x6c0148 | 1 | 2 |
| 3 | 0x6c014c | 0x6c0150 | 1 | 2 |
| 4 | 0x6c0154 | 0x6c0158 | 3 | 2 |
| 5 | 0x6c015c | 0x6c015c | 1 | 2 |
| 6 | 0x6c0178 | 0x6c017c | 1 | 2 |
| 7 | 0x6c0180 | 0x6c0188 | 1 | 2 |
| 8 | 0x6c019c | 0x6c01a0 | 1 | 2 |
| 9 | 0x6c01a4 | 0x6c01ac | 1 | 1 |
| 10 | 0x6c018c | 0x6c0190 | 1 | 2 |
| 11 | 0x6c00c0 | 0x6c00d8 | 1 | 2 |
| 12 | 0x6c0120 | 0x6c0124 | 1 | 1 |
| 13 | 0x6c00dc | 0x6c00e0 | 1 | 2 |
| 14 | 0x6c00e4 | 0x6c00e8 | 1 | 2 |
| 15 | 0x6c0128 | 0x6c0130 | 1 | 1 |
| 16 | 0x6c0130 | 0x6c0130 | 3 | 2 |
| 17 | 0x6c00f4 | 0x6c00fc | 1 | 2 |
| 18 | 0x6c0100 | 0x6c0108 | 1 | 2 |
| 19 | 0x6c0134 | 0x6c0138 | 3 | 1 |
| 20 | 0x6c010c | 0x6c0114 | 1 | 2 |
| 21 | 0x6c0118 | 0x6c011c | 1 | 1 |
| 22 | 0x6c0194 | 0x6c0198 | 1 | 1 |
| 23 | 0x6c01b0 | 0x6c01b8 | 2 | 2 |
| 24 | 0x6c0160 | 0x6c0170 | 1 | 2 |
| 25 | 0x6c01bc | 0x6c01c0 | 4 | 2 |
| 26 | 0x6c01c4 | 0x6c01c8 | 1 | 1 |
| 27 | 0x6c01cc | 0x6c01d8 | 3 | 1 |
| 28 | 0x6c01dc | 0x6c01e4 | 8 | 2 |
| 29 | 0x6c01e8 | 0x6c0200 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0080\n0x6c00bf"]
    BB1["Block 1\n0x6c00c0\n0x6c00db"]
    BB2["Block 2\n0x6c00dc\n0x6c00e3"]
    BB3["Block 3\n0x6c00e4\n0x6c00eb"]
    BB4["Block 4\n0x6c00ec\n0x6c00f3"]
    BB5["Block 5\n0x6c00f4\n0x6c00ff"]
    BB6["Block 6\n0x6c0100\n0x6c010b"]
    BB7["Block 7\n0x6c010c\n0x6c0117"]
    BB8["Block 8\n0x6c0118\n0x6c011f"]
    BB9["Block 9\n0x6c0120\n0x6c0127"]
    BB10["Block 10\n0x6c0128\n0x6c0133"]
    BB11["Block 11\n0x6c0134\n0x6c013b"]
    BB12["Block 12\n0x6c013c\n0x6c0143"]
    BB13["Block 13\n0x6c0144\n0x6c014b"]
    BB14["Block 14\n0x6c014c\n0x6c0153"]
    BB15["Block 15\n0x6c0154\n0x6c015b"]
    BB16["Block 16\n0x6c015c\n0x6c015f"]
    BB17["Block 17\n0x6c0160\n0x6c0173"]
    BB18["Block 18\n0x6c0174\n0x6c0177"]
    BB19["Block 19\n0x6c0178\n0x6c017f"]
    BB20["Block 20\n0x6c0180\n0x6c018b"]
    BB21["Block 21\n0x6c018c\n0x6c0193"]
    BB22["Block 22\n0x6c0194\n0x6c019b"]
    BB23["Block 23\n0x6c019c\n0x6c01a3"]
    BB24["Block 24\n0x6c01a4\n0x6c01af"]
    BB25["Block 25\n0x6c01b0\n0x6c01bb"]
    BB26["Block 26\n0x6c01bc\n0x6c01c3"]
    BB27["Block 27\n0x6c01c4\n0x6c01cb"]
    BB28["Block 28\n0x6c01cc\n0x6c01db"]
    BB29["Block 29\n0x6c01dc\n0x6c01e7"]
    BB30["Block 30\n0x6c01e8\n0x6c0203"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB12
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB29
    BB9 -->|"UNCONDITIONAL JUMP"| BB29
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB29
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB29
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB12
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0080 | 0x6c00bf | 16 |
| 1 | 0x6c00c0 | 0x6c00db | 7 |
| 2 | 0x6c00dc | 0x6c00e3 | 2 |
| 3 | 0x6c00e4 | 0x6c00eb | 2 |
| 4 | 0x6c00ec | 0x6c00f3 | 2 |
| 5 | 0x6c00f4 | 0x6c00ff | 3 |
| 6 | 0x6c0100 | 0x6c010b | 3 |
| 7 | 0x6c010c | 0x6c0117 | 3 |
| 8 | 0x6c0118 | 0x6c011f | 2 |
| 9 | 0x6c0120 | 0x6c0127 | 2 |
| 10 | 0x6c0128 | 0x6c0133 | 3 |
| 11 | 0x6c0134 | 0x6c013b | 2 |
| 12 | 0x6c013c | 0x6c0143 | 2 |
| 13 | 0x6c0144 | 0x6c014b | 2 |
| 14 | 0x6c014c | 0x6c0153 | 2 |
| 15 | 0x6c0154 | 0x6c015b | 2 |
| 16 | 0x6c015c | 0x6c015f | 1 |
| 17 | 0x6c0160 | 0x6c0173 | 5 |
| 18 | 0x6c0174 | 0x6c0177 | 1 |
| 19 | 0x6c0178 | 0x6c017f | 2 |
| 20 | 0x6c0180 | 0x6c018b | 3 |
| 21 | 0x6c018c | 0x6c0193 | 2 |
| 22 | 0x6c0194 | 0x6c019b | 2 |
| 23 | 0x6c019c | 0x6c01a3 | 2 |
| 24 | 0x6c01a4 | 0x6c01af | 3 |
| 25 | 0x6c01b0 | 0x6c01bb | 3 |
| 26 | 0x6c01bc | 0x6c01c3 | 2 |
| 27 | 0x6c01c4 | 0x6c01cb | 2 |
| 28 | 0x6c01cc | 0x6c01db | 4 |
| 29 | 0x6c01dc | 0x6c01e7 | 3 |
| 30 | 0x6c01e8 | 0x6c0203 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 18 | 20 |
| 20 | 21 |
| 10 | 22 |
| 7 | 23 |
| 5 | 24 |
| 5 | 25 |
| 25 | 26 |
| 4 | 27 |
| 1 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32b380, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ddc0, 8) |
| call_arg | callee: (ram, 0x328490, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x325a00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    GetActiveTask_callee["GetActiveTask"]
    Process -->|"call"| GetActiveTask_callee
    HasTaskSecondary_callee["HasTaskSecondary"]
    Process -->|"call"| HasTaskSecondary_callee
    HasEvent_callee["HasEvent"]
    Process -->|"call"| HasEvent_callee
    GetTask_callee["GetTask"]
    Process -->|"call"| GetTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    Process -->|"call"| GetPedsGroup_callee
    GetTaskScriptCommand_callee["GetTaskScriptCommand"]
    Process -->|"call"| GetTaskScriptCommand_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Process -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedScriptedTaskRecord` | `0x326cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6c00cc` | No | Yes | GetActiveTask |
| `HasTaskSecondary` | `CTaskManager` | `0x32b380` | `0x6c0110` | No | Yes | HasTaskSecondary |
| `HasEvent` | `CEventGroup` | `0x31ddc0` | `0x6c016c` | No | Yes | HasEvent |
| `GetTask` | `CScriptedBrainTaskStore` | `0x328490` | `0x6c0194` | No | Yes | GetTask |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6c019c` | No | Yes | GetPedsGroup |
| `GetTaskScriptCommand` | `CPedGroupIntelligence` | `0x325a00` | `0x6c01ac` | No | Yes | GetTaskScriptCommand |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6c01c8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944728` | — | — | DATA | No | Yes |
| `0x326cfc` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | COMPUTED_CALL | Yes | Yes |
| `0x87df18` | — | — | INDIRECTION | No | Yes |
| `0x8e7300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | WRITE | Yes | Yes |

## Class Context: `CPedScriptedTaskRecord`

```mermaid
classDiagram
    class CPedScriptedTaskRecord {
        undefined ?
        GetVacantSlot()
        GetStatus()
        Process()
        GetStatus()
        GetRecordAssociatedWithEvent()
    }
    note "No inheritance relations found"
```

