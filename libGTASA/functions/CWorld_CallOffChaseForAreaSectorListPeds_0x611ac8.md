# Function: `CallOffChaseForAreaSectorListPeds`

> **Qualified Name:** `CWorld::CallOffChaseForAreaSectorListPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611ac8` |
| **Signature** | `void CallOffChaseForAreaSectorListPeds(CPtrList * list, float MinX, float MinY, float MaxX, float MaxY, float BiggerMinX, float BiggerMinY, float BiggerMaxX, float BiggerMaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x611ac8` .. `0x611cab` |

## Function Metadata

**Comment:**

World.cpp:5352
DWARF DIE: add338
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611ac8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void CallOffChaseForAreaSectorListPeds(CPtrList * list, float MinX, float MinY, float MaxX, float MaxY, float BiggerMinX, float BiggerMinY, float BiggerMaxX, float BiggerMaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RemovePursuitCop @ 0x31cf30 | CWanted
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: CCopPed * | CCopPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: CPtrList * | CPtrList
 * TYPE: float | float
 * TYPE: CWanted * | CWanted
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:5352
   DWARF DIE: add338
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::CallOffChaseForAreaSectorListPeds
               (CPtrList *list,float MinX,float MinY,float MaxX,float MaxY,float BiggerMinX,
               float BiggerMinY,float BiggerMaxX,float BiggerMaxY)

{
  CSimpleTransform *pCVar1;
  CCopPed *pCopPed;
  bool bVar2;
  CPedGroup *pCVar3;
  CPlayerPed *pCVar4;
  CCopPed *pCVar5;
  CPlayerPed *pCVar6;
  CTask *pCVar7;
  CVehicle *pCVar8;
  CWanted *this;
  CTaskSimpleStandStill *this_00;
  CMatrix *pCVar9;
  CPtrNode *pCVar10;
  CVehicle *pCVar11;
  float fVar12;
  CEventScriptCommand CStack_88;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar10 = list->m_pHead;
  while (pCVar10 != (CPtrNode *)0x0) {
    pCopPed = pCVar10->m_pVoid;
    pCVar10 = pCVar10->m_pNext;
    if ((pCopPed->super_CPed).super_CPhysical.super_CEntity.m_nScanCode != ms_nCurrentScanCode) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CPed * pLeader@[???] */
      (pCopPed->super_CPed).super_CPhysical.super_CEntity.m_nScanCode = ms_nCurrentScanCode;
      pCVar3 = CPedGroups::GetPedsGroup(&pCopPed->super_CPed);
      if (pCVar3 == (CPedGroup *)0x0) {
        pCVar4 = (CPlayerPed *)0x0;
      }
      else {
        pCVar4 = (CPlayerPed *)CPedGroupMembership::GetLeader(&pCVar3->m_membership);
      }
      pCVar5 = (CCopPed *)FindPlayerPed(-1);
      if ((pCopPed != pCVar5) && (pCVar6 = FindPlayerPed(-1), pCVar4 != pCVar6)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pCopPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCopPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
        fVar12 = (pCVar1->m_translate).super_RwV3d.x;
        if ((((MinX < fVar12) && (fVar12 < MaxX)) &&
            (fVar12 = (pCVar1->m_translate).super_RwV3d.y, MinY < fVar12)) && (fVar12 < MaxY)) {
                    /* Begin: lexical_block_4_3
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTaskKill@[???]
                       Unresolved local var: CTaskComplexDestroyCar * pTaskDestroy@[???]
                       Unresolved local var: CPed * pObjectivePed@[???]
                       Unresolved local var: CVehicle * pObjectiveVehicle@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
          pCVar7 = CTaskManager::FindActiveTaskByType
                             (&((pCopPed->super_CPed).m_pPedIntelligence)->m_taskManager,1000);
          if (pCVar7 == (CTask *)0x0) {
            pCVar4 = (CPlayerPed *)0x0;
          }
          else {
                    /* Begin: inline CPed * GetTargetPed(CTaskComplexKillPedOnFoot * this) */
            pCVar4 = (CPlayerPed *)pCVar7[2]._vptr_CTask;
          }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
          pCVar7 = CTaskManager::FindActiveTaskByType
                             (&((pCopPed->super_CPed).m_pPedIntelligence)->m_taskManager,0x3eb);
          if (pCVar7 == (CTask *)0x0) {
            pCVar11 = (CVehicle *)0x0;
          }
          else {
                    /* Begin: inline CVehicle * GetTargetVehicle(CTaskComplexDestroyCar * this) */
            pCVar11 = (CVehicle *)pCVar7[2]._vptr_CTask;
          }
          pCVar6 = FindPlayerPed(-1);
          if (((pCVar4 == pCVar6) ||
              ((pCVar11 != (CVehicle *)0x0 &&
               (pCVar8 = FindPlayerVehicle(-1,false), pCVar11 == pCVar8)))) &&
             (bVar2 = CPed::IsAlive(&pCopPed->super_CPed), bVar2)) {
                    /* Begin: lexical_block_4_3_6
                       Unresolved local var: CTaskSimpleStandStill * pTaskStandStill@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
            if ((pCopPed->super_CPed).m_nPedType == 6) {
              this = FindPlayerWanted(-1);
              CWanted::RemovePursuitCop(this,pCopPed);
            }
            this_00 = CTask::operator_new(0x28);
            CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,true,false,8.0);
            CEventScriptCommand::CEventScriptCommand(&CStack_88,3,(CTask *)this_00,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&((pCopPed->super_CPed).m_pPedIntelligence)->m_eventGroup,
                             &CStack_88.super_CEvent,false);
            CEventScriptCommand::~CEventScriptCommand(&CStack_88);
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611aec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 1 | `0x611aec` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x611b00` | **INT_NOTEQUAL** | `(unique, 0x10000223, 1)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x611b00` | **CBRANCH** | `` | `(ram, 0x611c88, 1), (unique, 0x10000223, 1)` | Conditional branch based on boolean condition |
| 4 | `0x611b00` | **MULTIEQUAL** | `(unique, 0x1000021b, 8)` | `(register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x611b00` | **MULTIEQUAL** | `(unique, 0x10000224, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000224, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x611b10` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 7 | `0x611b10` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x611b10` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x611b10` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x611b18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x611b18` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x611b18` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x611b18` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x611b18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x611b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000224, 2)` | Integer inequality comparison (!=) |
| 16 | `0x611b20` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x611b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000224, 2)` | Store value to memory address |
| 18 | `0x611b28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000224, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x611b28` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x611b28` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x611b28` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x611b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ae, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x611b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x1000033e, 8)` | Direct function call |
| 24 | `0x611b2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x611b2c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x611b30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x611b30` | **CBRANCH** | `` | `(ram, 0x611b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x611b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x611b38` | **CALL** | `(unique, 0x10000346, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x611b38` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x611b38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 32 | `0x611b40` | **BRANCH** | `` | `(ram, 0x611b48, 1)` | Unconditional jump to target address |
| 33 | `0x611b44` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x611b48` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x611b48` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x611b4c` | **CALL** | `(unique, 0x1000034e, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 37 | `0x611b4c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x611b4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000034e, 8)` | Type cast without changing bit representation |
| 39 | `0x611b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 40 | `0x611b54` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x611b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 42 | `0x611b5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x611b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 44 | `0x611b64` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x611b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x611b68` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x611b68` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x611b68` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x611b68` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x611b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x611b6c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x611b6c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x611b6c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x611b6c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x611b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x611b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x611b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x611b78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x611b78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032e, 8), (unique, 0x10000336, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x611b78` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x611b78` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x10000356, 8)` | Direct copy/assignment of a value |
| 62 | `0x611b78` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x611b7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 64 | `0x611b7c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x611b7c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x611b7c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x611b84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 68 | `0x611b84` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x611b88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 70 | `0x611b8c` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x611b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x611b90` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x611b90` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x611b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x611b98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 76 | `0x611b98` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x611b9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 78 | `0x611ba0` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x611ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x611ba4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x611ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x611bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x611bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4)` | Direct function call |
| 84 | `0x611bb0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x611bb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x611bb4` | **CBRANCH** | `` | `(ram, 0x611bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x611bb8` | **LOAD** | `(unique, 0x1000035e, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 88 | `0x611bb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x611bb8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x611bb8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 91 | `0x611bbc` | **BRANCH** | `` | `(ram, 0x611bc4, 1)` | Unconditional jump to target address |
| 92 | `0x611bc0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x611bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x611bc4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x611bc4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x611bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x611bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x611bd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3eb, 4)` | Direct function call |
| 99 | `0x611bd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x611bd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x611bd4` | **CBRANCH** | `` | `(ram, 0x611be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x611bd8` | **LOAD** | `(unique, 0x10000366, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 103 | `0x611bd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x611bd8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x611bd8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 106 | `0x611bdc` | **BRANCH** | `` | `(ram, 0x611be4, 1)` | Unconditional jump to target address |
| 107 | `0x611be0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x611be4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x611be8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 110 | `0x611be8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x611bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 112 | `0x611bf0` | **CBRANCH** | `` | `(ram, 0x611c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x611bf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x611bf4` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x611c00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 116 | `0x611c00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x611c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 118 | `0x611c08` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x611c0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x611c10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x1000036e, 8)` | Direct function call |
| 121 | `0x611c10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x611c10` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x611c14` | **CBRANCH** | `` | `(ram, 0x611c84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 124 | `0x611c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x611c18` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x611c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x611c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 128 | `0x611c20` | **CBRANCH** | `` | `(ram, 0x611c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x611c28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 130 | `0x611c28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x611c30` | **CALL** | `` | `(ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x48400, 8)` | Direct function call |
| 132 | `0x611c30` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x611c34` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x611c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 135 | `0x611c38` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x611c50` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 137 | `0x611c50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x611c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x611c64` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 140 | `0x611c64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x611c64` | **CAST** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x611c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x611c68` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x611c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x611c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x611c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x611c78` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000037e, 8), (c...` | Direct function call |
| 148 | `0x611c78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x611c78` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x611c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x611c80` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 152 | `0x611c80` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x611c88` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000224, 2)` | Direct copy/assignment of a value |
| 154 | `0x611ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x611ca8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCopPed | (unique, 0x48400, 8) | ? | — | 63 | 2195 | 2132 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 571 | 2131 | 1560 |
| pCVar1 | (unique, 0x1000032e, 8) | ? | — | 571 | 2187 | 1616 |
| pCVar1 | (unique, 0x10000336, 8) | ? | — | 571 | 2188 | 1617 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 110 | 2191 | 2081 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 985 | 2190 | 1205 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 123 | 985 | 862 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 439 | 985 | 546 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 270 | 984 | 714 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 984 | 2193 | 1209 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 438 | 984 | 546 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 89 | 2124 | 2035 |
| bVar2 | (register, 0x4000, 1) | ? | — | 296 | 301 | 5 |
| list | (register, 0x4000, 8) | ? | — | 2117 | 2117 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 213 | 213 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 178 | 178 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 1789 | 1789 | 0 |
| MaxX | (register, 0x5040, 4) | ? | — | 1774 | 1774 | 0 |
| BiggerMinY | (register, 0x50a0, 4) | ? | — | — | — | — |
| BiggerMinX | (register, 0x5080, 4) | ? | — | — | — | — |
| BiggerMaxY | (register, 0x50e0, 4) | ? | — | — | — | — |
| BiggerMaxX | (register, 0x50c0, 4) | ? | — | — | — | — |
| fVar12 | (register, 0x5000, 4) | ? | — | 160 | 1774 | 1614 |
| fVar12 | (register, 0x5000, 4) | ? | — | 195 | 1789 | 1594 |
| this | (register, 0x4000, 8) | ? | — | 319 | 322 | 3 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 282 | 287 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 240 | 2136 | 1896 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 257 | 2141 | 1884 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 118 | 123 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 265 | 270 | 5 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 276 | 991 | 715 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 991 | 2194 | 1203 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 437 | 991 | 554 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 65 | 2151 | 2086 |
| pCVar10 | (unique, 0x1000021b, 8) | ? | — | 52 | 2151 | 2099 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 39 | 2151 | 2112 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 130 | 2129 | 1999 |
| this_00 | (register, 0x4000, 8) | ? | — | 325 | 2196 | 1871 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| MinY | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |
| BiggerMinY | float | 1 |
| BiggerMinX | float | 1 |
| BiggerMaxY | float | 1 |
| BiggerMaxX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x611b78 | PTRSUB@0x611b7c, PTRSUB@0x611b90 |
| pCVar4 | (register, 0x40a0, 8) | 0x611b48 | INT_NOTEQUAL@0x611b60 |
| pCVar4 | (register, 0x40a0, 8) | 0x611bc4 | INT_EQUAL@0x611bec |
| pCVar11 | (register, 0x40b8, 8) | 0x611be4 | INT_NOTEQUAL@0x611bf4, INT_EQUAL@0x611c04 |
| pCVar10 | (unique, 0x1000021b, 8) | 0x611b00 | INT_NOTEQUAL@0x611b00, PTRSUB@0x611b10, PTRSUB@0x611b10 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 95

## Decompiler AST

Nodes: 341 | Edges: 340

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611ac8 | — |
| block_1 | BlockNode | B1 | 0x611b00 | — |
| block_2 | BlockNode | B2 | 0x611b10 | — |
| block_3 | BlockNode | B3 | 0x611b24 | — |
| block_4 | BlockNode | B4 | 0x611b44 | — |
| block_5 | BlockNode | B5 | 0x611b34 | — |
| block_6 | BlockNode | B6 | 0x611b48 | — |
| block_7 | BlockNode | B7 | 0x611b58 | — |
| block_8 | BlockNode | B8 | 0x611b68 | — |
| block_9 | BlockNode | B9 | 0x611b78 | — |
| block_10 | BlockNode | B10 | 0x611b78 | — |
| block_11 | BlockNode | B11 | 0x611b88 | — |
| block_12 | BlockNode | B12 | 0x611b90 | — |
| block_13 | BlockNode | B13 | 0x611b9c | — |
| block_14 | BlockNode | B14 | 0x611ba4 | — |
| block_15 | BlockNode | B15 | 0x611bc0 | — |
| block_16 | BlockNode | B16 | 0x611bb8 | — |
| block_17 | BlockNode | B17 | 0x611bc4 | — |
| block_18 | BlockNode | B18 | 0x611be0 | — |
| block_19 | BlockNode | B19 | 0x611bd8 | — |
| block_20 | BlockNode | B20 | 0x611be4 | — |
| block_21 | BlockNode | B21 | 0x611bf4 | — |
| block_22 | BlockNode | B22 | 0x611bf8 | — |
| block_23 | BlockNode | B23 | 0x611c0c | — |
| block_24 | BlockNode | B24 | 0x611c18 | — |
| block_25 | BlockNode | B25 | 0x611c24 | — |
| block_26 | BlockNode | B26 | 0x611c34 | — |
| block_27 | BlockNode | B27 | 0x611c88 | — |
| stmt_0 | StmtNode | load | 0x611aec | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x611aec | 1 |
| expr_3 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x611b00 | 2 |
| expr_5 | ExprNode | (unique, 0x10000223, 1) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x611b00 | 3 |
| expr_7 | ExprNode | None (ram, 0x611c88, 1), (unique, 0x10000223, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x611b00 | 4 |
| expr_9 | ExprNode | (unique, 0x1000021b, 8) (register, 0x40a8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x611b00 | 5 |
| expr_11 | ExprNode | (unique, 0x10000224, 2) (ram, 0xd18350, 2), (unique, 0x10000224, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | load | 0x611b10 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_14 | StmtNode | load | 0x611b10 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x611b10 | 8 |
| expr_17 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x611b10 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000021b, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x611b18 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x611b18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000123, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x611b18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x611b18 | 13 |
| expr_27 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x611b18 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029e, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x611b1c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000224, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x611b20 | 16 |
| expr_33 | ExprNode | None (ram, 0x611c84, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | store | 0x611b28 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000224, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x611b28 | 18 |
| expr_37 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000224, 2), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x611b28 | 19 |
| expr_39 | ExprNode | (unique, 0x10000133, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x611b28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x611b28 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x611b28 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ae, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | call | 0x611b2c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (unique, 0x1000033e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x611b2c | 24 |
| expr_49 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x611b2c | 25 |
| expr_51 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x611b30 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x611b30 | 27 |
| expr_55 | ExprNode | None (ram, 0x611b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x611b34 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | call | 0x611b38 | 29 |
| expr_59 | ExprNode | (unique, 0x10000346, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x611b38 | 30 |
| expr_61 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x611b38 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000346, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x611b40 | 32 |
| expr_65 | ExprNode | None (ram, 0x611b48, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x611b44 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x611b48 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x611b48 | 35 |
| expr_71 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_72 | StmtNode | call | 0x611b4c | 36 |
| expr_73 | ExprNode | (unique, 0x1000034e, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x611b4c | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x611b4c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x611b50 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x611b54 | 40 |
| expr_81 | ExprNode | None (ram, 0x611c84, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x611b5c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x611b5c | 42 |
| expr_85 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x611b60 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x611b64 | 44 |
| expr_89 | ExprNode | None (ram, 0x611c84, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x611b68 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x611b68 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x611b68 | 47 |
| expr_95 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x611b68 | 48 |
| expr_97 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x611b68 | 49 |
| expr_99 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x611b68 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fe, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x611b6c | 51 |
| expr_103 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x611b6c | 52 |
| expr_105 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x611b6c | 53 |
| expr_107 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x611b6c | 54 |
| expr_109 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x611b6c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030e, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x611b70 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x611b74 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x611b78 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x611b78 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x611b78 | 60 |
| expr_121 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x611b78 | 61 |
| expr_123 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000356, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x611b78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000356, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x611b7c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002de, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x611b7c | 64 |
| expr_129 | ExprNode | (unique, 0x10000173, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x611b7c | 65 |
| expr_131 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x611b7c | 66 |
| expr_133 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x611b84 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x611b84 | 68 |
| expr_137 | ExprNode | None (ram, 0x611c84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x611b88 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x611b8c | 70 |
| expr_141 | ExprNode | None (ram, 0x611c84, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x611b90 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x611b90 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x611b90 | 73 |
| expr_147 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x611b90 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026e, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x611b98 | 75 |
| expr_151 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x611b98 | 76 |
| expr_153 | ExprNode | None (ram, 0x611c84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x611b9c | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x611ba0 | 78 |
| expr_157 | ExprNode | None (ram, 0x611c84, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | load | 0x611ba4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x611ba4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x611ba4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x538, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x611bac | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x611bb0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8... | — | — |
| stmt_168 | StmtNode | assignment | 0x611bb0 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x611bb4 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x611bb4 | 86 |
| expr_173 | ExprNode | None (ram, 0x611bc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x611bb8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000035e, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x611bb8 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x611bb8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x611bb8 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x611bbc | 91 |
| expr_183 | ExprNode | None (ram, 0x611bc4, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x611bc0 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x611bc4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x611bc4 | 94 |
| expr_189 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x611bc4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x611bc4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b3, 8), (const, 0x538, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x611bcc | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x611bd0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3eb... | — | — |
| stmt_198 | StmtNode | assignment | 0x611bd0 | 99 |
| expr_199 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x101, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x611bd4 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x611bd4 | 101 |
| expr_203 | ExprNode | None (ram, 0x611be0, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | load | 0x611bd8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000366, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x611bd8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x611bd8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x611bd8 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000366, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x611bdc | 106 |
| expr_213 | ExprNode | None (ram, 0x611be4, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x611be0 | 107 |
| expr_215 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x611be4 | 108 |
| expr_217 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x611be8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x611be8 | 110 |
| expr_221 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x109, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x611bec | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x611bf0 | 112 |
| expr_225 | ExprNode | None (ram, 0x611c0c, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x611bf4 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x611bf4 | 114 |
| expr_229 | ExprNode | None (ram, 0x611c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | call | 0x611c00 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_232 | StmtNode | assignment | 0x611c00 | 116 |
| expr_233 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x611c04 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x611c08 | 118 |
| expr_237 | ExprNode | None (ram, 0x611c84, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x611c0c | 119 |
| expr_239 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_240 | StmtNode | call | 0x611c10 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x1000036e, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x611c10 | 121 |
| expr_243 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x128, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x611c10 | 122 |
| expr_245 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x611c14 | 123 |
| expr_247 | ExprNode | None (ram, 0x611c84, 1), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | load | 0x611c18 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x611c18 | 125 |
| expr_251 | ExprNode | (unique, 0x100001db, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x611c18 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x720, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x611c1c | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x611c20 | 128 |
| expr_257 | ExprNode | None (ram, 0x611c34, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | call | 0x611c28 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x611c28 | 130 |
| expr_261 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13f, 4) | — | — |
| stmt_262 | StmtNode | call | 0x611c30 | 131 |
| expr_263 | ExprNode | None (ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x611c30 | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x142, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x611c34 | 133 |
| expr_267 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_268 | StmtNode | call | 0x611c38 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x611c38 | 135 |
| expr_271 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x145, 4) | — | — |
| stmt_272 | StmtNode | call | 0x611c50 | 136 |
| expr_273 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1,... | — | — |
| stmt_274 | StmtNode | assignment | 0x611c50 | 137 |
| expr_275 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x150, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x611c54 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_278 | StmtNode | call | 0x611c64 | 139 |
| expr_279 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10... | — | — |
| stmt_280 | StmtNode | assignment | 0x611c64 | 140 |
| expr_281 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x611c64 | 141 |
| expr_283 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | load | 0x611c68 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x611c68 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x611c68 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x538, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x611c6c | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x611c74 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x611c78 | 147 |
| expr_295 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000037e, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x611c78 | 148 |
| expr_297 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x173, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x611c78 | 149 |
| expr_299 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x611c7c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_302 | StmtNode | call | 0x611c80 | 151 |
| expr_303 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x611c80 | 152 |
| expr_305 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x17c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x611c88 | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000224, 2) | — | — |
| stmt_308 | StmtNode | return | 0x611ca8 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x611ca8 | 155 |
| expr_311 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611aec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 1 | 0x611aec | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x611b00 | (unique, 0x10000223, 1) = int_notequal((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 1) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x611b00 | if ((unique, 0x10000223, 1)) goto (ram, 0x611c88, 1) |  | (ram, 0x611c88, 1), (unique, 0x10000223, 1) | inferred |
| 4 | 0x611b00 | (unique, 0x1000021b, 8) = phi((register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000021b, 8) | (register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x611b00 | (unique, 0x10000224, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000224, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000224, 2) | (ram, 0xd18350, 2), (unique, 0x10000224, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x611b10 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 7 | 0x611b10 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x611b10 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x611b10 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 10 | 0x611b18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x611b18 | (unique, 0x10000123, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 12 | 0x611b18 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 13 | 0x611b18 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 14 | 0x611b18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029e, 8), (const, 0x48, 8) | inferred |
| 15 | 0x611b1c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000224, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000224, 2) | inferred |
| 16 | 0x611b20 | if ((register, 0x108, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (register, 0x108, 1) | inferred |
| 17 | 0x611b28 | *((unique, 0xbe00, 8)) = (unique, 0x10000224, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000224, 2) | exact |
| 18 | 0x611b28 | (ram, 0xd18350, 2) = indirect((unique, 0x10000224, 2), (const, 0x57, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000224, 2), (const, 0x57, 4) | inferred |
| 19 | 0x611b28 | (unique, 0x10000133, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 20 | 0x611b28 | (unique, 0x10000236, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 21 | 0x611b28 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 22 | 0x611b28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ae, 8), (const, 0x48, 8) | inferred |
| 23 | 0x611b2c | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((unique, 0x1000033e, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (unique, 0x1000033e, 8) | inferred |
| 24 | 0x611b2c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x59, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x59, 4) | inferred |
| 25 | 0x611b2c | (unique, 0x1000033e, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x1000033e, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 26 | 0x611b30 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x611b30 | if ((unique, 0x31600, 1)) goto (ram, 0x611b44, 1) |  | (ram, 0x611b44, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x611b34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x611b38 | (unique, 0x10000346, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (unique, 0x10000346, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x611b38 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x64, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x64, 4) | inferred |
| 31 | 0x611b38 | (register, 0x4000, 8) = cast((unique, 0x10000346, 8)) | (register, 0x4000, 8) | (unique, 0x10000346, 8) | inferred |
| 32 | 0x611b40 | branch((ram, 0x611b48, 1)) |  | (ram, 0x611b48, 1) | inferred |
| 33 | 0x611b44 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x611b48 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 35 | 0x611b48 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 36 | 0x611b4c | (unique, 0x1000034e, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (unique, 0x1000034e, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 37 | 0x611b4c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x69, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x69, 4) | inferred |
| 38 | 0x611b4c | (register, 0x4000, 8) = cast((unique, 0x1000034e, 8)) | (register, 0x4000, 8) | (unique, 0x1000034e, 8) | inferred |
| 39 | 0x611b50 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x611b54 | if ((register, 0x108, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (register, 0x108, 1) | inferred |
| 41 | 0x611b5c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 42 | 0x611b5c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x76, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x76, 4) | inferred |
| 43 | 0x611b60 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x611b64 | if ((register, 0x108, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (register, 0x108, 1) | inferred |
| 45 | 0x611b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x611b68 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 47 | 0x611b68 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x611b68 | (unique, 0x100002be, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 49 | 0x611b68 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 50 | 0x611b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x18, 8) | inferred |
| 51 | 0x611b6c | (unique, 0x1000015b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 52 | 0x611b6c | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x611b6c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 54 | 0x611b6c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 55 | 0x611b6c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 56 | 0x611b70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 57 | 0x611b74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x611b78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x611b78 | (unique, 0x3b500, 8) = phi((unique, 0x1000032e, 8), (unique, 0x10000336, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | inferred |
| 60 | 0x611b78 | (unique, 0x1000032e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032e, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x611b78 | (unique, 0x10000336, 8) = copy((unique, 0x10000356, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000356, 8) | inferred |
| 62 | 0x611b78 | (unique, 0x10000356, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000356, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x611b7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 64 | 0x611b7c | (unique, 0x10000173, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x611b7c | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 66 | 0x611b7c | (unique, 0x100002de, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 67 | 0x611b84 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x611b84 | if ((unique, 0x2b00, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x611b88 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x611b8c | if ((register, 0x100, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (register, 0x100, 1) | inferred |
| 71 | 0x611b90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x611b90 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x611b90 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x611b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x4, 8) | inferred |
| 75 | 0x611b98 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x611b98 | if ((unique, 0x2b00, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (unique, 0x2b00, 1) | inferred |
| 77 | 0x611b9c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x611ba0 | if ((register, 0x100, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (register, 0x100, 1) | inferred |
| 79 | 0x611ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x611ba4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 81 | 0x611ba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x538, 8) | inferred |
| 82 | 0x611bac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 83 | 0x611bb0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4) | inferred |
| 84 | 0x611bb0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf0, 4) | inferred |
| 85 | 0x611bb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x611bb4 | if ((unique, 0x31600, 1)) goto (ram, 0x611bc0, 1) |  | (ram, 0x611bc0, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x611bb8 | (unique, 0x1000035e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000035e, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 88 | 0x611bb8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 89 | 0x611bb8 | (unique, 0x100001ab, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 90 | 0x611bb8 | (register, 0x40a0, 8) = cast((unique, 0x1000035e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000035e, 8) | inferred |
| 91 | 0x611bbc | branch((ram, 0x611bc4, 1)) |  | (ram, 0x611bc4, 1) | inferred |
| 92 | 0x611bc0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x611bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x611bc4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 95 | 0x611bc4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 96 | 0x611bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b3, 8), (const, 0x538, 8) | inferred |
| 97 | 0x611bcc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 98 | 0x611bd0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3eb, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3eb, 4) | inferred |
| 99 | 0x611bd0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x101, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x101, 4) | inferred |
| 100 | 0x611bd4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x611bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x611be0, 1) |  | (ram, 0x611be0, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x611bd8 | (unique, 0x10000366, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000366, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 103 | 0x611bd8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 104 | 0x611bd8 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 105 | 0x611bd8 | (register, 0x40b8, 8) = cast((unique, 0x10000366, 8)) | (register, 0x40b8, 8) | (unique, 0x10000366, 8) | inferred |
| 106 | 0x611bdc | branch((ram, 0x611be4, 1)) |  | (ram, 0x611be4, 1) | inferred |
| 107 | 0x611be0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x611be4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 109 | 0x611be8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 110 | 0x611be8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x109, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x109, 4) | inferred |
| 111 | 0x611bec | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x611bf0 | if ((register, 0x108, 1)) goto (ram, 0x611c0c, 1) |  | (ram, 0x611c0c, 1), (register, 0x108, 1) | inferred |
| 113 | 0x611bf4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x611bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x611c00 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 116 | 0x611c00 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11a, 4) | inferred |
| 117 | 0x611c04 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x611c08 | if ((register, 0x108, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (register, 0x108, 1) | inferred |
| 119 | 0x611c0c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 120 | 0x611c10 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x1000036e, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x1000036e, 8) | inferred |
| 121 | 0x611c10 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x128, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x128, 4) | inferred |
| 122 | 0x611c10 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x1000036e, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 123 | 0x611c14 | if ((register, 0x4000, 1)) goto (ram, 0x611c84, 1) |  | (ram, 0x611c84, 1), (register, 0x4000, 1) | inferred |
| 124 | 0x611c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x611c18 | (unique, 0x100001db, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 126 | 0x611c18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x720, 8) | inferred |
| 127 | 0x611c1c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 128 | 0x611c20 | if ((register, 0x108, 1)) goto (ram, 0x611c34, 1) |  | (ram, 0x611c34, 1), (register, 0x108, 1) | inferred |
| 129 | 0x611c28 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 130 | 0x611c28 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13f, 4) | inferred |
| 131 | 0x611c30 | (ram, 0x31cf30, 8)((register, 0x4000, 8), (unique, 0x48400, 8)) |  | (ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x48400, 8) | inferred |
| 132 | 0x611c30 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x142, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x142, 4) | inferred |
| 133 | 0x611c34 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 134 | 0x611c38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 135 | 0x611c38 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x145, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x145, 4) | inferred |
| 136 | 0x611c50 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 137 | 0x611c50 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x150, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x150, 4) | inferred |
| 138 | 0x611c54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 139 | 0x611c64 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10000376, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 140 | 0x611c64 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15f, 4) | inferred |
| 141 | 0x611c64 | (unique, 0x10000376, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x611c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x611c68 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 144 | 0x611c68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x538, 8) | inferred |
| 145 | 0x611c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 146 | 0x611c74 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 147 | 0x611c78 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000037e, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000037e, 8), ... | inferred |
| 148 | 0x611c78 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x173, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x173, 4) | inferred |
| 149 | 0x611c78 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000037e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 150 | 0x611c7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 151 | 0x611c80 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x611c80 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x17c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x17c, 4) | inferred |
| 153 | 0x611c88 | (ram, 0xd18350, 2) = copy((unique, 0x10000224, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000224, 2) | inferred |
| 154 | 0x611ca8 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x611ca8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x611ac8\n0x611b00"]
    BB1["Block 1\n0x611b00\n0x611b00"]
    BB2["Block 2\n0x611b10\n0x611b20"]
    BB3["Block 3\n0x611b24\n0x611b30"]
    BB4["Block 4\n0x611b44\n0x611b44"]
    BB5["Block 5\n0x611b34\n0x611b40"]
    BB6["Block 6\n0x611b48\n0x611b54"]
    BB7["Block 7\n0x611b58\n0x611b64"]
    BB8["Block 8\n0x611b68\n0x611b78"]
    BB9["Block 9\n0x611b78\n0x611b78"]
    BB10["Block 10\n0x611b78\n0x611b84"]
    BB11["Block 11\n0x611b88\n0x611b8c"]
    BB12["Block 12\n0x611b90\n0x611b98"]
    BB13["Block 13\n0x611b9c\n0x611ba0"]
    BB14["Block 14\n0x611ba4\n0x611bb4"]
    BB15["Block 15\n0x611bc0\n0x611bc0"]
    BB16["Block 16\n0x611bb8\n0x611bbc"]
    BB17["Block 17\n0x611bc4\n0x611bd4"]
    BB18["Block 18\n0x611be0\n0x611be0"]
    BB19["Block 19\n0x611bd8\n0x611bdc"]
    BB20["Block 20\n0x611be4\n0x611bf0"]
    BB21["Block 21\n0x611bf4\n0x611bf4"]
    BB22["Block 22\n0x611bf8\n0x611c08"]
    BB23["Block 23\n0x611c0c\n0x611c14"]
    BB24["Block 24\n0x611c18\n0x611c20"]
    BB25["Block 25\n0x611c24\n0x611c30"]
    BB26["Block 26\n0x611c34\n0x611c80"]
    BB27["Block 27\n0x611c88\n0x611ca8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB1
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB1
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611ac8 | 0x611b00 | 0 | 1 |
| 1 | 0x611b00 | 0x611b00 | 12 | 2 |
| 2 | 0x611b10 | 0x611b20 | 1 | 2 |
| 3 | 0x611b24 | 0x611b30 | 1 | 2 |
| 4 | 0x611b44 | 0x611b44 | 1 | 1 |
| 5 | 0x611b34 | 0x611b40 | 1 | 1 |
| 6 | 0x611b48 | 0x611b54 | 2 | 2 |
| 7 | 0x611b58 | 0x611b64 | 1 | 2 |
| 8 | 0x611b68 | 0x611b78 | 1 | 2 |
| 9 | 0x611b78 | 0x611b78 | 1 | 1 |
| 10 | 0x611b78 | 0x611b84 | 2 | 2 |
| 11 | 0x611b88 | 0x611b8c | 1 | 2 |
| 12 | 0x611b90 | 0x611b98 | 1 | 2 |
| 13 | 0x611b9c | 0x611ba0 | 1 | 2 |
| 14 | 0x611ba4 | 0x611bb4 | 1 | 2 |
| 15 | 0x611bc0 | 0x611bc0 | 1 | 1 |
| 16 | 0x611bb8 | 0x611bbc | 1 | 1 |
| 17 | 0x611bc4 | 0x611bd4 | 2 | 2 |
| 18 | 0x611be0 | 0x611be0 | 1 | 1 |
| 19 | 0x611bd8 | 0x611bdc | 1 | 1 |
| 20 | 0x611be4 | 0x611bf0 | 2 | 2 |
| 21 | 0x611bf4 | 0x611bf4 | 1 | 2 |
| 22 | 0x611bf8 | 0x611c08 | 1 | 2 |
| 23 | 0x611c0c | 0x611c14 | 2 | 2 |
| 24 | 0x611c18 | 0x611c20 | 1 | 2 |
| 25 | 0x611c24 | 0x611c30 | 1 | 1 |
| 26 | 0x611c34 | 0x611c80 | 2 | 1 |
| 27 | 0x611c88 | 0x611ca8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x611ac8\n0x611b03"]
    BB1["Block 1\n0x611b04\n0x611b0f"]
    BB2["Block 2\n0x611b10\n0x611b23"]
    BB3["Block 3\n0x611b24\n0x611b33"]
    BB4["Block 4\n0x611b34\n0x611b43"]
    BB5["Block 5\n0x611b44\n0x611b47"]
    BB6["Block 6\n0x611b48\n0x611b57"]
    BB7["Block 7\n0x611b58\n0x611b67"]
    BB8["Block 8\n0x611b68\n0x611b87"]
    BB9["Block 9\n0x611b88\n0x611b8f"]
    BB10["Block 10\n0x611b90\n0x611b9b"]
    BB11["Block 11\n0x611b9c\n0x611ba3"]
    BB12["Block 12\n0x611ba4\n0x611bb7"]
    BB13["Block 13\n0x611bb8\n0x611bbf"]
    BB14["Block 14\n0x611bc0\n0x611bc3"]
    BB15["Block 15\n0x611bc4\n0x611bd7"]
    BB16["Block 16\n0x611bd8\n0x611bdf"]
    BB17["Block 17\n0x611be0\n0x611be3"]
    BB18["Block 18\n0x611be4\n0x611bf3"]
    BB19["Block 19\n0x611bf4\n0x611bf7"]
    BB20["Block 20\n0x611bf8\n0x611c0b"]
    BB21["Block 21\n0x611c0c\n0x611c17"]
    BB22["Block 22\n0x611c18\n0x611c23"]
    BB23["Block 23\n0x611c24\n0x611c33"]
    BB24["Block 24\n0x611c34\n0x611c83"]
    BB25["Block 25\n0x611c84\n0x611c87"]
    BB26["Block 26\n0x611c88\n0x611cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611ac8 | 0x611b03 | 15 |
| 1 | 0x611b04 | 0x611b0f | 3 |
| 2 | 0x611b10 | 0x611b23 | 5 |
| 3 | 0x611b24 | 0x611b33 | 4 |
| 4 | 0x611b34 | 0x611b43 | 4 |
| 5 | 0x611b44 | 0x611b47 | 1 |
| 6 | 0x611b48 | 0x611b57 | 4 |
| 7 | 0x611b58 | 0x611b67 | 4 |
| 8 | 0x611b68 | 0x611b87 | 8 |
| 9 | 0x611b88 | 0x611b8f | 2 |
| 10 | 0x611b90 | 0x611b9b | 3 |
| 11 | 0x611b9c | 0x611ba3 | 2 |
| 12 | 0x611ba4 | 0x611bb7 | 5 |
| 13 | 0x611bb8 | 0x611bbf | 2 |
| 14 | 0x611bc0 | 0x611bc3 | 1 |
| 15 | 0x611bc4 | 0x611bd7 | 5 |
| 16 | 0x611bd8 | 0x611bdf | 2 |
| 17 | 0x611be0 | 0x611be3 | 1 |
| 18 | 0x611be4 | 0x611bf3 | 4 |
| 19 | 0x611bf4 | 0x611bf7 | 1 |
| 20 | 0x611bf8 | 0x611c0b | 5 |
| 21 | 0x611c0c | 0x611c17 | 3 |
| 22 | 0x611c18 | 0x611c23 | 3 |
| 23 | 0x611c24 | 0x611c33 | 4 |
| 24 | 0x611c34 | 0x611c83 | 20 |
| 25 | 0x611c84 | 0x611c87 | 1 |
| 26 | 0x611c88 | 0x611cab | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 1 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | MinY | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MaxX | float |
| parameter | BiggerMinY | float |
| parameter | BiggerMinX | float |
| parameter | BiggerMaxY | float |
| parameter | BiggerMaxX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31cf30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CallOffChaseForAreaSectorListPeds["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForArea_caller["CallOffChaseForArea"]
    CallOffChaseForArea_caller --> CallOffChaseForAreaSectorListPeds
    GetPedsGroup_callee["GetPedsGroup"]
    CallOffChaseForAreaSectorListPeds -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    CallOffChaseForAreaSectorListPeds -->|"call"| GetLeader_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CallOffChaseForAreaSectorListPeds -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CallOffChaseForAreaSectorListPeds -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CallOffChaseForAreaSectorListPeds -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CallOffChaseForAreaSectorListPeds -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CallOffChaseForAreaSectorListPeds -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    CallOffChaseForAreaSectorListPeds -->|"call"| FindPlayerVehicle_callee
    IsAlive_callee["IsAlive"]
    CallOffChaseForAreaSectorListPeds -->|"call"| IsAlive_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    CallOffChaseForAreaSectorListPeds -->|"call"| FindPlayerWanted_callee
    RemovePursuitCop_callee["RemovePursuitCop"]
    CallOffChaseForAreaSectorListPeds -->|"call"| RemovePursuitCop_callee
    operator_new_callee["operator_new"]
    CallOffChaseForAreaSectorListPeds -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CallOffChaseForAreaSectorListPeds -->|"call"| CTaskSimpleStandStill_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    CallOffChaseForAreaSectorListPeds -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    CallOffChaseForAreaSectorListPeds -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    CallOffChaseForAreaSectorListPeds -->|"call"| _CEventScriptCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallOffChaseForArea` | `CWorld` | `0x6116e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x611b2c` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x611b38` | No | Yes | GetLeader |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x611b4c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x611b5c` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x611bb0` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x611bd0` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x611be8` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x611c00` | No | Yes | FindPlayerVehicle |
| `IsAlive` | `CPed` | `0x326350` | `0x611c10` | No | Yes | IsAlive |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x611c28` | No | Yes | FindPlayerWanted |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` | `0x611c30` | No | Yes | RemovePursuitCop |
| `operator_new` | `CTask` | `0x32c460` | `0x611c38` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x611c50` | No | Yes | CTaskSimpleStandStill |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x611c64` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x611c78` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x611c80` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879df0` | — | — | INDIRECTION | No | Yes |
| `0x8d5d18` | — | — | DATA | No | Yes |
| `0x61182c` | CWorld::CallOffChaseForArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

