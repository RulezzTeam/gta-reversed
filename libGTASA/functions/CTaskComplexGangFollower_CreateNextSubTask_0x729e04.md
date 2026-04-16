# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGangFollower::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729e04` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGangFollower * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 249 |
| **Body Range** | `0x729e04` .. `0x72a1e7` |

## Function Metadata

**Comment:**

TaskGangs.cpp:993
DWARF DIE: f98205
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGangFollower * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729e04
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: CTask * CreateNextSubTask(CTaskComplexGangFollower * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveMember @ 0x31e6e0 | CPedGroupMembership
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWanderGang @ 0x323930 | CTaskComplexWanderGang
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CountMembers @ 0x3293b0 | CPedGroupMembership
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: int | int
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* TaskGangs.cpp:993
   DWARF DIE: f98205
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGangFollower * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexGangFollower::CreateNextSubTask(CTaskComplexGangFollower *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  CTaskComplexWanderGang *this_00;
  CPed *pCVar6;
  CTaskSimpleStandStill *this_01;
  CTaskComplexTurnToFaceEntityOrCoord *this_02;
  CTaskComplex *pCVar7;
  CTask *pCVar8;
  byte bVar9;
  CPedIntelligence *pCVar10;
  
                    /* Unresolved local var: bool stuck@[???] */
  if (this->m_pLeader == (CPed *)0x0) {
LAB_00729ec0:
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 & 0xfffeffffffffffff;
    return (CTask *)0x0;
  }
  iVar5 = pPed->m_pPedIntelligence->m_iStaticCounter;
  if ((((byte)this->field_0x51 >> 1 & 1) != 0) &&
     (iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar3 == 0x4ba)) {
    CPedGroupMembership::RemoveMember(&this->m_pPedGroup->m_membership,pPed);
    pCVar10 = pPed->m_pPedIntelligence;
    this_00 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    CTaskComplexWanderGang::CTaskComplexWanderGang
              (this_00,4,(UINT8)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 8.0),30000,true,0.5)
    ;
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar10->m_taskManager,(CTask *)this_00,4,false);
    goto LAB_00729ec0;
  }
  if (iVar5 < 0x1f) {
    iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if ((iVar5 != 0x38b) || (pCVar6 = this->m_pLeader, 3 < (int)pCVar6->m_eMoveState)) {
      iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if ((iVar5 == 0xcb) ||
         (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 == 0x1aa)) {
        if (((byte)this->field_0x51 >> 1 & 1) != 0) {
          pCVar7 = CTask::operator_new(0x28);
          pCVar6 = this->m_pLeader;
                    /* Begin: inline void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this,
                       CPed * pPed, int32 initialPause, bool8 playAnimAtEnd) */
          CTaskComplex::CTaskComplex(pCVar7);
          (pCVar7->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSignalAtPed_00938b28;
          *(CPed **)&pCVar7[1].super_CTask = pCVar6;
          *(undefined4 *)&pCVar7[1].super_CTask.m_pParent = 0;
          *(undefined2 *)((long)&pCVar7[1].super_CTask.m_pParent + 4) = 0;
          if (pCVar6 == (CPed *)0x0) {
            return &pCVar7->super_CTask;
          }
          CEntity::RegisterReference((CEntity *)pCVar6,(CEntity **)(pCVar7 + 1));
          return &pCVar7->super_CTask;
        }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
        if ((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 30.0) == 0x14) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: CPed * pMember@[???] */
          iVar5 = CPedGroupMembership::CountMembers(&this->m_pPedGroup->m_membership);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          pCVar6 = CPedGroupMembership::GetMember
                             (&this->m_pPedGroup->m_membership,
                              (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)iVar5));
          if (pCVar6 == pPed) {
            pCVar6 = CPedGroupMembership::GetLeader(&this->m_pPedGroup->m_membership);
          }
          if (pCVar6 != (CPed *)0x0) {
            this_02 = CTask::operator_new(0x38);
            CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                      (this_02,(CEntity *)pCVar6,0.5,0.2);
            return (CTask *)this_02;
          }
        }
        pCVar8 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar8[1].m_pParent = 0;
        pCVar8[1]._vptr_CTask = (_func_int **)0x0;
        pCVar8->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
        *(undefined4 *)((long)&pCVar8[1].m_pParent + 4) = 0x32;
        return pCVar8;
      }
      iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar5 == 0x2c5) {
                    /* WARNING: Could not recover jumptable at 0x0072a124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
        return (CTask *)(ulong)uVar4;
      }
      if (((byte)this->field_0x51 >> 2 & 1) != 0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: CTask * pSubTask@[???]
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset
                       seekPosCalculator@[???] */
        pCVar7 = CTask::operator_new(0x70);
        pCVar6 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
        CTaskComplex::CTaskComplex(pCVar7);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
        (pCVar7->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        *(CPed **)&pCVar7[1].super_CTask = pCVar6;
        pCVar7[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar7[2].m_pSubTask = 0;
        pCVar7[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)((long)&pCVar7[3].super_CTask._vptr_CTask + 4) = 0;
        *(undefined8 *)((long)&pCVar7[2].m_pSubTask + 4) = 0;
        pCVar7[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5f8;
        pCVar7[2].super_CTask._vptr_CTask = 0x4000000000000000;
        pCVar7[1].m_pSubTask = (CTask *)0x40a000003f000000;
        pCVar7[3].m_pSubTask = (CTask *)0x0;
        bVar9 = *(undefined1 *)((long)&pCVar7[4].super_CTask.m_pParent + 4);
        *(undefined4 *)&pCVar7[4].super_CTask = 0;
        *(undefined4 *)&pCVar7[4].super_CTask.m_pParent = 6;
        bVar9 = bVar9 & 0xf0;
        *(byte *)((long)&pCVar7[4].super_CTask.m_pParent + 4) = bVar9;
        if (pCVar6 != (CPed *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar6,(CEntity **)(pCVar7 + 1));
          bVar9 = *(undefined1 *)((long)&pCVar7[4].super_CTask.m_pParent + 4);
        }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
        pCVar8 = *(CTask **)&(this->m_offsetPos).super_RwV3d;
                    /* Begin: inline void
                       SetTrackingEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> *
                       this, bool b) */
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
        *(RwReal *)&pCVar7[4].super_CTask = (this->m_offsetPos).super_RwV3d.z;
        pCVar7[3].m_pSubTask = pCVar8;
        *(byte *)((long)&pCVar7[4].super_CTask.m_pParent + 4) = bVar9 | 8;
        *(undefined4 *)&pCVar7[4].super_CTask.m_pParent = 7;
        return &pCVar7->super_CTask;
      }
      goto LAB_00729f50;
    }
  }
  else {
    pCVar6 = this->m_pLeader;
  }
  if ((pCVar6 != (CPed *)0x0) && (bVar2 = CPed::IsPlayer(pCVar6), bVar2)) {
    CPed::Say(pPed,0x5a,0,0.3,'\0','\0','\0');
  }
LAB_00729f50:
  this_01 = CTask::operator_new(0x28);
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,500,false,false,8.0);
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x729e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x729e24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x729e24` | **CBRANCH** | `` | `(ram, 0x729ec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x729e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x729e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x729e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x729e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x729e30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x729e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x729e34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000147, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x729e34` | **CBRANCH** | `` | `(ram, 0x729ed8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x729e34` | **INT_RIGHT** | `(unique, 0x10000146, 1)` | `(unique, 0x10000868, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x729e34` | **INT_AND** | `(unique, 0x10000147, 1)` | `(unique, 0x10000146, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x729e34` | **CAST** | `(unique, 0x10000868, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x729e38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x729e38` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x729e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x729e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 19 | `0x729e3c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x729e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x729e40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x729e44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x729e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4ba, 4)` | Integer equality comparison (==) |
| 24 | `0x729e4c` | **CBRANCH** | `` | `(ram, 0x729ed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x729e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x729e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x729e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x729e5c` | **CALL** | `` | `(ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x729e60` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x729e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x729e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 32 | `0x729e70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 33 | `0x729e84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 34 | `0x729e88` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 35 | `0x729e8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 36 | `0x729e94` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 37 | `0x729e94` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 38 | `0x729ea8` | **CALL** | `` | `(ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 39 | `0x729ea8` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x729eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x729ebc` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100009c7, 8), (c...` | Direct function call |
| 42 | `0x729ebc` | **CAST** | `(unique, 0x100009c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x729ec0` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x729ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x729ec4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8)` | Load value from memory address |
| 46 | `0x729ec4` | **CAST** | `(unique, 0x100009cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x729ecc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 48 | `0x729ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 49 | `0x729ed0` | **CAST** | `(unique, 0x100009d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x729ee8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 51 | `0x729ee8` | **CBRANCH** | `` | `(ram, 0x729ef8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x729eec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x729eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x729ef8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x729ef8` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x729ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x729efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 58 | `0x729efc` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x729f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x729f00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x729f04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x729f08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 63 | `0x729f0c` | **CBRANCH** | `` | `(ram, 0x729f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x729f10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x729f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x729f14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x729f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x729f1c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3, 4), (unique, 0x10000869, 4)` | Signed integer less-than (<) |
| 69 | `0x729f1c` | **CBRANCH** | `` | `(ram, 0x729f88, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x729f1c` | **CAST** | `(unique, 0x10000869, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 71 | `0x729f20` | **INT_NOTEQUAL** | `(unique, 0x10000557, 1)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x729f20` | **CBRANCH** | `` | `(ram, 0x729f50, 1), (unique, 0x10000557, 1)` | Conditional branch based on boolean condition |
| 73 | `0x729f20` | **MULTIEQUAL** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x729f24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000054f, 8)` | Direct function call |
| 75 | `0x729f28` | **CBRANCH** | `` | `(ram, 0x729f50, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x729f4c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x5a, 2), (const, ...` | Direct function call |
| 77 | `0x729f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 78 | `0x729f6c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 79 | `0x729f70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x729f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x729f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x729f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 83 | `0x729f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x729f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x729f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 86 | `0x729f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 87 | `0x729f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009b7, 8)` | Return from current function |
| 88 | `0x729f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008a6, 8)` | Return from current function |
| 89 | `0x729f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008ae, 8)` | Return from current function |
| 90 | `0x729f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 91 | `0x729f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008be, 8)` | Return from current function |
| 92 | `0x729f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009bf, 8)` | Return from current function |
| 93 | `0x729f84` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x729f84` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x729f84` | **CAST** | `(unique, 0x100008be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x729f84` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x729f84` | **CAST** | `(unique, 0x100009bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x729f88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x729f88` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x729f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x729f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 102 | `0x729f8c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x729f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x729f90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x729f94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x729f98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 107 | `0x729f9c` | **CBRANCH** | `` | `(ram, 0x729fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x729fa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x729fa0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x729fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x729fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 112 | `0x729fa4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x729fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x729fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x729fac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x729fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1aa, 4)` | Integer equality comparison (==) |
| 117 | `0x729fb4` | **CBRANCH** | `` | `(ram, 0x72a0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x729fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x729fb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x729fbc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000149, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x729fbc` | **CBRANCH** | `` | `(ram, 0x72a074, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x729fbc` | **INT_RIGHT** | `(unique, 0x10000148, 1)` | `(unique, 0x1000086d, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x729fbc` | **INT_AND** | `(unique, 0x10000149, 1)` | `(unique, 0x10000148, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x729fbc` | **CAST** | `(unique, 0x1000086d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 125 | `0x729fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 126 | `0x729fcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 127 | `0x729fd0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 128 | `0x729fd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 129 | `0x729fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 130 | `0x729fe0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 131 | `0x729fe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 132 | `0x729fe8` | **CBRANCH** | `` | `(ram, 0x72a0b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x729fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x729fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x729ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x729ff4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3293b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x729ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 138 | `0x72a000` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 139 | `0x72a004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x72a004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x72a008` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 142 | `0x72a00c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 143 | `0x72a010` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 144 | `0x72a014` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x72a018` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 146 | `0x72a01c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72a020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 148 | `0x72a028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 149 | `0x72a02c` | **CBRANCH** | `` | `(ram, 0x72a040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x72a030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x72a030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x72a034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x72a038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 154 | `0x72a040` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x72a040` | **CBRANCH** | `` | `(ram, 0x72a0b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x72a040` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x72a048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 158 | `0x72a06c` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100008b6, 8), (...` | Direct function call |
| 159 | `0x72a06c` | **CAST** | `(unique, 0x100008b6, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 160 | `0x72a078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 161 | `0x72a07c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x72a07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x72a084` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x72a098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000578, 8), (unique, 0x1000086e, 8)` | Store value to memory address |
| 165 | `0x72a098` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0x938b28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x72a098` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x72a098` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x72a098` | **CAST** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 169 | `0x72a09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000876, 8), (register, 0x4098, 8)` | Store value to memory address |
| 170 | `0x72a09c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x72a09c` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72a09c` | **CAST** | `(unique, 0x10000876, 8)` | `(unique, 0x10000838, 8)` | Type cast without changing bit representation |
| 173 | `0x72a0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087e, 8), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x72a0a0` | **PTRADD** | `(unique, 0x100005ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x72a0a0` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x72a0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x72a0a0` | **CAST** | `(unique, 0x1000087e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 178 | `0x72a0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 179 | `0x72a0a4` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x72a0a4` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x72a0a4` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x10000612, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x72a0a4` | **INT_ADD** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000886, 8), (const, 0x4, 8)` | Integer addition |
| 183 | `0x72a0a4` | **CAST** | `(unique, 0x10000886, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 184 | `0x72a0a4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088e, 8)` | Type cast without changing bit representation |
| 185 | `0x72a0a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x72a0a8` | **CBRANCH** | `` | `(ram, 0x729f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x72a0b0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000896, 8), (unique, 0x1000089e, 8)` | Direct function call |
| 188 | `0x72a0b0` | **CAST** | `(unique, 0x10000896, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 189 | `0x72a0b0` | **CAST** | `(unique, 0x1000089e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 190 | `0x72a0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 191 | `0x72a0c4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100008c6, 8)` | Direct function call |
| 192 | `0x72a0c4` | **CAST** | `(unique, 0x100008c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 193 | `0x72a0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ce, 8), (const, 0x0, 2)` | Store value to memory address |
| 194 | `0x72a0d4` | **PTRADD** | `(unique, 0x10000632, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x72a0d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000632, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x72a0d4` | **CAST** | `(unique, 0x100008ce, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 197 | `0x72a0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 8)` | Store value to memory address |
| 198 | `0x72a0d8` | **PTRADD** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x72a0d8` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x72a0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8), (unique, 0x100008d6, 8)` | Store value to memory address |
| 201 | `0x72a0e0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x72a0e0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x72a0e0` | **CAST** | `(unique, 0x100008d6, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 204 | `0x72a0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0x32, 4)` | Store value to memory address |
| 205 | `0x72a0e4` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x72a0e4` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x72a0e4` | **INT_ADD** | `(unique, 0x100008e6, 8)` | `(unique, 0x100008de, 8), (const, 0x4, 8)` | Integer addition |
| 208 | `0x72a0e4` | **CAST** | `(unique, 0x100008de, 8)` | `(unique, 0x10000652, 8)` | Type cast without changing bit representation |
| 209 | `0x72a0e4` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x100008e6, 8)` | Type cast without changing bit representation |
| 210 | `0x72a0ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x72a0ec` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x72a0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000307, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72a0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8)` | Load value from memory address |
| 214 | `0x72a0f0` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x72a0f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x72a0f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x72a0f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 218 | `0x72a0fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 219 | `0x72a100` | **CBRANCH** | `` | `(ram, 0x72a128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x72a104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8)` | Load value from memory address |
| 221 | `0x72a104` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x72a104` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x72a104` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x72a114` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x72a114` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x72a124` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 227 | `0x72a124` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 228 | `0x72a124` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 229 | `0x72a124` | **INT_ZEXT** | `(unique, 0x100008ee, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x72a124` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008ee, 8)` | Type cast without changing bit representation |
| 231 | `0x72a128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x72a128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x72a12c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x72a12c` | **CBRANCH** | `` | `(ram, 0x729f50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x72a12c` | **INT_RIGHT** | `(unique, 0x1000014a, 1)` | `(unique, 0x100008f6, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x72a12c` | **INT_AND** | `(unique, 0x1000014b, 1)` | `(unique, 0x1000014a, 1), (const, 0x1, 1)` | Bitwise AND |
| 237 | `0x72a12c` | **CAST** | `(unique, 0x100008f6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 238 | `0x72a134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 239 | `0x72a138` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x72a138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x72a140` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x72a16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8), (unique, 0x100008f7, 8)` | Store value to memory address |
| 243 | `0x72a16c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x72a16c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x72a16c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x72a16c` | **CAST** | `(unique, 0x100008f7, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 247 | `0x72a178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 248 | `0x72a178` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x72a178` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x72a178` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000848, 8)` | Type cast without changing bit representation |
| 251 | `0x72a17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 252 | `0x72a17c` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x72a17c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x72a17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x72a180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000907, 8), (const, 0x0, 2)` | Store value to memory address |
| 256 | `0x72a180` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x72a180` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x1000068a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x72a180` | **CAST** | `(unique, 0x10000907, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 259 | `0x72a184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 260 | `0x72a184` | **PTRADD** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x72a184` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x72a184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x72a188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 2)` | Store value to memory address |
| 264 | `0x72a188` | **PTRADD** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x72a188` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x72a188` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x72a188` | **INT_ADD** | `(unique, 0x10000917, 8)` | `(unique, 0x1000090f, 8), (const, 0x4, 8)` | Integer addition |
| 268 | `0x72a188` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0x100006d2, 8)` | Type cast without changing bit representation |
| 269 | `0x72a188` | **CAST** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000917, 8)` | Type cast without changing bit representation |
| 270 | `0x72a18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0x0, 8)` | Store value to memory address |
| 271 | `0x72a18c` | **PTRADD** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x72a18c` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x72a18c` | **INT_ADD** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (const, 0x4, 8)` | Integer addition |
| 274 | `0x72a18c` | **CAST** | `(unique, 0x1000091f, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 275 | `0x72a18c` | **CAST** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000927, 8)` | Type cast without changing bit representation |
| 276 | `0x72a190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000092f, 8)` | Store value to memory address |
| 277 | `0x72a190` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x72a190` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x72a190` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x72a190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000702, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x72a190` | **CAST** | `(unique, 0x1000092f, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 282 | `0x72a194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000937, 8), (const, 0x400000000000000...` | Store value to memory address |
| 283 | `0x72a194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x40a000003f00000...` | Store value to memory address |
| 284 | `0x72a194` | **PTRADD** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x72a194` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x1000071a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x72a194` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x72a194` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x72a194` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x72a198` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 290 | `0x72a198` | **PTRADD** | `(unique, 0x10000732, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x72a198` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000732, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x72a19c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x72a19c` | **PTRADD** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x72a19c` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x72a19c` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x1000074a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x72a19c` | **INT_ADD** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x4, 8)` | Integer addition |
| 297 | `0x72a19c` | **CAST** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000075a, 8)` | Type cast without changing bit representation |
| 298 | `0x72a19c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000947, 8)` | Type cast without changing bit representation |
| 299 | `0x72a1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x72a1a4` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x72a1a4` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x72a1a4` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 303 | `0x72a1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000957, 8), (const, 0x6, 4)` | Store value to memory address |
| 304 | `0x72a1a8` | **PTRADD** | `(unique, 0x10000772, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x72a1a8` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x72a1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000077a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x72a1a8` | **CAST** | `(unique, 0x10000957, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 308 | `0x72a1ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 309 | `0x72a1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 310 | `0x72a1b0` | **PTRADD** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x72a1b0` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x72a1b0` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x1000079a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x72a1b0` | **INT_ADD** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (const, 0x4, 8)` | Integer addition |
| 314 | `0x72a1b0` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x100007aa, 8)` | Type cast without changing bit representation |
| 315 | `0x72a1b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000967, 8)` | Type cast without changing bit representation |
| 316 | `0x72a1b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 317 | `0x72a1b4` | **CBRANCH** | `` | `(ram, 0x72a1c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 318 | `0x72a1bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000096f, 8), (unique, 0x10000977, 8)` | Direct function call |
| 319 | `0x72a1bc` | **CAST** | `(unique, 0x1000096f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 320 | `0x72a1bc` | **CAST** | `(unique, 0x10000977, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 321 | `0x72a1c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 322 | `0x72a1c0` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x72a1c0` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x72a1c0` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x72a1c0` | **INT_ADD** | `(unique, 0x10000987, 8)` | `(unique, 0x1000097f, 8), (const, 0x4, 8)` | Integer addition |
| 326 | `0x72a1c0` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0x100007d2, 8)` | Type cast without changing bit representation |
| 327 | `0x72a1c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000987, 8)` | Type cast without changing bit representation |
| 328 | `0x72a1c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x72a1c4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24300, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x72a1c4` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x72a1c4` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x72a1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x72a1c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098f, 8)` | Load value from memory address |
| 334 | `0x72a1c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x72a1c8` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x72a1c8` | **CAST** | `(unique, 0x1000098f, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 337 | `0x72a1cc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4040, 1), (const, 0x8, 1)` | Bitwise OR |
| 338 | `0x72a1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000997, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 339 | `0x72a1d4` | **PTRADD** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x72a1d4` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x72a1d4` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0x10000860, 8)` | Type cast without changing bit representation |
| 342 | `0x72a1d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8)` | Store value to memory address |
| 343 | `0x72a1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 344 | `0x72a1dc` | **PTRADD** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x72a1dc` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x72a1dc` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x72a1dc` | **INT_ADD** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000099f, 8), (const, 0x4, 8)` | Integer addition |
| 348 | `0x72a1dc` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000802, 8)` | Type cast without changing bit representation |
| 349 | `0x72a1dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a7, 8)` | Type cast without changing bit representation |
| 350 | `0x72a1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009af, 8), (const, 0x7, 4)` | Store value to memory address |
| 351 | `0x72a1e0` | **PTRADD** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x72a1e0` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x72a1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x72a1e0` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 80 | 2896 | 2816 |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 3180 | 3097 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 39 | 195 | 156 |
| iVar5 | (register, 0x4000, 4) | ? | — | 252 | 258 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 292 | 298 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 312 | 318 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 388 | 401 | 13 |
| iVar5 | (register, 0x4000, 4) | ? | — | 555 | 561 | 6 |
| this | (register, 0x4000, 8) | ? | — | 599 | 2996 | 2397 |
| this_01 | (register, 0x4000, 8) | ? | — | 204 | 3045 | 2841 |
| pCVar6 | (unique, 0x1000054f, 8) | ? | — | 219 | 3008 | 2789 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 198 | 3008 | 2810 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 266 | 3008 | 2742 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 426 | 1780 | 1354 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 449 | 1780 | 1331 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 514 | 3141 | 2627 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 614 | 3169 | 2555 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 451 | 3145 | 2694 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 512 | 3052 | 2540 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 612 | 3117 | 2505 |
| this_02 | (register, 0x4000, 8) | ? | — | 457 | 3042 | 2585 |
| bVar9 | (unique, 0x24300, 1) | ? | — | 693 | 2576 | 1883 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 700 | 2576 | 1876 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 679 | 2573 | 1894 |
| bVar9 | (register, 0x4040, 1) | ? | — | 2576 | 2578 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 483 | 3147 | 2664 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 706 | 715 | 9 |
| bVar2 | (register, 0x4000, 1) | ? | — | 219 | 224 | 5 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2899 | 3182 | 283 |
| uVar4 | (register, 0x4000, 4) | ? | — | 334 | 342 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 391 | 392 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 599 | 1334 | 735 |
| uVar4 | (register, 0x4000, 4) | ? | — | 86 | 97 | 11 |
| iVar3 | (register, 0x4000, 4) | ? | — | 54 | 60 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 78 | 2897 | 2819 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskComplexWanderGang * | (register, 0x4000, 8) |
| this | CTaskComplexGangFollower * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar6 | CPed * | (register, 0x4000, 8) |
| pCVar6 | CPed * | (register, 0x4000, 8) |
| pCVar6 | CPed * | (register, 0x4000, 8) |
| pCVar6 | CPed * | (register, 0x4000, 8) |
| pCVar7 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar7 | CTaskComplex * | (register, 0x4000, 8) |
| this_02 | CTaskComplexTurnToFaceEntityOrCoord * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (unique, 0x1000054f, 8) | 0x729f20 | INT_NOTEQUAL@0x729f20, CALL@0x729f24 |
| pCVar6 | (register, 0x40b0, 8) | 0x72a040 | INT_NOTEQUAL@0x72a040, CAST@0x72a06c |
| bVar9 | (register, 0x4040, 1) | 0x72a1c4 | INT_OR@0x72a1cc |

### SSA Def-Use Graph

Nodes: 35 | Edges: 138

## Decompiler AST

Nodes: 742 | Edges: 741

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729e04 | — |
| block_1 | BlockNode | B1 | 0x729e28 | — |
| block_2 | BlockNode | B2 | 0x729e38 | — |
| block_3 | BlockNode | B3 | 0x729ed8 | — |
| block_4 | BlockNode | B4 | 0x729ef8 | — |
| block_5 | BlockNode | B5 | 0x729f10 | — |
| block_6 | BlockNode | B6 | 0x729f88 | — |
| block_7 | BlockNode | B7 | 0x729fa0 | — |
| block_8 | BlockNode | B8 | 0x729fb8 | — |
| block_9 | BlockNode | B9 | 0x72a074 | — |
| block_10 | BlockNode | B10 | 0x729f70 | — |
| block_11 | BlockNode | B11 | 0x729f70 | — |
| block_12 | BlockNode | B12 | 0x729fc0 | — |
| block_13 | BlockNode | B13 | 0x729fec | — |
| block_14 | BlockNode | B14 | 0x72a030 | — |
| block_15 | BlockNode | B15 | 0x72a040 | — |
| block_16 | BlockNode | B16 | 0x729f70 | — |
| block_17 | BlockNode | B17 | 0x729f70 | — |
| block_18 | BlockNode | B18 | 0x72a0ec | — |
| block_19 | BlockNode | B19 | 0x72a104 | — |
| block_20 | BlockNode | B20 | 0x72a128 | — |
| block_21 | BlockNode | B21 | 0x72a130 | — |
| block_22 | BlockNode | B22 | 0x72a1b8 | — |
| block_23 | BlockNode | B23 | 0x729f70 | — |
| block_24 | BlockNode | B24 | 0x729eec | — |
| block_25 | BlockNode | B25 | 0x729f20 | — |
| block_26 | BlockNode | B26 | 0x729f24 | — |
| block_27 | BlockNode | B27 | 0x729f2c | — |
| block_28 | BlockNode | B28 | 0x729f50 | — |
| block_29 | BlockNode | B29 | 0x729e50 | — |
| block_30 | BlockNode | B30 | 0x729ec0 | — |
| stmt_0 | StmtNode | load | 0x729e1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x729e1c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x729e24 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x729e24 | 3 |
| expr_7 | ExprNode | None (ram, 0x729ec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x729e28 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x729e28 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | load | 0x729e2c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x729e2c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_16 | StmtNode | load | 0x729e30 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x729e30 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x729e34 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000147, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x729e34 | 11 |
| expr_23 | ExprNode | None (ram, 0x729ed8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x729e34 | 12 |
| expr_25 | ExprNode | (unique, 0x10000146, 1) (unique, 0x10000868, 1), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x729e34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000147, 1) (unique, 0x10000146, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x729e34 | 14 |
| expr_29 | ExprNode | (unique, 0x10000868, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | load | 0x729e38 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x729e38 | 16 |
| expr_33 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x729e38 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x729e3c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x729e3c | 19 |
| expr_39 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x729e40 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x729e40 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x729e44 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x729e48 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4ba, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x729e4c | 24 |
| expr_49 | ExprNode | None (ram, 0x729ed8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x729e50 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x729e50 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x729e58 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | call | 0x729e5c | 28 |
| expr_57 | ExprNode | None (ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | load | 0x729e60 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x729e60 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_62 | StmtNode | call | 0x729e68 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | call | 0x729e70 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x729e84 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x729e88 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x729e8c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x729e94 | 36 |
| expr_73 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x729e94 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_76 | StmtNode | call | 0x729ea8 | 38 |
| expr_77 | ExprNode | None (ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x729ea8 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x729eac | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x729ebc | 41 |
| expr_83 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100009c7, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x729ebc | 42 |
| expr_85 | ExprNode | (unique, 0x100009c7, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x729ec0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x729ec0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x729ec4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100009cf, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x729ec4 | 46 |
| expr_93 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x729ecc | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_96 | StmtNode | store | 0x729ed0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d7, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x729ed0 | 49 |
| expr_99 | ExprNode | (unique, 0x100009d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x729ee8 | 50 |
| expr_101 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x729ee8 | 51 |
| expr_103 | ExprNode | None (ram, 0x729ef8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x729eec | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x729eec | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | load | 0x729ef8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x729ef8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x729ef8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x729efc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x729efc | 58 |
| expr_117 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x729f00 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x729f00 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x729f04 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x729f08 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x729f0c | 63 |
| expr_127 | ExprNode | None (ram, 0x729f88, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x729f10 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x729f10 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | load | 0x729f14 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x729f14 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x729f1c | 68 |
| expr_137 | ExprNode | (unique, 0x2200, 1) (const, 0x3, 4), (unique, 0x10000869, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x729f1c | 69 |
| expr_139 | ExprNode | None (ram, 0x729f88, 1), (unique, 0x2200, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x729f1c | 70 |
| expr_141 | ExprNode | (unique, 0x10000869, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x729f20 | 71 |
| expr_143 | ExprNode | (unique, 0x10000557, 1) (unique, 0x1000054f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x729f20 | 72 |
| expr_145 | ExprNode | None (ram, 0x729f50, 1), (unique, 0x10000557, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x729f20 | 73 |
| expr_147 | ExprNode | (unique, 0x1000054f, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | call | 0x729f24 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x1000054f, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x729f28 | 75 |
| expr_151 | ExprNode | None (ram, 0x729f50, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | call | 0x729f4c | 76 |
| expr_153 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x5a, 2), (const, 0x0... | — | — |
| stmt_154 | StmtNode | call | 0x729f54 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | call | 0x729f6c | 78 |
| expr_157 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x729f70 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x729f70 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x729f70 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x729f70 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x729f70 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x729f70 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x729f70 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | return | 0x729f84 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | return | 0x729f84 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (unique, 0x100009b7, 8) | — | — |
| stmt_176 | StmtNode | return | 0x729f84 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (unique, 0x100008a6, 8) | — | — |
| stmt_178 | StmtNode | return | 0x729f84 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (unique, 0x100008ae, 8) | — | — |
| stmt_180 | StmtNode | return | 0x729f84 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | return | 0x729f84 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (unique, 0x100008be, 8) | — | — |
| stmt_184 | StmtNode | return | 0x729f84 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (unique, 0x100009bf, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x729f84 | 93 |
| expr_187 | ExprNode | (unique, 0x100008a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x729f84 | 94 |
| expr_189 | ExprNode | (unique, 0x100008ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x729f84 | 95 |
| expr_191 | ExprNode | (unique, 0x100008be, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x729f84 | 96 |
| expr_193 | ExprNode | (unique, 0x100009b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x729f84 | 97 |
| expr_195 | ExprNode | (unique, 0x100009bf, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | load | 0x729f88 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x729f88 | 99 |
| expr_199 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x729f88 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000227, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | load | 0x729f8c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x729f8c | 102 |
| expr_205 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x729f90 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x729f90 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x729f94 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x729f98 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x729f9c | 107 |
| expr_215 | ExprNode | None (ram, 0x729fb8, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x729fa0 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x729fa0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x729fa0 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x729fa4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x729fa4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x729fa8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x729fa8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x729fac | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x729fb0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1aa, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x729fb4 | 117 |
| expr_235 | ExprNode | None (ram, 0x72a0ec, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x729fb8 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x729fb8 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x729fbc | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000149, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x729fbc | 121 |
| expr_243 | ExprNode | None (ram, 0x72a074, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x729fbc | 122 |
| expr_245 | ExprNode | (unique, 0x10000148, 1) (unique, 0x1000086d, 1), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x729fbc | 123 |
| expr_247 | ExprNode | (unique, 0x10000149, 1) (unique, 0x10000148, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x729fbc | 124 |
| expr_249 | ExprNode | (unique, 0x1000086d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | call | 0x729fc0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x729fcc | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x729fd0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x729fd8 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x729fdc | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x729fe0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x729fe4 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x14, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x729fe8 | 132 |
| expr_265 | ExprNode | None (ram, 0x72a0b8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x729fec | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x729fec | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x729ff0 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | call | 0x729ff4 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x3293b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | call | 0x729ffc | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72a000 | 138 |
| expr_277 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_278 | StmtNode | load | 0x72a004 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72a004 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72a008 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x72a00c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x72a010 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x72a014 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x72a018 | 145 |
| expr_291 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x72a01c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | call | 0x72a020 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_296 | StmtNode | assignment | 0x72a028 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x72a02c | 149 |
| expr_299 | ExprNode | None (ram, 0x72a040, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x72a030 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x72a030 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72a034 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | call | 0x72a038 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72a040 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x72a040 | 155 |
| expr_311 | ExprNode | None (ram, 0x72a0b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x72a040 | 156 |
| expr_313 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | call | 0x72a048 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_316 | StmtNode | call | 0x72a06c | 158 |
| expr_317 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100008b6, 8), (con... | — | — |
| stmt_318 | StmtNode | assignment | 0x72a06c | 159 |
| expr_319 | ExprNode | (unique, 0x100008b6, 8) (register, 0x40b0, 8) | — | — |
| stmt_320 | StmtNode | call | 0x72a078 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_322 | StmtNode | load | 0x72a07c | 161 |
| expr_323 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72a07c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | call | 0x72a084 | 163 |
| expr_327 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | store | 0x72a098 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000578, 8), (unique, 0x1000086e, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x72a098 | 165 |
| expr_331 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0x938b28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x72a098 | 166 |
| expr_333 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x72a098 | 167 |
| expr_335 | ExprNode | (unique, 0x10000578, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x72a098 | 168 |
| expr_337 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x10000167, 8) | — | — |
| stmt_338 | StmtNode | store | 0x72a09c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000876, 8), (register, 0x4098, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72a09c | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x72a09c | 171 |
| expr_343 | ExprNode | (unique, 0x10000838, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x72a09c | 172 |
| expr_345 | ExprNode | (unique, 0x10000876, 8) (unique, 0x10000838, 8) | — | — |
| stmt_346 | StmtNode | store | 0x72a0a0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087e, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x72a0a0 | 174 |
| expr_349 | ExprNode | (unique, 0x100005ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x72a0a0 | 175 |
| expr_351 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72a0a0 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f2, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x72a0a0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000087e, 8) (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | store | 0x72a0a4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x72a0a4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000060a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x72a0a4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000060a, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x72a0a4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000622, 8) (unique, 0x10000612, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x72a0a4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000088e, 8) (unique, 0x10000886, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x72a0a4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000886, 8) (unique, 0x10000622, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x72a0a4 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000088e, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x72a0a8 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x72a0a8 | 186 |
| expr_373 | ExprNode | None (ram, 0x729f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | call | 0x72a0b0 | 187 |
| expr_375 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000896, 8), (unique, 0x1000089e, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x72a0b0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000896, 8) (register, 0x4098, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x72a0b0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000089e, 8) (register, 0x4008, 8) | — | — |
| stmt_380 | StmtNode | call | 0x72a0bc | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | call | 0x72a0c4 | 191 |
| expr_383 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100008c6, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x72a0c4 | 192 |
| expr_385 | ExprNode | (unique, 0x100008c6, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | store | 0x72a0d4 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ce, 8), (const, 0x0, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x72a0d4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000632, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x72a0d4 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000632, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x72a0d4 | 196 |
| expr_393 | ExprNode | (unique, 0x100008ce, 8) (unique, 0xbe00, 8) | — | — |
| stmt_394 | StmtNode | store | 0x72a0d8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x72a0d8 | 198 |
| expr_397 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x72a0d8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000840, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | store | 0x72a0e0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ef, 8), (unique, 0x100008d6, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x72a0e0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x72a0e0 | 202 |
| expr_405 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x72a0e0 | 203 |
| expr_407 | ExprNode | (unique, 0x100008d6, 8) (unique, 0x10000157, 8) | — | — |
| stmt_408 | StmtNode | store | 0x72a0e4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0x32, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x72a0e4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000064a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x72a0e4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x72a0e4 | 207 |
| expr_415 | ExprNode | (unique, 0x100008e6, 8) (unique, 0x100008de, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x72a0e4 | 208 |
| expr_417 | ExprNode | (unique, 0x100008de, 8) (unique, 0x10000652, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x72a0e4 | 209 |
| expr_419 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100008e6, 8) | — | — |
| stmt_420 | StmtNode | load | 0x72a0ec | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x72a0ec | 211 |
| expr_423 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x72a0ec | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000307, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | load | 0x72a0f0 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031f, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x72a0f0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x72a0f4 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x72a0f4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | call | 0x72a0f8 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x72a0fc | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x72a100 | 219 |
| expr_439 | ExprNode | None (ram, 0x72a128, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | load | 0x72a104 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005c2, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x72a104 | 221 |
| expr_443 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x72a104 | 222 |
| expr_445 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x72a104 | 223 |
| expr_447 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000598, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | load | 0x72a114 | 224 |
| expr_449 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x72a114 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | call | 0x72a124 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_454 | StmtNode | return | 0x72a124 | 227 |
| expr_455 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x72a124 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x72a124 | 229 |
| expr_459 | ExprNode | (unique, 0x100008ee, 8) (register, 0x4000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x72a124 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (unique, 0x100008ee, 8) | — | — |
| stmt_462 | StmtNode | load | 0x72a128 | 231 |
| expr_463 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x72a128 | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x72a12c | 233 |
| expr_467 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014b, 1), (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x729e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x729e24 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x729e24 | if ((unique, 0x31600, 1)) goto (ram, 0x729ec0, 1) |  | (ram, 0x729ec0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x729e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x729e28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x729e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x729e2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 8 | 0x729e30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x729e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 10 | 0x729e34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000147, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000147, 1), (const, 0x0, 1) | inferred |
| 11 | 0x729e34 | if ((unique, 0x30c00, 1)) goto (ram, 0x729ed8, 1) |  | (ram, 0x729ed8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x729e34 | (unique, 0x10000146, 1) = int_right((unique, 0x10000868, 1), (const, 0x1, 4)) | (unique, 0x10000146, 1) | (unique, 0x10000868, 1), (const, 0x1, 4) | inferred |
| 13 | 0x729e34 | (unique, 0x10000147, 1) = int_and((unique, 0x10000146, 1), (const, 0x1, 1)) | (unique, 0x10000147, 1) | (unique, 0x10000146, 1), (const, 0x1, 1) | inferred |
| 14 | 0x729e34 | (unique, 0x10000868, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000868, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x729e38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x729e38 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x729e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x10, 8) | inferred |
| 18 | 0x729e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 19 | 0x729e3c | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x729e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x729e40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x729e44 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 23 | 0x729e48 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4ba, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4ba, 4) | inferred |
| 24 | 0x729e4c | if ((register, 0x108, 1)) goto (ram, 0x729ed8, 1) |  | (ram, 0x729ed8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x729e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x729e50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x729e58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 28 | 0x729e5c | (ram, 0x31e6e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x729e60 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x729e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 31 | 0x729e68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 32 | 0x729e70 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 33 | 0x729e84 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 34 | 0x729e88 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 35 | 0x729e8c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 36 | 0x729e94 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 37 | 0x729e94 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 38 | 0x729ea8 | (ram, 0x323930, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x7530, 4), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 39 | 0x729ea8 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 40 | 0x729eac | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 41 | 0x729ebc | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100009c7, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100009c7, 8), ... | inferred |
| 42 | 0x729ebc | (unique, 0x100009c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009c7, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x729ec0 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 44 | 0x729ec0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x729ec4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100009cf, 8) | exact |
| 46 | 0x729ec4 | (unique, 0x100009cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009cf, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x729ecc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 48 | 0x729ed0 | *((unique, 0x100009d7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100009d7, 8), (register, 0x4048, 8) | exact |
| 49 | 0x729ed0 | (unique, 0x100009d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d7, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x729ee8 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 51 | 0x729ee8 | if ((unique, 0x2b00, 1)) goto (ram, 0x729ef8, 1) |  | (ram, 0x729ef8, 1), (unique, 0x2b00, 1) | inferred |
| 52 | 0x729eec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x729eec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 54 | 0x729ef8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x729ef8 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x729ef8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x10, 8) | inferred |
| 57 | 0x729efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 58 | 0x729efc | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x729f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x729f00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x729f04 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 62 | 0x729f08 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 63 | 0x729f0c | if ((register, 0x108, 1)) goto (ram, 0x729f88, 1) |  | (ram, 0x729f88, 1), (register, 0x108, 1) | inferred |
| 64 | 0x729f10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x729f10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x729f14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x729f14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 68 | 0x729f1c | (unique, 0x2200, 1) = int_sless((const, 0x3, 4), (unique, 0x10000869, 4)) | (unique, 0x2200, 1) | (const, 0x3, 4), (unique, 0x10000869, 4) | inferred |
| 69 | 0x729f1c | if ((unique, 0x2200, 1)) goto (ram, 0x729f88, 1) |  | (ram, 0x729f88, 1), (unique, 0x2200, 1) | inferred |
| 70 | 0x729f1c | (unique, 0x10000869, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000869, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x729f20 | (unique, 0x10000557, 1) = int_notequal((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 1) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x729f20 | if ((unique, 0x10000557, 1)) goto (ram, 0x729f50, 1) |  | (ram, 0x729f50, 1), (unique, 0x10000557, 1) | inferred |
| 73 | 0x729f20 | (unique, 0x1000054f, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x729f24 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x1000054f, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x1000054f, 8) | inferred |
| 75 | 0x729f28 | if ((register, 0x4000, 1)) goto (ram, 0x729f50, 1) |  | (ram, 0x729f50, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x729f4c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x5a, 2), (const, 0x0, 4), (const, 0x3e99999a, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x5a, 2), (const... | inferred |
| 77 | 0x729f54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 78 | 0x729f6c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (cons... | inferred |
| 79 | 0x729f70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x729f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x729f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x729f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x729f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x729f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x729f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x729f84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x729f84 | return (unique, 0x100009b7, 8) |  | (const, 0x0, 8), (unique, 0x100009b7, 8) | inferred |
| 88 | 0x729f84 | return (unique, 0x100008a6, 8) |  | (const, 0x0, 8), (unique, 0x100008a6, 8) | inferred |
| 89 | 0x729f84 | return (unique, 0x100008ae, 8) |  | (const, 0x0, 8), (unique, 0x100008ae, 8) | inferred |
| 90 | 0x729f84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x729f84 | return (unique, 0x100008be, 8) |  | (const, 0x0, 8), (unique, 0x100008be, 8) | inferred |
| 92 | 0x729f84 | return (unique, 0x100009bf, 8) |  | (const, 0x0, 8), (unique, 0x100009bf, 8) | inferred |
| 93 | 0x729f84 | (unique, 0x100008a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x729f84 | (unique, 0x100008ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x729f84 | (unique, 0x100008be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008be, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x729f84 | (unique, 0x100009b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x729f84 | (unique, 0x100009bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009bf, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x729f88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x729f88 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x729f88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000227, 8), (const, 0x10, 8) | inferred |
| 101 | 0x729f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 102 | 0x729f8c | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x729f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x729f90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 105 | 0x729f94 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 106 | 0x729f98 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 107 | 0x729f9c | if ((register, 0x108, 1)) goto (ram, 0x729fb8, 1) |  | (ram, 0x729fb8, 1), (register, 0x108, 1) | inferred |
| 108 | 0x729fa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x729fa0 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x729fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8), (const, 0x10, 8) | inferred |
| 111 | 0x729fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 112 | 0x729fa4 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x729fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x729fa8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 115 | 0x729fac | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 116 | 0x729fb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1aa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1aa, 4) | inferred |
| 117 | 0x729fb4 | if ((register, 0x108, 1)) goto (ram, 0x72a0ec, 1) |  | (ram, 0x72a0ec, 1), (register, 0x108, 1) | inferred |
| 118 | 0x729fb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x729fb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 120 | 0x729fbc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000149, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000149, 1), (const, 0x0, 1) | inferred |
| 121 | 0x729fbc | if ((unique, 0x30c00, 1)) goto (ram, 0x72a074, 1) |  | (ram, 0x72a074, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x729fbc | (unique, 0x10000148, 1) = int_right((unique, 0x1000086d, 1), (const, 0x1, 4)) | (unique, 0x10000148, 1) | (unique, 0x1000086d, 1), (const, 0x1, 4) | inferred |
| 123 | 0x729fbc | (unique, 0x10000149, 1) = int_and((unique, 0x10000148, 1), (const, 0x1, 1)) | (unique, 0x10000149, 1) | (unique, 0x10000148, 1), (const, 0x1, 1) | inferred |
| 124 | 0x729fbc | (unique, 0x1000086d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000086d, 1) | (unique, 0x4a100, 1) | inferred |
| 125 | 0x729fc0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 126 | 0x729fcc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 127 | 0x729fd0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 128 | 0x729fd8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 129 | 0x729fdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 130 | 0x729fe0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x729fe4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 132 | 0x729fe8 | if ((register, 0x108, 1)) goto (ram, 0x72a0b8, 1) |  | (ram, 0x72a0b8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x729fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x729fec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x729ff0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 136 | 0x729ff4 | (register, 0x4000, 4) = (ram, 0x3293b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3293b0, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x729ffc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 138 | 0x72a000 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 139 | 0x72a004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x72a004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 141 | 0x72a008 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 142 | 0x72a00c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 143 | 0x72a010 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 144 | 0x72a014 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x72a018 | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x72a01c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 147 | 0x72a020 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 148 | 0x72a028 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 149 | 0x72a02c | if ((register, 0x108, 1)) goto (ram, 0x72a040, 1) |  | (ram, 0x72a040, 1), (register, 0x108, 1) | inferred |
| 150 | 0x72a030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x72a030 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 152 | 0x72a034 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 153 | 0x72a038 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x72a040 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 155 | 0x72a040 | if ((unique, 0x31600, 1)) goto (ram, 0x72a0b8, 1) |  | (ram, 0x72a0b8, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x72a040 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x72a048 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 158 | 0x72a06c | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x100008b6, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100008b6, 8),... | inferred |
| 159 | 0x72a06c | (unique, 0x100008b6, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008b6, 8) | (register, 0x40b0, 8) | inferred |
| 160 | 0x72a078 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 161 | 0x72a07c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x72a07c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 163 | 0x72a084 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x72a098 | *((unique, 0x10000578, 8)) = (unique, 0x1000086e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000578, 8), (unique, 0x1000086e, 8) | exact |
| 165 | 0x72a098 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0x938b28, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0x938b28, 8) | inferred |
| 166 | 0x72a098 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x72a098 | (unique, 0x10000578, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 168 | 0x72a098 | (unique, 0x1000086e, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x1000086e, 8) | (unique, 0x10000167, 8) | inferred |
| 169 | 0x72a09c | *((unique, 0x10000876, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x10000876, 8), (register, 0x4098, 8) | exact |
| 170 | 0x72a09c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 171 | 0x72a09c | (unique, 0x10000838, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 172 | 0x72a09c | (unique, 0x10000876, 8) = cast((unique, 0x10000838, 8)) | (unique, 0x10000876, 8) | (unique, 0x10000838, 8) | inferred |
| 173 | 0x72a0a0 | *((unique, 0x1000087e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087e, 8), (const, 0x0, 4) | exact |
| 174 | 0x72a0a0 | (unique, 0x100005ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100005ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 175 | 0x72a0a0 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 176 | 0x72a0a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f2, 8), (const, 0x8, 8) | inferred |
| 177 | 0x72a0a0 | (unique, 0x1000087e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000087e, 8) | (unique, 0xc000, 8) | inferred |
| 178 | 0x72a0a4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 179 | 0x72a0a4 | (unique, 0x1000060a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 180 | 0x72a0a4 | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000060a, 8), (const, 0x0, 8) | inferred |
| 181 | 0x72a0a4 | (unique, 0x10000622, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x8, 8)) | (unique, 0x10000622, 8) | (unique, 0x10000612, 8), (const, 0x8, 8) | inferred |
| 182 | 0x72a0a4 | (unique, 0x1000088e, 8) = (unique, 0x10000886, 8) + (const, 0x4, 8) | (unique, 0x1000088e, 8) | (unique, 0x10000886, 8), (const, 0x4, 8) | exact |
| 183 | 0x72a0a4 | (unique, 0x10000886, 8) = cast((unique, 0x10000622, 8)) | (unique, 0x10000886, 8) | (unique, 0x10000622, 8) | inferred |
| 184 | 0x72a0a4 | (unique, 0xbe00, 8) = cast((unique, 0x1000088e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000088e, 8) | inferred |
| 185 | 0x72a0a8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 186 | 0x72a0a8 | if ((unique, 0x31600, 1)) goto (ram, 0x729f70, 1) |  | (ram, 0x729f70, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x72a0b0 | (ram, 0x325aa0, 8)((unique, 0x10000896, 8), (unique, 0x1000089e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000896, 8), (unique, 0x1000089e, 8) | inferred |
| 188 | 0x72a0b0 | (unique, 0x10000896, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000896, 8) | (register, 0x4098, 8) | inferred |
| 189 | 0x72a0b0 | (unique, 0x1000089e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000089e, 8) | (register, 0x4008, 8) | inferred |
| 190 | 0x72a0bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 191 | 0x72a0c4 | (ram, 0x32b7f0, 8)((unique, 0x100008c6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100008c6, 8) | inferred |
| 192 | 0x72a0c4 | (unique, 0x100008c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008c6, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x72a0d4 | *((unique, 0x100008ce, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008ce, 8), (const, 0x0, 2) | exact |
| 194 | 0x72a0d4 | (unique, 0x10000632, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000632, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 195 | 0x72a0d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000632, 8), (const, 0x8, 8) | inferred |
| 196 | 0x72a0d4 | (unique, 0x100008ce, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008ce, 8) | (unique, 0xbe00, 8) | inferred |
| 197 | 0x72a0d8 | *((unique, 0x10000840, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 8) | exact |
| 198 | 0x72a0d8 | (unique, 0x100002d7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 199 | 0x72a0d8 | (unique, 0x10000840, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 200 | 0x72a0e0 | *((unique, 0x100002ef, 8)) = (unique, 0x100008d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ef, 8), (unique, 0x100008d6, 8) | exact |
| 201 | 0x72a0e0 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 202 | 0x72a0e0 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x72a0e0 | (unique, 0x100008d6, 8) = cast((unique, 0x10000157, 8)) | (unique, 0x100008d6, 8) | (unique, 0x10000157, 8) | inferred |
| 204 | 0x72a0e4 | *((unique, 0x100002f7, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0x32, 4) | exact |
| 205 | 0x72a0e4 | (unique, 0x1000064a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 206 | 0x72a0e4 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x8, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x8, 8) | inferred |
| 207 | 0x72a0e4 | (unique, 0x100008e6, 8) = (unique, 0x100008de, 8) + (const, 0x4, 8) | (unique, 0x100008e6, 8) | (unique, 0x100008de, 8), (const, 0x4, 8) | exact |
| 208 | 0x72a0e4 | (unique, 0x100008de, 8) = cast((unique, 0x10000652, 8)) | (unique, 0x100008de, 8) | (unique, 0x10000652, 8) | inferred |
| 209 | 0x72a0e4 | (unique, 0x100002f7, 8) = cast((unique, 0x100008e6, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100008e6, 8) | inferred |
| 210 | 0x72a0ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x72a0ec | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x72a0ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000307, 8), (const, 0x10, 8) | inferred |
| 213 | 0x72a0f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031f, 8) | exact |
| 214 | 0x72a0f0 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x72a0f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x72a0f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 217 | 0x72a0f8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 218 | 0x72a0fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 219 | 0x72a100 | if ((register, 0x108, 1)) goto (ram, 0x72a128, 1) |  | (ram, 0x72a128, 1), (register, 0x108, 1) | inferred |
| 220 | 0x72a104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005c2, 8) | exact |
| 221 | 0x72a104 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x72a104 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 223 | 0x72a104 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000598, 8), (const, 0x0, 8) | inferred |
| 224 | 0x72a114 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x72a114 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 226 | 0x72a124 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 227 | 0x72a124 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 228 | 0x72a124 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 229 | 0x72a124 | (unique, 0x100008ee, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100008ee, 8) | (register, 0x4000, 4) | inferred |
| 230 | 0x72a124 | (register, 0x4000, 8) = cast((unique, 0x100008ee, 8)) | (register, 0x4000, 8) | (unique, 0x100008ee, 8) | inferred |
| 231 | 0x72a128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x72a128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 233 | 0x72a12c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000014b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014b, 1), (const, 0x0, 1) | inferred |
| 234 | 0x72a12c | if ((unique, 0x30c00, 1)) goto (ram, 0x729f50, 1) |  | (ram, 0x729f50, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x72a12c | (unique, 0x1000014a, 1) = int_right((unique, 0x100008f6, 1), (const, 0x2, 4)) | (unique, 0x1000014a, 1) | (unique, 0x100008f6, 1), (const, 0x2, 4) | inferred |
| 236 | 0x72a12c | (unique, 0x1000014b, 1) = int_and((unique, 0x1000014a, 1), (const, 0x1, 1)) | (unique, 0x1000014b, 1) | (unique, 0x1000014a, 1), (const, 0x1, 1) | inferred |
| 237 | 0x72a12c | (unique, 0x100008f6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008f6, 1) | (unique, 0x4a100, 1) | inferred |
| 238 | 0x72a134 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 239 | 0x72a138 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x72a138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 241 | 0x72a140 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x72a16c | *((unique, 0x100005a0, 8)) = (unique, 0x100008f7, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a0, 8), (unique, 0x100008f7, 8) | exact |
| 243 | 0x72a16c | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 244 | 0x72a16c | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x72a16c | (unique, 0x100005a0, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 246 | 0x72a16c | (unique, 0x100008f7, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x100008f7, 8) | (unique, 0x1000015f, 8) | inferred |
| 247 | 0x72a178 | *((unique, 0x100008ff, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008ff, 8), (register, 0x40a0, 8) | exact |
| 248 | 0x72a178 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 249 | 0x72a178 | (unique, 0x10000848, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x72a178 | (unique, 0x100008ff, 8) = cast((unique, 0x10000848, 8)) | (unique, 0x100008ff, 8) | (unique, 0x10000848, 8) | inferred |
| 251 | 0x72a17c | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 252 | 0x72a17c | (unique, 0x1000066a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 253 | 0x72a17c | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 254 | 0x72a17c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000672, 8), (const, 0x8, 8) | inferred |
| 255 | 0x72a180 | *((unique, 0x10000907, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000907, 8), (const, 0x0, 2) | exact |
| 256 | 0x72a180 | (unique, 0x1000068a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000068a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 257 | 0x72a180 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x10, 8)) | (unique, 0x1000035f, 8) | (unique, 0x1000068a, 8), (const, 0x10, 8) | inferred |
| 258 | 0x72a180 | (unique, 0x10000907, 8) = cast((unique, 0x1000035f, 8)) | (unique, 0x10000907, 8) | (unique, 0x1000035f, 8) | inferred |
| 259 | 0x72a184 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 260 | 0x72a184 | (unique, 0x1000069a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000069a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 261 | 0x72a184 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 262 | 0x72a184 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a2, 8), (const, 0x8, 8) | inferred |
| 263 | 0x72a188 | *((unique, 0x1000039f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 2) | exact |
| 264 | 0x72a188 | (unique, 0x100006ba, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006ba, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 265 | 0x72a188 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 266 | 0x72a188 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 267 | 0x72a188 | (unique, 0x10000917, 8) = (unique, 0x1000090f, 8) + (const, 0x4, 8) | (unique, 0x10000917, 8) | (unique, 0x1000090f, 8), (const, 0x4, 8) | exact |
| 268 | 0x72a188 | (unique, 0x1000090f, 8) = cast((unique, 0x100006d2, 8)) | (unique, 0x1000090f, 8) | (unique, 0x100006d2, 8) | inferred |
| 269 | 0x72a188 | (unique, 0x1000039f, 8) = cast((unique, 0x10000917, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000917, 8) | inferred |
| 270 | 0x72a18c | *((unique, 0x100003c7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0x0, 8) | exact |
| 271 | 0x72a18c | (unique, 0x100006e2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 272 | 0x72a18c | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x10, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x10, 8) | inferred |
| 273 | 0x72a18c | (unique, 0x10000927, 8) = (unique, 0x1000091f, 8) + (const, 0x4, 8) | (unique, 0x10000927, 8) | (unique, 0x1000091f, 8), (const, 0x4, 8) | exact |
| 274 | 0x72a18c | (unique, 0x1000091f, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0x1000091f, 8) | (unique, 0x100006ea, 8) | inferred |
| 275 | 0x72a18c | (unique, 0x100003c7, 8) = cast((unique, 0x10000927, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000927, 8) | inferred |
| 276 | 0x72a190 | *((unique, 0xc200, 8)) = (unique, 0x1000092f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000092f, 8) | exact |
| 277 | 0x72a190 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 278 | 0x72a190 | (unique, 0x100006fa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006fa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 279 | 0x72a190 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 280 | 0x72a190 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000702, 8), (const, 0x8, 8) | inferred |
| 281 | 0x72a190 | (unique, 0x1000092f, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x1000092f, 8) | (unique, 0x1000016f, 8) | inferred |
| 282 | 0x72a194 | *((unique, 0x10000937, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000937, 8), (const, 0x4000000000000... | exact |
| 283 | 0x72a194 | *((unique, 0x1000040f, 8)) = (const, 0x40a000003f000000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x40a000003f000... | exact |
| 284 | 0x72a194 | (unique, 0x1000071a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000071a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 285 | 0x72a194 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x10, 8)) | (unique, 0x1000040f, 8) | (unique, 0x1000071a, 8), (const, 0x10, 8) | inferred |
| 286 | 0x72a194 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 287 | 0x72a194 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 288 | 0x72a194 | (unique, 0x10000937, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 4)) | (unique, 0x10000937, 8) | (unique, 0x10000850, 8), (const, 0x0, 4) | inferred |
| 289 | 0x72a198 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 290 | 0x72a198 | (unique, 0x10000732, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000732, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 291 | 0x72a198 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x10000732, 8), (const, 0x10, 8) | inferred |
| 292 | 0x72a19c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x72a19c | (unique, 0x10000742, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000742, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 294 | 0x72a19c | (unique, 0x1000074a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x0, 8) | inferred |
| 295 | 0x72a19c | (unique, 0x1000075a, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x8, 8)) | (unique, 0x1000075a, 8) | (unique, 0x1000074a, 8), (const, 0x8, 8) | inferred |
| 296 | 0x72a19c | (unique, 0x10000947, 8) = (unique, 0x1000093f, 8) + (const, 0x4, 8) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x4, 8) | exact |
| 297 | 0x72a19c | (unique, 0x1000093f, 8) = cast((unique, 0x1000075a, 8)) | (unique, 0x1000093f, 8) | (unique, 0x1000075a, 8) | inferred |
| 298 | 0x72a19c | (unique, 0xbc00, 8) = cast((unique, 0x10000947, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000947, 8) | inferred |
| 299 | 0x72a1a4 | *((unique, 0x1000094f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0x0, 4) | exact |
| 300 | 0x72a1a4 | (unique, 0x1000046f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 301 | 0x72a1a4 | (unique, 0x10000858, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 302 | 0x72a1a4 | (unique, 0x1000094f, 8) = cast((unique, 0x10000858, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000858, 8) | inferred |
| 303 | 0x72a1a8 | *((unique, 0x10000957, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000957, 8), (const, 0x6, 4) | exact |
| 304 | 0x72a1a8 | (unique, 0x10000772, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000772, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 305 | 0x72a1a8 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 306 | 0x72a1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077a, 8), (const, 0x8, 8) | inferred |
| 307 | 0x72a1a8 | (unique, 0x10000957, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000957, 8) | (unique, 0xc000, 8) | inferred |
| 308 | 0x72a1ac | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 309 | 0x72a1b0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 310 | 0x72a1b0 | (unique, 0x10000792, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000792, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 311 | 0x72a1b0 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (unique, 0x10000792, 8), (const, 0x0, 8) | inferred |
| 312 | 0x72a1b0 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x8, 8)) | (unique, 0x100007aa, 8) | (unique, 0x1000079a, 8), (const, 0x8, 8) | inferred |
| 313 | 0x72a1b0 | (unique, 0x10000967, 8) = (unique, 0x1000095f, 8) + (const, 0x4, 8) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (const, 0x4, 8) | exact |
| 314 | 0x72a1b0 | (unique, 0x1000095f, 8) = cast((unique, 0x100007aa, 8)) | (unique, 0x1000095f, 8) | (unique, 0x100007aa, 8) | inferred |
| 315 | 0x72a1b0 | (unique, 0xbc00, 8) = cast((unique, 0x10000967, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000967, 8) | inferred |
| 316 | 0x72a1b4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 317 | 0x72a1b4 | if ((unique, 0x31600, 1)) goto (ram, 0x72a1c4, 1) |  | (ram, 0x72a1c4, 1), (unique, 0x31600, 1) | inferred |
| 318 | 0x72a1bc | (ram, 0x325aa0, 8)((unique, 0x1000096f, 8), (unique, 0x10000977, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000096f, 8), (unique, 0x10000977, 8) | inferred |
| 319 | 0x72a1bc | (unique, 0x1000096f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000096f, 8) | (register, 0x40a0, 8) | inferred |
| 320 | 0x72a1bc | (unique, 0x10000977, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000977, 8) | (register, 0x4008, 8) | inferred |
| 321 | 0x72a1c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 322 | 0x72a1c0 | (unique, 0x100007ba, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100007ba, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 323 | 0x72a1c0 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 324 | 0x72a1c0 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x8, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007c2, 8), (const, 0x8, 8) | inferred |
| 325 | 0x72a1c0 | (unique, 0x10000987, 8) = (unique, 0x1000097f, 8) + (const, 0x4, 8) | (unique, 0x10000987, 8) | (unique, 0x1000097f, 8), (const, 0x4, 8) | exact |
| 326 | 0x72a1c0 | (unique, 0x1000097f, 8) = cast((unique, 0x100007d2, 8)) | (unique, 0x1000097f, 8) | (unique, 0x100007d2, 8) | inferred |
| 327 | 0x72a1c0 | (unique, 0xbc00, 8) = cast((unique, 0x10000987, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000987, 8) | inferred |
| 328 | 0x72a1c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x72a1c4 | (register, 0x4040, 1) = phi((unique, 0x24300, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x24300, 1), (unique, 0x4a100, 1) | inferred |
| 330 | 0x72a1c4 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 331 | 0x72a1c4 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 332 | 0x72a1c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0x8, 8) | inferred |
| 333 | 0x72a1c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000098f, 8) | exact |
| 334 | 0x72a1c8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 335 | 0x72a1c8 | (unique, 0x100004f7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 336 | 0x72a1c8 | (unique, 0x1000098f, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0x1000098f, 8) | (unique, 0x100004f7, 8) | inferred |
| 337 | 0x72a1cc | (unique, 0x59b00, 1) = int_or((register, 0x4040, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (register, 0x4040, 1), (const, 0x8, 1) | inferred |
| 338 | 0x72a1d4 | *((unique, 0x10000997, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000997, 8), (unique, 0x48f00, 4) | exact |
| 339 | 0x72a1d4 | (unique, 0x10000507, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 340 | 0x72a1d4 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 341 | 0x72a1d4 | (unique, 0x10000997, 8) = cast((unique, 0x10000860, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000860, 8) | inferred |
| 342 | 0x72a1d8 | *((register, 0x40b0, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8) | exact |
| 343 | 0x72a1dc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 344 | 0x72a1dc | (unique, 0x100007ea, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100007ea, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 345 | 0x72a1dc | (unique, 0x100007f2, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x100007ea, 8), (const, 0x0, 8) | inferred |
| 346 | 0x72a1dc | (unique, 0x10000802, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x8, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007f2, 8), (const, 0x8, 8) | inferred |
| 347 | 0x72a1dc | (unique, 0x100009a7, 8) = (unique, 0x1000099f, 8) + (const, 0x4, 8) | (unique, 0x100009a7, 8) | (unique, 0x1000099f, 8), (const, 0x4, 8) | exact |
| 348 | 0x72a1dc | (unique, 0x1000099f, 8) = cast((unique, 0x10000802, 8)) | (unique, 0x1000099f, 8) | (unique, 0x10000802, 8) | inferred |
| 349 | 0x72a1dc | (unique, 0xbc00, 8) = cast((unique, 0x100009a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009a7, 8) | inferred |
| 350 | 0x72a1e0 | *((unique, 0x100009af, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100009af, 8), (const, 0x7, 4) | exact |
| 351 | 0x72a1e0 | (unique, 0x10000812, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000812, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 352 | 0x72a1e0 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0x10000812, 8), (const, 0x0, 8) | inferred |
| 353 | 0x72a1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081a, 8), (const, 0x8, 8) | inferred |
| 354 | 0x72a1e0 | (unique, 0x100009af, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009af, 8) | (unique, 0xc000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x729e04\n0x729e24"]
    BB1["Block 1\n0x729e28\n0x729e34"]
    BB2["Block 2\n0x729e38\n0x729e4c"]
    BB3["Block 3\n0x729ed8\n0x729ee8"]
    BB4["Block 4\n0x729ef8\n0x729f0c"]
    BB5["Block 5\n0x729f10\n0x729f1c"]
    BB6["Block 6\n0x729f88\n0x729f9c"]
    BB7["Block 7\n0x729fa0\n0x729fb4"]
    BB8["Block 8\n0x729fb8\n0x729fbc"]
    BB9["Block 9\n0x72a074\n0x72a0a8"]
    BB10["Block 10\n0x729f70\n0x72a0b4"]
    BB11["Block 11\n0x729f70\n0x729f84"]
    BB12["Block 12\n0x729fc0\n0x729fe8"]
    BB13["Block 13\n0x729fec\n0x72a02c"]
    BB14["Block 14\n0x72a030\n0x72a03c"]
    BB15["Block 15\n0x72a040\n0x72a040"]
    BB16["Block 16\n0x729f70\n0x72a070"]
    BB17["Block 17\n0x729f70\n0x72a0e8"]
    BB18["Block 18\n0x72a0ec\n0x72a100"]
    BB19["Block 19\n0x72a104\n0x72a124"]
    BB20["Block 20\n0x72a128\n0x72a12c"]
    BB21["Block 21\n0x72a130\n0x72a1b4"]
    BB22["Block 22\n0x72a1b8\n0x72a1c0"]
    BB23["Block 23\n0x729f70\n0x72a1e4"]
    BB24["Block 24\n0x729eec\n0x729ef0"]
    BB25["Block 25\n0x729f20\n0x729f20"]
    BB26["Block 26\n0x729f24\n0x729f28"]
    BB27["Block 27\n0x729f2c\n0x729f4c"]
    BB28["Block 28\n0x729f50\n0x729f84"]
    BB29["Block 29\n0x729e50\n0x729ebc"]
    BB30["Block 30\n0x729ec0\n0x729f84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB29
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729e04 | 0x729e24 | 0 | 2 |
| 1 | 0x729e28 | 0x729e34 | 1 | 2 |
| 2 | 0x729e38 | 0x729e4c | 1 | 2 |
| 3 | 0x729ed8 | 0x729ee8 | 2 | 2 |
| 4 | 0x729ef8 | 0x729f0c | 1 | 2 |
| 5 | 0x729f10 | 0x729f1c | 1 | 2 |
| 6 | 0x729f88 | 0x729f9c | 2 | 2 |
| 7 | 0x729fa0 | 0x729fb4 | 1 | 2 |
| 8 | 0x729fb8 | 0x729fbc | 2 | 2 |
| 9 | 0x72a074 | 0x72a0a8 | 1 | 2 |
| 10 | 0x729f70 | 0x72a0b4 | 1 | 0 |
| 11 | 0x729f70 | 0x729f84 | 1 | 0 |
| 12 | 0x729fc0 | 0x729fe8 | 1 | 2 |
| 13 | 0x729fec | 0x72a02c | 1 | 2 |
| 14 | 0x72a030 | 0x72a03c | 1 | 1 |
| 15 | 0x72a040 | 0x72a040 | 2 | 2 |
| 16 | 0x729f70 | 0x72a070 | 1 | 0 |
| 17 | 0x729f70 | 0x72a0e8 | 2 | 0 |
| 18 | 0x72a0ec | 0x72a100 | 1 | 2 |
| 19 | 0x72a104 | 0x72a124 | 1 | 0 |
| 20 | 0x72a128 | 0x72a12c | 1 | 2 |
| 21 | 0x72a130 | 0x72a1b4 | 1 | 2 |
| 22 | 0x72a1b8 | 0x72a1c0 | 1 | 1 |
| 23 | 0x729f70 | 0x72a1e4 | 2 | 0 |
| 24 | 0x729eec | 0x729ef0 | 1 | 1 |
| 25 | 0x729f20 | 0x729f20 | 2 | 2 |
| 26 | 0x729f24 | 0x729f28 | 1 | 2 |
| 27 | 0x729f2c | 0x729f4c | 1 | 1 |
| 28 | 0x729f50 | 0x729f84 | 4 | 0 |
| 29 | 0x729e50 | 0x729ebc | 1 | 1 |
| 30 | 0x729ec0 | 0x729f84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x729e04\n0x729e27"]
    BB1["Block 1\n0x729e28\n0x729e37"]
    BB2["Block 2\n0x729e38\n0x729e4f"]
    BB3["Block 3\n0x729e50\n0x729ebf"]
    BB4["Block 4\n0x729ec0\n0x729ed7"]
    BB5["Block 5\n0x729ed8\n0x729eeb"]
    BB6["Block 6\n0x729eec\n0x729ef3"]
    BB7["Block 7\n0x729ef4\n0x729ef7"]
    BB8["Block 8\n0x729ef8\n0x729f0f"]
    BB9["Block 9\n0x729f10\n0x729f1f"]
    BB10["Block 10\n0x729f20\n0x729f23"]
    BB11["Block 11\n0x729f24\n0x729f2b"]
    BB12["Block 12\n0x729f2c\n0x729f4f"]
    BB13["Block 13\n0x729f50\n0x729f6f"]
    BB14["Block 14\n0x729f70\n0x729f87"]
    BB15["Block 15\n0x729f88\n0x729f9f"]
    BB16["Block 16\n0x729fa0\n0x729fb7"]
    BB17["Block 17\n0x729fb8\n0x729fbf"]
    BB18["Block 18\n0x729fc0\n0x729feb"]
    BB19["Block 19\n0x729fec\n0x72a02f"]
    BB20["Block 20\n0x72a030\n0x72a03f"]
    BB21["Block 21\n0x72a040\n0x72a043"]
    BB22["Block 22\n0x72a044\n0x72a073"]
    BB23["Block 23\n0x72a074\n0x72a0ab"]
    BB24["Block 24\n0x72a0ac\n0x72a0b7"]
    BB25["Block 25\n0x72a0b8\n0x72a0eb"]
    BB26["Block 26\n0x72a0ec\n0x72a103"]
    BB27["Block 27\n0x72a104\n0x72a127"]
    BB28["Block 28\n0x72a128\n0x72a12f"]
    BB29["Block 29\n0x72a130\n0x72a1b7"]
    BB30["Block 30\n0x72a1b8\n0x72a1c3"]
    BB31["Block 31\n0x72a1c4\n0x72a1e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB14
    BB23 -->|"CONDITIONAL JUMP"| BB14
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB14
    BB25 -->|"UNCONDITIONAL JUMP"| BB14
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB13
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729e04 | 0x729e27 | 9 |
| 1 | 0x729e28 | 0x729e37 | 4 |
| 2 | 0x729e38 | 0x729e4f | 6 |
| 3 | 0x729e50 | 0x729ebf | 28 |
| 4 | 0x729ec0 | 0x729ed7 | 6 |
| 5 | 0x729ed8 | 0x729eeb | 5 |
| 6 | 0x729eec | 0x729ef3 | 2 |
| 7 | 0x729ef4 | 0x729ef7 | 1 |
| 8 | 0x729ef8 | 0x729f0f | 6 |
| 9 | 0x729f10 | 0x729f1f | 4 |
| 10 | 0x729f20 | 0x729f23 | 1 |
| 11 | 0x729f24 | 0x729f2b | 2 |
| 12 | 0x729f2c | 0x729f4f | 9 |
| 13 | 0x729f50 | 0x729f6f | 8 |
| 14 | 0x729f70 | 0x729f87 | 6 |
| 15 | 0x729f88 | 0x729f9f | 6 |
| 16 | 0x729fa0 | 0x729fb7 | 6 |
| 17 | 0x729fb8 | 0x729fbf | 2 |
| 18 | 0x729fc0 | 0x729feb | 11 |
| 19 | 0x729fec | 0x72a02f | 17 |
| 20 | 0x72a030 | 0x72a03f | 4 |
| 21 | 0x72a040 | 0x72a043 | 1 |
| 22 | 0x72a044 | 0x72a073 | 12 |
| 23 | 0x72a074 | 0x72a0ab | 14 |
| 24 | 0x72a0ac | 0x72a0b7 | 3 |
| 25 | 0x72a0b8 | 0x72a0eb | 13 |
| 26 | 0x72a0ec | 0x72a103 | 6 |
| 27 | 0x72a104 | 0x72a127 | 9 |
| 28 | 0x72a128 | 0x72a12f | 2 |
| 29 | 0x72a130 | 0x72a1b7 | 34 |
| 30 | 0x72a1b8 | 0x72a1c3 | 3 |
| 31 | 0x72a1c4 | 0x72a1e7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 7 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 6 | 23 |
| 3 | 24 |
| 3 | 25 |
| 25 | 26 |
| 26 | 27 |
| 3 | 28 |
| 2 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e6e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323930, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| global_write | addr: (unique, 0x100009d7, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100009b7 |
| return | ['(const, 0x0, 8)', '(unique, 0x100008a6 |
| return | ['(const, 0x0, 8)', '(unique, 0x100008ae |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100008be |
| return | ['(const, 0x0, 8)', '(unique, 0x100009bf |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3293b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    RemoveMember_callee["RemoveMember"]
    CreateNextSubTask -->|"call"| RemoveMember_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CTaskComplexWanderGang_callee["CTaskComplexWanderGang"]
    CreateNextSubTask -->|"call"| CTaskComplexWanderGang_callee
    SetTask_callee["SetTask"]
    CreateNextSubTask -->|"call"| SetTask_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CountMembers_callee["CountMembers"]
    CreateNextSubTask -->|"call"| CountMembers_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    GetMember_callee["GetMember"]
    CreateNextSubTask -->|"call"| GetMember_callee
    GetLeader_callee["GetLeader"]
    CreateNextSubTask -->|"call"| GetLeader_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateNextSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x729e44` | Yes | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x31e6e0` | `0x729e5c` | No | Yes | RemoveMember |
| `operator_new` | `CTask` | `0x32c460` | `0x729e68` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x729e70` | No | Yes | rand |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x323930` | `0x729ea8` | No | Yes | CTaskComplexWanderGang |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x729ebc` | No | Yes | SetTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x729f04` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x729f24` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x729f4c` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x729f54` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x729f6c` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x729f94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x729fac` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x729fc0` | No | Yes | rand |
| `CountMembers` | `CPedGroupMembership` | `0x3293b0` | `0x729ff4` | No | Yes | CountMembers |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x729ffc` | No | Yes | rand |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x72a020` | No | Yes | GetMember |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x72a038` | No | Yes | GetLeader |
| `operator_new` | `CTask` | `0x32c460` | `0x72a048` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x72a06c` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x72a078` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72a084` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72a0b0` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x72a0bc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72a0c4` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72a0f8` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x72a124` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72a134` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72a140` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72a1bc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882398` | — | — | INDIRECTION | No | Yes |
| `0x8f8af0` | — | — | DATA | No | Yes |
| `0x938850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
