# Function: `GivePedScriptedTask`

> **Qualified Name:** `CRunningScript::GivePedScriptedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f41b0` |
| **Signature** | `void GivePedScriptedTask(CRunningScript * this, int32 iPedID, CTask * pTask, int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x4f41b0` .. `0x4f4433` |

## Function Metadata

**Comment:**

script.cpp:4288
DWARF DIE: 605dc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GivePedScriptedTask(CRunningScript * this, int32 iPedID, CTask * pTask, int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f41b0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void GivePedScriptedTask(CRunningScript * this, int32 iPedID, CTask * pTask, int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: SetTask @ 0x318fc0 | CScriptedBrainTaskStore
 * CALLEE: GetVacantSlot @ 0x3197f0 | CPedScriptedTaskRecord
 * CALLEE: SetAsAttractorScriptTask @ 0x322f50 | CPedScriptedTaskRecordData
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: Set @ 0x3315f0 | CPedScriptedTaskRecordData
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: SetScriptCommandTask @ 0x3298d0 | CPedGroupIntelligence
 * CALLEE: GetTaskScriptCommand @ 0x325a00 | CPedGroupIntelligence
 * CALLEE: SetAsGroupTask @ 0x320a10 | CPedScriptedTaskRecordData
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: Int32 * | Int32
 * TYPE: CPed * | CPed
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:4288
   DWARF DIE: 605dc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GivePedScriptedTask(CRunningScript * this, int32 iPedID, CTask *
   pTask, int32 CurrCommand) */

void __thiscall
CRunningScript::GivePedScriptedTask
          (CRunningScript *this,int32 iPedID,CTask *pTask,int32 CurrCommand)

{
  Int32 *pIVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  CPedGroup *pCVar6;
  CTask *pCVar7;
  CEventScriptCommand *pEvent;
  CPed *pCVar8;
  CPed *pPed;
  CEventScriptCommand CStack_68;
  
  if (iPedID == -1) {
    CTaskComplexSequence::AddTask
              (CTaskSequences::ms_taskSequence + CTaskSequences::ms_iActiveSequence,pTask);
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CPed * pPedForBrain@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
  if ((iPedID < 0) || ((uint)CPools::ms_pPedPool->m_aFlags[(uint)iPedID >> 8] != (iPedID & 0xffU)))
  {
    pPed = (CPed *)0x0;
  }
  else {
    pPed = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)iPedID >> 8));
  }
  pCVar6 = CPedGroups::GetPedsGroup(pPed);
  bVar3 = this->ScriptBrainType;
  pCVar8 = (CPed *)0x0;
  if ((bVar3 < 6) && ((1 << (ulong)(bVar3 & 0x1f) & 0x2dU) != 0)) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int32 * pLocalVariable@[???]
                       Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
    pIVar1 = this->Locals;
    if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
      pIVar1 = CTheScripts::LocalVariablesForCurrentMission;
    }
    uVar2 = *pIVar1;
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < (int)uVar2) && ((uint)CPools::ms_pPedPool->m_aFlags[uVar2 >> 8] == (uVar2 & 0xff))) {
      pCVar8 = (CPed *)(CPools::ms_pPedPool->m_aStorage + (uVar2 >> 8));
      goto LAB_004f4288;
    }
    pCVar8 = (CPed *)0x0;
    if (pPed != (CPed *)0x0) goto LAB_004f42dc;
  }
  else {
LAB_004f4288:
    if (pCVar8 != pPed) {
LAB_004f42dc:
      if (((uint)*(undefined8 *)&(pPed->m_nPedFlags).field_0x8 >> 0x17 & 1) != 0) {
        if (pTask == (CTask *)0x0) {
          return;
        }
        goto LAB_004f4410;
      }
    }
  }
  if ((pCVar8 == (CPed *)0x0) || (bVar3 != 5)) {
    if ((pCVar6 != (CPedGroup *)0x0) && (bVar4 = CPed::IsPlayer(pPed), !bVar4)) {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: CTask * pTaskInGroup@[???]
                       Unresolved local var: int iVacantSlot@[???] */
      CPedGroupIntelligence::SetScriptCommandTask(&pCVar6->m_intelligence,pPed,pTask);
      pCVar7 = CPedGroupIntelligence::GetTaskScriptCommand(&pCVar6->m_intelligence,pPed);
      iVar5 = CPedScriptedTaskRecord::GetVacantSlot();
      CPedScriptedTaskRecordData::SetAsGroupTask
                (CPedScriptedTaskRecord::ms_scriptedTasks + iVar5,pPed,CurrCommand,pCVar7);
LAB_004f4410:
                    /* WARNING: Could not recover jumptable at 0x004f4430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pTask->_vptr_CTask[1])(pTask);
      return;
    }
                    /* Begin: lexical_block_0_4
                       Unresolved local var: CEventScriptCommand event@[???]
                       Unresolved local var: CEvent * pEvent@[???] */
    CEventScriptCommand::CEventScriptCommand(&CStack_68,3,pTask,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    pEvent = (CEventScriptCommand *)
             CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_68.super_CEvent,false)
    ;
    if (pEvent != (CEventScriptCommand *)0x0) {
                    /* Begin: lexical_block_0_4_2
                       Unresolved local var: int iVacantSlot@[???] */
      iVar5 = CPedScriptedTaskRecord::GetVacantSlot();
      CPedScriptedTaskRecordData::Set
                (CPedScriptedTaskRecord::ms_scriptedTasks + iVar5,pPed,CurrCommand,pEvent);
    }
    CEventScriptCommand::~CEventScriptCommand(&CStack_68);
  }
  else {
    pCVar7 = CScriptedBrainTaskStore::SetTask(pPed,pTask);
    if (pCVar7 != (CTask *)0x0) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int iVacantSlot@[???] */
      iVar5 = CPedScriptedTaskRecord::GetVacantSlot();
      CPedScriptedTaskRecordData::SetAsAttractorScriptTask
                (CPedScriptedTaskRecord::ms_scriptedTasks + iVar5,pPed,CurrCommand,pTask);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f41d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x4f41d8` | **CBRANCH** | `` | `(ram, 0x4f4294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f41e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x4f41e4` | **CBRANCH** | `` | `(ram, 0x4f4210, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4f41ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100001bd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x4f41ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4f41ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4f41ec` | **CAST** | `(unique, 0x100001bd, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 8 | `0x4f41f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4f41f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f41f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f41f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x4f41f8` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 13 | `0x4f41f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4f41f8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4f41fc` | **CBRANCH** | `` | `(ram, 0x4f4210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f4200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 17 | `0x4f4200` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f4208` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4f4208` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 20 | `0x4f420c` | **BRANCH** | `` | `(ram, 0x4f4214, 1)` | Unconditional jump to target address |
| 21 | `0x4f4210` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x4f4214` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4f4218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 24 | `0x4f4218` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f4218` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f421c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x4f421c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f4224` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x4f422c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 30 | `0x4f422c` | **CBRANCH** | `` | `(ram, 0x4f4288, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4f422c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4f4234` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 33 | `0x4f4234` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4f4234` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 35 | `0x4f423c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2d, 4)` | Bitwise AND |
| 36 | `0x4f4240` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4f4240` | **CBRANCH** | `` | `(ram, 0x4f4288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4f4244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x4f4244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f424c` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f4250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f4254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x4f4258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4f4258` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ad, 8), (unique, 0x100001b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4f4258` | **COPY** | `(unique, 0x100001ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x4f4258` | **COPY** | `(unique, 0x100001b5, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 47 | `0x4f425c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 48 | `0x4f4260` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001c9, 4)` | Signed integer less-than (<) |
| 49 | `0x4f4260` | **CBRANCH** | `` | `(ram, 0x4f42d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4f4260` | **CAST** | `(unique, 0x100001c9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 51 | `0x4f4268` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x4f4268` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4f4268` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4f426c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4f426c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f4270` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4f4270` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x4f4274` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 59 | `0x4f4274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 60 | `0x4f4274` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4f4278` | **CBRANCH** | `` | `(ram, 0x4f42d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4f427c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 63 | `0x4f427c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4f4284` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4f4284` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 66 | `0x4f4288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 67 | `0x4f4288` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4f428c` | **CBRANCH** | `` | `(ram, 0x4f42dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4f42a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98cd98, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4f42c4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4f42c4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4f42cc` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 73 | `0x4f42cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x4f42cc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f42cc` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 76 | `0x4f42cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f42cc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 78 | `0x4f42d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x4f42d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x4f42d8` | **CBRANCH** | `` | `(ram, 0x4f42f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4f42dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4f42dc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4f42dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4f42e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 85 | `0x4f42e0` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x4f42e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x4f42e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 88 | `0x4f42e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x4f42e4` | **CBRANCH** | `` | `(ram, 0x4f42f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4f42e4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x4f42e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x4f42e8` | **CBRANCH** | `` | `(ram, 0x4f4410, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4f42f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x4f42f0` | **CBRANCH** | `` | `(ram, 0x4f4344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4f42f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4f42f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 97 | `0x4f42f8` | **CBRANCH** | `` | `(ram, 0x4f4344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4f4304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318fc0, 8), (register, 0x40a8, 8), (register, 0x4010, 8)` | Direct function call |
| 99 | `0x4f4304` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f4304` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f4308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x4f4308` | **CBRANCH** | `` | `(ram, 0x4f43b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4f430c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3197f0, 8)` | Direct function call |
| 104 | `0x4f430c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f430c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f4338` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x4f4338` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4f4338` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4f4340` | **CALL** | `` | `(ram, 0x322f50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 110 | `0x4f4340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x4f4340` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4f4340` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 113 | `0x4f4340` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4f4340` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 115 | `0x4f4344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x4f4344` | **CBRANCH** | `` | `(ram, 0x4f4354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4f434c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 118 | `0x4f434c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4f434c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4f4350` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 121 | `0x4f4350` | **CBRANCH** | `` | `(ram, 0x4f43c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4f4354` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4f4354` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4f4354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4f4364` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register,...` | Direct function call |
| 126 | `0x4f4364` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f4364` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4f4368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x4f4368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4f436c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4f4374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4f4378` | **CALL** | `(unique, 0x100001e5, 8)` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001dd, 8), (c...` | Direct function call |
| 133 | `0x4f4378` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f4378` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f4378` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x4f4378` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 137 | `0x4f4380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x4f4380` | **CBRANCH** | `` | `(ram, 0x4f43a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4f4384` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3197f0, 8)` | Direct function call |
| 140 | `0x4f4384` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4f4384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4f439c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x4f439c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4f439c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4f43a4` | **CALL** | `` | `(ram, 0x3315f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 146 | `0x4f43a4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f43a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f43a8` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4f43a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4f43a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4f43ac` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 152 | `0x4f43ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4f43ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4f43b0` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4f43b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4f43c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 157 | `0x4f43c4` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 158 | `0x4f43c4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 159 | `0x4f43c4` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 160 | `0x4f43c4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 161 | `0x4f43c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 162 | `0x4f43c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4f43d8` | **CALL** | `` | `(ram, 0x3298d0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (reg...` | Direct function call |
| 164 | `0x4f43d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4f43d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4f43e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325a00, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 167 | `0x4f43e4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4f43e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4f43ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3197f0, 8)` | Direct function call |
| 170 | `0x4f43ec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4f43ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4f4404` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x4f4404` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4f4404` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4f440c` | **CALL** | `` | `(ram, 0x320a10, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 176 | `0x4f440c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4f440c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4f4410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 179 | `0x4f4410` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4f4410` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4f4410` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4f4420` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x4f4420` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4f4430` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 185 | `0x4f4430` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 186 | `0x4f4430` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4f4430` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 188 | `0x4f4430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4f4430` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1533 | 1535 | 2 |
| iPedID | (register, 0x4008, 4) | ? | — | 39 | 1567 | 1528 |
| CurrCommand | (register, 0x4018, 4) | ? | — | 261 | 399 | 138 |
| pTask | (register, 0x4010, 8) | ? | — | 214 | 1550 | 1336 |
| iVar5 | (register, 0x4000, 4) | ? | — | 386 | 393 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 345 | 352 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 218 | 250 | 32 |
| bVar4 | (register, 0x4000, 1) | ? | — | 300 | 303 | 3 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 91 | 1291 | 1200 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 146 | 1569 | 1423 |
| pIVar1 | (unique, 0x3b500, 8) | ? | — | 146 | 710 | 564 |
| pIVar1 | (unique, 0x100001ad, 8) | ? | — | 710 | 1565 | 855 |
| pIVar1 | (unique, 0x100001b5, 8) | ? | — | 710 | 1566 | 856 |
| pPed | (register, 0x40a8, 8) | ? | — | 89 | 1543 | 1454 |
| pPed | (register, 0x40a8, 8) | ? | — | 1280 | 1568 | 288 |
| pPed | (register, 0x40a8, 8) | ? | — | 466 | 1280 | 814 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 197 | 1184 | 987 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1183 | 1184 | 1 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 189 | 1184 | 995 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 94 | 1179 | 1085 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1179 | 1570 | 391 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 455 | 1184 | 729 |
| pEvent | (register, 0x4000, 8) | ? | — | 342 | 1573 | 1231 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 383 | 399 | 16 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 214 | 215 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 89 | 1548 | 1459 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| iPedID | typedef int32 sdword | 1 |
| CurrCommand | typedef int32 sdword | 1 |
| pTask | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar1 | (unique, 0x3b500, 8) | 0x4f4258 | LOAD@0x4f425c |
| pPed | (register, 0x40a8, 8) | 0x4f4214 | CALL@0x4f4218, INT_NOTEQUAL@0x4f4288, INT_NOTEQUAL@0x4f42d4, PTRSUB@0x4f42dc, CALL@0x4f... |
| pCVar8 | (register, 0x4048, 8) | 0x4f42f0 | INT_EQUAL@0x4f42f0 |
| pCVar8 | (register, 0x4048, 8) | 0x4f42dc | MULTIEQUAL@0x4f42f0 |
| pCVar8 | (register, 0x4048, 8) | 0x4f4288 | INT_NOTEQUAL@0x4f4288, MULTIEQUAL@0x4f42dc, MULTIEQUAL@0x4f42f0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 82

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f41b0 | — |
| block_1 | BlockNode | B1 | 0x4f4294 | — |
| block_2 | BlockNode | B2 | 0x4f41dc | — |
| block_3 | BlockNode | B3 | 0x4f41e8 | — |
| block_4 | BlockNode | B4 | 0x4f4210 | — |
| block_5 | BlockNode | B5 | 0x4f4200 | — |
| block_6 | BlockNode | B6 | 0x4f4214 | — |
| block_7 | BlockNode | B7 | 0x4f4230 | — |
| block_8 | BlockNode | B8 | 0x4f4244 | — |
| block_9 | BlockNode | B9 | 0x4f4258 | — |
| block_10 | BlockNode | B10 | 0x4f4258 | — |
| block_11 | BlockNode | B11 | 0x4f4264 | — |
| block_12 | BlockNode | B12 | 0x4f427c | — |
| block_13 | BlockNode | B13 | 0x4f4288 | — |
| block_14 | BlockNode | B14 | 0x4f42d0 | — |
| block_15 | BlockNode | B15 | 0x4f42dc | — |
| block_16 | BlockNode | B16 | 0x4f42e8 | — |
| block_17 | BlockNode | B17 | 0x4f43b0 | — |
| block_18 | BlockNode | B18 | 0x4f42f0 | — |
| block_19 | BlockNode | B19 | 0x4f42f4 | — |
| block_20 | BlockNode | B20 | 0x4f4344 | — |
| block_21 | BlockNode | B21 | 0x4f4348 | — |
| block_22 | BlockNode | B22 | 0x4f43c8 | — |
| block_23 | BlockNode | B23 | 0x4f4410 | — |
| block_24 | BlockNode | B24 | 0x4f4354 | — |
| block_25 | BlockNode | B25 | 0x4f4384 | — |
| block_26 | BlockNode | B26 | 0x4f43a8 | — |
| block_27 | BlockNode | B27 | 0x4f42fc | — |
| block_28 | BlockNode | B28 | 0x4f430c | — |
| block_29 | BlockNode | B29 | 0x4f43b0 | — |
| stmt_0 | StmtNode | assignment | 0x4f41d0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4f41d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f4294, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f41e4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4f41e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4f4210, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f41ec | 4 |
| expr_9 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100001bd, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f41ec | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f41ec | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f41ec | 7 |
| expr_15 | ExprNode | (unique, 0x100001bd, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4f41f0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f41f0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f41f4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x4f41f4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f41f8 | 12 |
| expr_25 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f41f8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f41f8 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4f41fc | 15 |
| expr_31 | ExprNode | None (ram, 0x4f4210, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4f4200 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f4200 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f4, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f4208 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x4f4208 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4f420c | 20 |
| expr_41 | ExprNode | None (ram, 0x4f4214, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f4210 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f4214 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4f4218 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f4218 | 24 |
| expr_49 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f4218 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4f421c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f421c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f4224 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f422c | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4f422c | 30 |
| expr_61 | ExprNode | None (ram, 0x4f4288, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f422c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f4234 | 32 |
| expr_65 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f4234 | 33 |
| expr_67 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f4234 | 34 |
| expr_69 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f423c | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f4240 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4f4240 | 37 |
| expr_75 | ExprNode | None (ram, 0x4f4288, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4f4244 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f4244 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f424c | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f4250 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f4254 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4f4258 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f4258 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f4258 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f4258 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4058, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4f425c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f4260 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100001c9, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4f4260 | 49 |
| expr_99 | ExprNode | None (ram, 0x4f42d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f4260 | 50 |
| expr_101 | ExprNode | (unique, 0x100001c9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f4268 | 51 |
| expr_103 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f4268 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f4268 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x4f426c | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f426c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f4270 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | load | 0x4f4270 | 57 |
| expr_115 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f4274 | 58 |
| expr_117 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f4274 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f4274 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4f4278 | 61 |
| expr_123 | ExprNode | None (ram, 0x4f42d0, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4f427c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f427c | 63 |
| expr_127 | ExprNode | (unique, 0x1000011c, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f4284 | 64 |
| expr_129 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x4f4284 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f4288 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f4288 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_136 | StmtNode | branch | 0x4f428c | 68 |
| expr_137 | ExprNode | None (ram, 0x4f42dc, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f42a8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (ram, 0x98cd98, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f42c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f42c4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e4, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_144 | StmtNode | call | 0x4f42cc | 72 |
| expr_145 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | return | 0x4f42cc | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f42cc | 74 |
| expr_149 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x201, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f42cc | 75 |
| expr_151 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f42cc | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x201, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f42cc | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f42d0 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f42d4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x4f42d8 | 80 |
| expr_161 | ExprNode | None (ram, 0x4f42f0, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f42dc | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f42dc | 82 |
| expr_165 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f42dc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4f42e0 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f42e0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f42e4 | 86 |
| expr_173 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x17, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f42e4 | 87 |
| expr_175 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f42e4 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4f42e4 | 89 |
| expr_179 | ExprNode | None (ram, 0x4f42f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f42e4 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f42e8 | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4f42e8 | 92 |
| expr_185 | ExprNode | None (ram, 0x4f4410, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f42f0 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4f42f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x4f4344, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f42f0 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x4f42f4 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x4f42f8 | 97 |
| expr_195 | ExprNode | None (ram, 0x4f4344, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | call | 0x4f4304 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x318fc0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x4f4304 | 99 |
| expr_199 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xd6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f4304 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f4308 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x4f4308 | 102 |
| expr_205 | ExprNode | None (ram, 0x4f43b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | call | 0x4f430c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x3197f0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f430c | 104 |
| expr_209 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xda, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f430c | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xda, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f4338 | 106 |
| expr_213 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f4338 | 107 |
| expr_215 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f4338 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_218 | StmtNode | call | 0x4f4340 | 109 |
| expr_219 | ExprNode | None (ram, 0x322f50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_220 | StmtNode | return | 0x4f4340 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f4340 | 111 |
| expr_223 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x105, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f4340 | 112 |
| expr_225 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f4340 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x105, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f4340 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f4344 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x4f4344 | 116 |
| expr_233 | ExprNode | None (ram, 0x4f4354, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | call | 0x4f434c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f434c | 118 |
| expr_237 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x12c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f434c | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f4350 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x4f4350 | 121 |
| expr_243 | ExprNode | None (ram, 0x4f43c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f4354 | 122 |
| expr_245 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f4354 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f4354 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_250 | StmtNode | call | 0x4f4364 | 125 |
| expr_251 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x4f4364 | 126 |
| expr_253 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x140, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f4364 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x140, 4) | — | — |
| stmt_256 | StmtNode | load | 0x4f4368 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f4368 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f436c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f4374 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4f4378 | 132 |
| expr_265 | ExprNode | (unique, 0x100001e5, 8) (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x4f4378 | 133 |
| expr_267 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x154, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f4378 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x154, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f4378 | 135 |
| expr_271 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f4378 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f4380 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x4f4380 | 138 |
| expr_277 | ExprNode | None (ram, 0x4f43a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | call | 0x4f4384 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x3197f0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f4384 | 140 |
| expr_281 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x159, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f4384 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x159, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f439c | 142 |
| expr_285 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f439c | 143 |
| expr_287 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f439c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_290 | StmtNode | call | 0x4f43a4 | 145 |
| expr_291 | ExprNode | None (ram, 0x3315f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_292 | StmtNode | assignment | 0x4f43a4 | 146 |
| expr_293 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x166, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f43a4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x166, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f43a8 | 148 |
| expr_297 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f43a8 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f43a8 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_302 | StmtNode | call | 0x4f43ac | 151 |
| expr_303 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f43ac | 152 |
| expr_305 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x16f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f43ac | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x16f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f43b0 | 154 |
| expr_309 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f43b0 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_312 | StmtNode | return | 0x4f43c4 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f43c4 | 157 |
| expr_315 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f43c4 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f43c4 | 159 |
| expr_319 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f43c4 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_322 | StmtNode | return | 0x4f43c4 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f43c8 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_326 | StmtNode | call | 0x4f43d8 | 163 |
| expr_327 | ExprNode | None (ram, 0x3298d0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_328 | StmtNode | assignment | 0x4f43d8 | 164 |
| expr_329 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x17b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f43d8 | 165 |
| expr_331 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x17b, 4) | — | — |
| stmt_332 | StmtNode | call | 0x4f43e4 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x325a00, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x4f43e4 | 167 |
| expr_335 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x17f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f43e4 | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x17f, 4) | — | — |
| stmt_338 | StmtNode | call | 0x4f43ec | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (ram, 0x3197f0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f43ec | 170 |
| expr_341 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x182, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f43ec | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x182, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f4404 | 172 |
| expr_345 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f4404 | 173 |
| expr_347 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f4404 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_350 | StmtNode | call | 0x4f440c | 175 |
| expr_351 | ExprNode | None (ram, 0x320a10, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_352 | StmtNode | assignment | 0x4f440c | 176 |
| expr_353 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x18f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f440c | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x18f, 4) | — | — |
| stmt_356 | StmtNode | load | 0x4f4410 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f4410 | 179 |
| expr_359 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f4410 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f4410 | 181 |
| expr_363 | ExprNode | (unique, 0x10000184, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x4f4420 | 182 |
| expr_365 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f4420 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x4f4430 | 184 |
| expr_369 | ExprNode | None (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_370 | StmtNode | return | 0x4f4430 | 185 |
| expr_371 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f4430 | 186 |
| expr_373 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x1b5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f4430 | 187 |
| expr_375 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4f4430 | 188 |
| expr_377 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1b5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4f4430 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f41d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4f41d8 | if ((register, 0x108, 1)) goto (ram, 0x4f4294, 1) |  | (ram, 0x4f4294, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4f41e4 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4f41e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f4210, 1) |  | (ram, 0x4f4210, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x4f41ec | (unique, 0x50c00, 4) = int_right((unique, 0x100001bd, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100001bd, 4), (const, 0x8, 4) | inferred |
| 5 | 0x4f41ec | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 6 | 0x4f41ec | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 7 | 0x4f41ec | (unique, 0x100001bd, 4) = cast((register, 0x4008, 4)) | (unique, 0x100001bd, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x4f41f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4f41f0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4f41f4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4f41f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x4f41f8 | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 13 | 0x4f41f8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9400, 4) | inferred |
| 14 | 0x4f41f8 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 15 | 0x4f41fc | if ((register, 0x108, 1)) goto (ram, 0x4f4210, 1) |  | (ram, 0x4f4210, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4f4200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 17 | 0x4f4200 | (unique, 0x100000f4, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f4208 | (unique, 0x100001c1, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 19 | 0x4f4208 | (register, 0x40a8, 8) = cast((unique, 0x100001c1, 8)) | (register, 0x40a8, 8) | (unique, 0x100001c1, 8) | inferred |
| 20 | 0x4f420c | branch((ram, 0x4f4214, 1)) |  | (ram, 0x4f4214, 1) | inferred |
| 21 | 0x4f4210 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x4f4214 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 23 | 0x4f4218 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x4f4218 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x59, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x59, 4) | inferred |
| 25 | 0x4f4218 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x59, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x59, 4) | inferred |
| 26 | 0x4f421c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x4f421c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 28 | 0x4f4224 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x4f422c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 30 | 0x4f422c | if ((unique, 0x1d00, 1)) goto (ram, 0x4f4288, 1) |  | (ram, 0x4f4288, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x4f422c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x4f4234 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x4f4234 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 34 | 0x4f4234 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 35 | 0x4f423c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2d, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2d, 4) | inferred |
| 36 | 0x4f4240 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4f4240 | if ((unique, 0x31500, 1)) goto (ram, 0x4f4288, 1) |  | (ram, 0x4f4288, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4f4244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x4f4244 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 40 | 0x4f424c | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 41 | 0x4f4250 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 42 | 0x4f4254 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x4f4258 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4f4258 | (unique, 0x3b500, 8) = phi((unique, 0x100001ad, 8), (unique, 0x100001b5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | inferred |
| 45 | 0x4f4258 | (unique, 0x100001ad, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ad, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x4f4258 | (unique, 0x100001b5, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001b5, 8) | (register, 0x4058, 8) | inferred |
| 47 | 0x4f425c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 48 | 0x4f4260 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001c9, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100001c9, 4) | inferred |
| 49 | 0x4f4260 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f42d0, 1) |  | (ram, 0x4f42d0, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x4f4260 | (unique, 0x100001c9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001c9, 4) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x4f4268 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 52 | 0x4f4268 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 53 | 0x4f4268 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 54 | 0x4f426c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4f426c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 56 | 0x4f4270 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4f4270 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x4f4274 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 59 | 0x4f4274 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 60 | 0x4f4274 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 61 | 0x4f4278 | if ((register, 0x108, 1)) goto (ram, 0x4f42d0, 1) |  | (ram, 0x4f42d0, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4f427c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 63 | 0x4f427c | (unique, 0x1000011c, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4f4284 | (unique, 0x100001cd, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x100001cd, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 65 | 0x4f4284 | (register, 0x4048, 8) = cast((unique, 0x100001cd, 8)) | (register, 0x4048, 8) | (unique, 0x100001cd, 8) | inferred |
| 66 | 0x4f4288 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40a8, 8) | inferred |
| 67 | 0x4f4288 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 68 | 0x4f428c | if ((register, 0x108, 1)) goto (ram, 0x4f42dc, 1) |  | (ram, 0x4f42dc, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4f42a8 | (register, 0x4040, 8) = int_sext((ram, 0x98cd98, 4)) | (register, 0x4040, 8) | (ram, 0x98cd98, 4) | inferred |
| 70 | 0x4f42c4 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 71 | 0x4f42c4 | (register, 0x4000, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (register, 0x4000, 8) | (unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 72 | 0x4f42cc | (ram, 0x319f60, 8)((register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 73 | 0x4f42cc | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x4f42cc | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x201, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x201, 4) | inferred |
| 75 | 0x4f42cc | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 76 | 0x4f42cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x201, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x201, 4) | inferred |
| 77 | 0x4f42cc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 78 | 0x4f42d0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x4f42d4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4f42d8 | if ((register, 0x108, 1)) goto (ram, 0x4f42f0, 1) |  | (ram, 0x4f42f0, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4f42dc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 82 | 0x4f42dc | (unique, 0x1000012c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x1000012c, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 83 | 0x4f42dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4f42e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 85 | 0x4f42e0 | (unique, 0x100001d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d5, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4f42e4 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x17, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x17, 4) | inferred |
| 87 | 0x4f42e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 88 | 0x4f42e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 89 | 0x4f42e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f42f0, 1) |  | (ram, 0x4f42f0, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x4f42e4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 91 | 0x4f42e8 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4f42e8 | if ((unique, 0x31400, 1)) goto (ram, 0x4f4410, 1) |  | (ram, 0x4f4410, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x4f42f0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4f42f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4f4344, 1) |  | (ram, 0x4f4344, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x4f42f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 96 | 0x4f42f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 97 | 0x4f42f8 | if ((register, 0x108, 1)) goto (ram, 0x4f4344, 1) |  | (ram, 0x4f4344, 1), (register, 0x108, 1) | inferred |
| 98 | 0x4f4304 | (register, 0x4000, 8) = (ram, 0x318fc0, 8)((register, 0x40a8, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x318fc0, 8), (register, 0x40a8, 8), (register, 0x4010, 8) | inferred |
| 99 | 0x4f4304 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xd6, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xd6, 4) | inferred |
| 100 | 0x4f4304 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd6, 4) | inferred |
| 101 | 0x4f4308 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4f4308 | if ((unique, 0x31600, 1)) goto (ram, 0x4f43b0, 1) |  | (ram, 0x4f43b0, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x4f430c | (register, 0x4000, 4) = (ram, 0x3197f0, 8)() | (register, 0x4000, 4) | (ram, 0x3197f0, 8) | inferred |
| 104 | 0x4f430c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xda, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xda, 4) | inferred |
| 105 | 0x4f430c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xda, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xda, 4) | inferred |
| 106 | 0x4f4338 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 107 | 0x4f4338 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 108 | 0x4f4338 | (register, 0x4000, 8) = ptradd((unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 109 | 0x4f4340 | (ram, 0x322f50, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4018, 4), (register, 0x4010, 8)) |  | (ram, 0x322f50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 110 | 0x4f4340 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x4f4340 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x105, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x105, 4) | inferred |
| 112 | 0x4f4340 | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 113 | 0x4f4340 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x105, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x105, 4) | inferred |
| 114 | 0x4f4340 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 115 | 0x4f4344 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4f4344 | if ((unique, 0x31600, 1)) goto (ram, 0x4f4354, 1) |  | (ram, 0x4f4354, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x4f434c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a8, 8) | inferred |
| 118 | 0x4f434c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x12c, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x12c, 4) | inferred |
| 119 | 0x4f434c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | inferred |
| 120 | 0x4f4350 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 121 | 0x4f4350 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f43c8, 1) |  | (ram, 0x4f43c8, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x4f4354 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 123 | 0x4f4354 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 124 | 0x4f4354 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 125 | 0x4f4364 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (registe... | inferred |
| 126 | 0x4f4364 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x140, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x140, 4) | inferred |
| 127 | 0x4f4364 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x140, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x140, 4) | inferred |
| 128 | 0x4f4368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x4f4368 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 130 | 0x4f436c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 131 | 0x4f4374 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 132 | 0x4f4378 | (unique, 0x100001e5, 8) = (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100001dd, 8), (const, 0x0, 1)) | (unique, 0x100001e5, 8) | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001dd, 8), ... | inferred |
| 133 | 0x4f4378 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x154, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x154, 4) | inferred |
| 134 | 0x4f4378 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x154, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x154, 4) | inferred |
| 135 | 0x4f4378 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 136 | 0x4f4378 | (register, 0x4000, 8) = cast((unique, 0x100001e5, 8)) | (register, 0x4000, 8) | (unique, 0x100001e5, 8) | inferred |
| 137 | 0x4f4380 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4f4380 | if ((unique, 0x31600, 1)) goto (ram, 0x4f43a8, 1) |  | (ram, 0x4f43a8, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x4f4384 | (register, 0x4000, 4) = (ram, 0x3197f0, 8)() | (register, 0x4000, 4) | (ram, 0x3197f0, 8) | inferred |
| 140 | 0x4f4384 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x159, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x159, 4) | inferred |
| 141 | 0x4f4384 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x159, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x159, 4) | inferred |
| 142 | 0x4f439c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 143 | 0x4f439c | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 144 | 0x4f439c | (register, 0x4000, 8) = ptradd((unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 145 | 0x4f43a4 | (ram, 0x3315f0, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4018, 4), (register, 0x4000, 8)) |  | (ram, 0x3315f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 146 | 0x4f43a4 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x166, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x166, 4) | inferred |
| 147 | 0x4f43a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x166, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x166, 4) | inferred |
| 148 | 0x4f43a8 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 149 | 0x4f43a8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 150 | 0x4f43a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 151 | 0x4f43ac | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x4f43ac | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x16f, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x16f, 4) | inferred |
| 153 | 0x4f43ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x16f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x16f, 4) | inferred |
| 154 | 0x4f43b0 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 155 | 0x4f43b0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 156 | 0x4f43c4 | return  |  | (const, 0x0, 8) | inferred |
| 157 | 0x4f43c4 | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 158 | 0x4f43c4 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 159 | 0x4f43c4 | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 160 | 0x4f43c4 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 161 | 0x4f43c4 | return  |  | (const, 0x0, 8) | inferred |
| 162 | 0x4f43c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 163 | 0x4f43d8 | (ram, 0x3298d0, 8)((unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x3298d0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (r... | inferred |
| 164 | 0x4f43d8 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x17b, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x17b, 4) | inferred |
| 165 | 0x4f43d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17b, 4) | inferred |
| 166 | 0x4f43e4 | (register, 0x4000, 8) = (ram, 0x325a00, 8)((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x325a00, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 167 | 0x4f43e4 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x17f, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x17f, 4) | inferred |
| 168 | 0x4f43e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17f, 4) | inferred |
| 169 | 0x4f43ec | (register, 0x4000, 4) = (ram, 0x3197f0, 8)() | (register, 0x4000, 4) | (ram, 0x3197f0, 8) | inferred |
| 170 | 0x4f43ec | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x182, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x182, 4) | inferred |
| 171 | 0x4f43ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x182, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x182, 4) | inferred |
| 172 | 0x4f4404 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 173 | 0x4f4404 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 174 | 0x4f4404 | (register, 0x4000, 8) = ptradd((unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 175 | 0x4f440c | (ram, 0x320a10, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4018, 4), (register, 0x4000, 8)) |  | (ram, 0x320a10, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 176 | 0x4f440c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x18f, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x18f, 4) | inferred |
| 177 | 0x4f440c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18f, 4) | inferred |
| 178 | 0x4f4410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 179 | 0x4f4410 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 180 | 0x4f4410 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 181 | 0x4f4410 | (unique, 0x10000184, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4f4420 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x4f4420 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 184 | 0x4f4430 | (register, 0x4008, 8)((register, 0x4010, 8)) |  | (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 185 | 0x4f4430 | return  |  | (const, 0x1, 4) | inferred |
| 186 | 0x4f4430 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x1b5, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x1b5, 4) | inferred |
| 187 | 0x4f4430 | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 188 | 0x4f4430 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1b5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1b5, 4) | inferred |
| 189 | 0x4f4430 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4f41b0\n0x4f41d8"]
    BB1["Block 1\n0x4f4294\n0x4f42cc"]
    BB2["Block 2\n0x4f41dc\n0x4f41e4"]
    BB3["Block 3\n0x4f41e8\n0x4f41fc"]
    BB4["Block 4\n0x4f4210\n0x4f4210"]
    BB5["Block 5\n0x4f4200\n0x4f420c"]
    BB6["Block 6\n0x4f4214\n0x4f422c"]
    BB7["Block 7\n0x4f4230\n0x4f4240"]
    BB8["Block 8\n0x4f4244\n0x4f4258"]
    BB9["Block 9\n0x4f4258\n0x4f4258"]
    BB10["Block 10\n0x4f4258\n0x4f4260"]
    BB11["Block 11\n0x4f4264\n0x4f4278"]
    BB12["Block 12\n0x4f427c\n0x4f4284"]
    BB13["Block 13\n0x4f4288\n0x4f428c"]
    BB14["Block 14\n0x4f42d0\n0x4f42d8"]
    BB15["Block 15\n0x4f42dc\n0x4f42e4"]
    BB16["Block 16\n0x4f42e8\n0x4f42e8"]
    BB17["Block 17\n0x4f43b0\n0x4f43c4"]
    BB18["Block 18\n0x4f42f0\n0x4f42f0"]
    BB19["Block 19\n0x4f42f4\n0x4f42f8"]
    BB20["Block 20\n0x4f4344\n0x4f4344"]
    BB21["Block 21\n0x4f4348\n0x4f4350"]
    BB22["Block 22\n0x4f43c8\n0x4f440c"]
    BB23["Block 23\n0x4f4410\n0x4f4430"]
    BB24["Block 24\n0x4f4354\n0x4f4380"]
    BB25["Block 25\n0x4f4384\n0x4f43a4"]
    BB26["Block 26\n0x4f43a8\n0x4f43ac"]
    BB27["Block 27\n0x4f42fc\n0x4f4308"]
    BB28["Block 28\n0x4f430c\n0x4f4340"]
    BB29["Block 29\n0x4f43b0\n0x4f43c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f41b0 | 0x4f41d8 | 0 | 2 |
| 1 | 0x4f4294 | 0x4f42cc | 1 | 0 |
| 2 | 0x4f41dc | 0x4f41e4 | 1 | 2 |
| 3 | 0x4f41e8 | 0x4f41fc | 1 | 2 |
| 4 | 0x4f4210 | 0x4f4210 | 2 | 1 |
| 5 | 0x4f4200 | 0x4f420c | 1 | 1 |
| 6 | 0x4f4214 | 0x4f422c | 2 | 2 |
| 7 | 0x4f4230 | 0x4f4240 | 1 | 2 |
| 8 | 0x4f4244 | 0x4f4258 | 1 | 2 |
| 9 | 0x4f4258 | 0x4f4258 | 1 | 1 |
| 10 | 0x4f4258 | 0x4f4260 | 2 | 2 |
| 11 | 0x4f4264 | 0x4f4278 | 1 | 2 |
| 12 | 0x4f427c | 0x4f4284 | 1 | 1 |
| 13 | 0x4f4288 | 0x4f428c | 3 | 2 |
| 14 | 0x4f42d0 | 0x4f42d8 | 2 | 2 |
| 15 | 0x4f42dc | 0x4f42e4 | 2 | 2 |
| 16 | 0x4f42e8 | 0x4f42e8 | 1 | 2 |
| 17 | 0x4f43b0 | 0x4f43c4 | 1 | 0 |
| 18 | 0x4f42f0 | 0x4f42f0 | 3 | 2 |
| 19 | 0x4f42f4 | 0x4f42f8 | 1 | 2 |
| 20 | 0x4f4344 | 0x4f4344 | 2 | 2 |
| 21 | 0x4f4348 | 0x4f4350 | 1 | 2 |
| 22 | 0x4f43c8 | 0x4f440c | 1 | 1 |
| 23 | 0x4f4410 | 0x4f4430 | 2 | 0 |
| 24 | 0x4f4354 | 0x4f4380 | 2 | 2 |
| 25 | 0x4f4384 | 0x4f43a4 | 1 | 1 |
| 26 | 0x4f43a8 | 0x4f43ac | 2 | 1 |
| 27 | 0x4f42fc | 0x4f4308 | 1 | 2 |
| 28 | 0x4f430c | 0x4f4340 | 1 | 0 |
| 29 | 0x4f43b0 | 0x4f43c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4f41b0\n0x4f41db"]
    BB1["Block 1\n0x4f41dc\n0x4f41e7"]
    BB2["Block 2\n0x4f41e8\n0x4f41ff"]
    BB3["Block 3\n0x4f4200\n0x4f420f"]
    BB4["Block 4\n0x4f4210\n0x4f4213"]
    BB5["Block 5\n0x4f4214\n0x4f422f"]
    BB6["Block 6\n0x4f4230\n0x4f4243"]
    BB7["Block 7\n0x4f4244\n0x4f4263"]
    BB8["Block 8\n0x4f4264\n0x4f427b"]
    BB9["Block 9\n0x4f427c\n0x4f4287"]
    BB10["Block 10\n0x4f4288\n0x4f428f"]
    BB11["Block 11\n0x4f4290\n0x4f4293"]
    BB12["Block 12\n0x4f4294\n0x4f42cf"]
    BB13["Block 13\n0x4f42d0\n0x4f42db"]
    BB14["Block 14\n0x4f42dc\n0x4f42e7"]
    BB15["Block 15\n0x4f42e8\n0x4f42eb"]
    BB16["Block 16\n0x4f42ec\n0x4f42ef"]
    BB17["Block 17\n0x4f42f0\n0x4f42f3"]
    BB18["Block 18\n0x4f42f4\n0x4f42fb"]
    BB19["Block 19\n0x4f42fc\n0x4f430b"]
    BB20["Block 20\n0x4f430c\n0x4f4343"]
    BB21["Block 21\n0x4f4344\n0x4f4347"]
    BB22["Block 22\n0x4f4348\n0x4f4353"]
    BB23["Block 23\n0x4f4354\n0x4f4383"]
    BB24["Block 24\n0x4f4384\n0x4f43a7"]
    BB25["Block 25\n0x4f43a8\n0x4f43af"]
    BB26["Block 26\n0x4f43b0\n0x4f43c7"]
    BB27["Block 27\n0x4f43c8\n0x4f440f"]
    BB28["Block 28\n0x4f4410\n0x4f4433"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f41b0 | 0x4f41db | 11 |
| 1 | 0x4f41dc | 0x4f41e7 | 3 |
| 2 | 0x4f41e8 | 0x4f41ff | 6 |
| 3 | 0x4f4200 | 0x4f420f | 4 |
| 4 | 0x4f4210 | 0x4f4213 | 1 |
| 5 | 0x4f4214 | 0x4f422f | 7 |
| 6 | 0x4f4230 | 0x4f4243 | 5 |
| 7 | 0x4f4244 | 0x4f4263 | 8 |
| 8 | 0x4f4264 | 0x4f427b | 6 |
| 9 | 0x4f427c | 0x4f4287 | 3 |
| 10 | 0x4f4288 | 0x4f428f | 2 |
| 11 | 0x4f4290 | 0x4f4293 | 1 |
| 12 | 0x4f4294 | 0x4f42cf | 15 |
| 13 | 0x4f42d0 | 0x4f42db | 3 |
| 14 | 0x4f42dc | 0x4f42e7 | 3 |
| 15 | 0x4f42e8 | 0x4f42eb | 1 |
| 16 | 0x4f42ec | 0x4f42ef | 1 |
| 17 | 0x4f42f0 | 0x4f42f3 | 1 |
| 18 | 0x4f42f4 | 0x4f42fb | 2 |
| 19 | 0x4f42fc | 0x4f430b | 4 |
| 20 | 0x4f430c | 0x4f4343 | 14 |
| 21 | 0x4f4344 | 0x4f4347 | 1 |
| 22 | 0x4f4348 | 0x4f4353 | 3 |
| 23 | 0x4f4354 | 0x4f4383 | 12 |
| 24 | 0x4f4384 | 0x4f43a7 | 9 |
| 25 | 0x4f43a8 | 0x4f43af | 2 |
| 26 | 0x4f43b0 | 0x4f43c7 | 6 |
| 27 | 0x4f43c8 | 0x4f440f | 18 |
| 28 | 0x4f4410 | 0x4f4433 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 10 | 14 |
| 15 | 16 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 24 |
| 24 | 25 |
| 24 | 26 |
| 19 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | iPedID | typedef int32 sdword |
| parameter | CurrCommand | typedef int32 sdword |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x318fc0, 8) |
| call_arg | callee: (ram, 0x3197f0, 8) |
| call_arg | callee: (ram, 0x322f50, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3197f0, 8) |
| call_arg | callee: (ram, 0x3315f0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3298d0, 8) |
| call_arg | callee: (ram, 0x325a00, 8) |
| call_arg | callee: (ram, 0x3197f0, 8) |
| call_arg | callee: (ram, 0x320a10, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GivePedScriptedTask["GivePedScriptedTask"]
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> GivePedScriptedTask
    GetPedsGroup_callee["GetPedsGroup"]
    GivePedScriptedTask -->|"call"| GetPedsGroup_callee
    AddTask_callee["AddTask"]
    GivePedScriptedTask -->|"call"| AddTask_callee
    SetTask_callee["SetTask"]
    GivePedScriptedTask -->|"call"| SetTask_callee
    GetVacantSlot_callee["GetVacantSlot"]
    GivePedScriptedTask -->|"call"| GetVacantSlot_callee
    SetAsAttractorScriptTask_callee["SetAsAttractorScriptTask"]
    GivePedScriptedTask -->|"call"| SetAsAttractorScriptTask_callee
    IsPlayer_callee["IsPlayer"]
    GivePedScriptedTask -->|"call"| IsPlayer_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    GivePedScriptedTask -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    GivePedScriptedTask -->|"call"| Add_callee
    GetVacantSlot_callee["GetVacantSlot"]
    GivePedScriptedTask -->|"call"| GetVacantSlot_callee
    Set_callee["Set"]
    GivePedScriptedTask -->|"call"| Set_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    GivePedScriptedTask -->|"call"| _CEventScriptCommand_callee
    SetScriptCommandTask_callee["SetScriptCommandTask"]
    GivePedScriptedTask -->|"call"| SetScriptCommandTask_callee
    GetTaskScriptCommand_callee["GetTaskScriptCommand"]
    GivePedScriptedTask -->|"call"| GetTaskScriptCommand_callee
    GetVacantSlot_callee["GetVacantSlot"]
    GivePedScriptedTask -->|"call"| GetVacantSlot_callee
    SetAsGroupTask_callee["SetAsGroupTask"]
    GivePedScriptedTask -->|"call"| SetAsGroupTask_callee
    None_callee[""]
    GivePedScriptedTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePedScriptedTask` | `CRunningScript` | `0x31a0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x4f4218` | No | Yes | GetPedsGroup |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x4f42cc` | No | Yes | AddTask |
| `SetTask` | `CScriptedBrainTaskStore` | `0x318fc0` | `0x4f4304` | No | Yes | SetTask |
| `GetVacantSlot` | `CPedScriptedTaskRecord` | `0x3197f0` | `0x4f430c` | No | Yes | GetVacantSlot |
| `SetAsAttractorScriptTask` | `CPedScriptedTaskRecordData` | `0x322f50` | `0x4f4340` | No | Yes | SetAsAttractorScriptTask |
| `IsPlayer` | `CPed` | `0x328750` | `0x4f434c` | No | Yes | IsPlayer |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4f4364` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4f4378` | No | Yes | Add |
| `GetVacantSlot` | `CPedScriptedTaskRecord` | `0x3197f0` | `0x4f4384` | No | Yes | GetVacantSlot |
| `Set` | `CPedScriptedTaskRecordData` | `0x3315f0` | `0x4f43a4` | No | Yes | Set |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4f43ac` | No | Yes | ~CEventScriptCommand |
| `SetScriptCommandTask` | `CPedGroupIntelligence` | `0x3298d0` | `0x4f43d8` | No | Yes | SetScriptCommandTask |
| `GetTaskScriptCommand` | `CPedGroupIntelligence` | `0x325a00` | `0x4f43e4` | No | Yes | GetTaskScriptCommand |
| `GetVacantSlot` | `CPedScriptedTaskRecord` | `0x3197f0` | `0x4f43ec` | No | Yes | GetVacantSlot |
| `SetAsGroupTask` | `CPedScriptedTaskRecordData` | `0x320a10` | `0x4f440c` | No | Yes | SetAsGroupTask |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4f4430` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e118` | — | — | DATA | No | Yes |
| `0x31a0dc` | CRunningScript::GivePedScriptedTask | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872a18` | — | — | INDIRECTION | No | Yes |
| `0x8b8a60` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

