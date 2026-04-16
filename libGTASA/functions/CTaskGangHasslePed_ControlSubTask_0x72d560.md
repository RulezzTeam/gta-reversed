# Function: `ControlSubTask`

> **Qualified Name:** `CTaskGangHasslePed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d560` |
| **Signature** | `CTask * ControlSubTask(CTaskGangHasslePed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x72d560` .. `0x72d83b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3044
DWARF DIE: f9c876
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskGangHasslePed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d560
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: CTask * ControlSubTask(CTaskGangHasslePed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: IsPlayingHandSignal @ 0x31d1e0 | CPed
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexPlayHandSignalAnim @ 0x31fce0 | CTaskComplexPlayHandSignalAnim
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: DoGangAbuseSpeech @ 0x729900 | CTaskComplexGangLeader
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: bool | bool
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGangs.cpp:3044
   DWARF DIE: f9c876
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskGangHasslePed * this, CPed * pPed) */

CTask * __thiscall CTaskGangHasslePed::ControlSubTask(CTaskGangHasslePed *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  bool bVar3;
  bool8 bVar4;
  int iVar5;
  int32 iVar6;
  uint uVar7;
  CTask *pCVar8;
  CTaskSimpleRunAnim *this_00;
  CTaskComplexKillPedOnFoot *this_01;
  CVehicle *pCVar9;
  CPedIntelligence *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive != '\0') {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar2;
      uVar1 = uVar2;
    }
    if (((this->m_timer).m_iDuration + uVar1 <= uVar2) && (this->m_hassleType != 1)) {
      if (this->m_hassleType != 2) {
        return (CTask *)0x0;
      }
      iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar5 != 1000) {
        this_01 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_01,this->m_pPed,-1,0,0,0,1);
        return (CTask *)this_01;
      }
    }
  }
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  bVar4 = this->m_animsReferenced;
  pCVar9 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar9 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar11 = (pCVar9->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar12 = (pCVar9->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar13 = (pCVar9->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13 <= 0.040000003)) {
    bVar3 = CStreaming::IsVeryBusy();
    bVar3 = !bVar3;
    if (bVar4 != '\0') goto LAB_0072d6b0;
LAB_0072d660:
    if (!bVar3) goto LAB_0072d6dc;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
    iVar6 = CAnimManager::GetAnimationBlockIndex("gangs");
    if (CAnimManager::ms_aAnimBlocks[iVar6].m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(iVar6 + 0x63e7,8);
      goto LAB_0072d6dc;
    }
    CAnimManager::AddAnimBlockRef(iVar6);
    this->m_animsReferenced = '\x01';
  }
  else {
    bVar3 = false;
    if (bVar4 == '\0') goto LAB_0072d660;
LAB_0072d6b0:
    if (!bVar3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 blockIndex@[???] */
      iVar6 = CAnimManager::GetAnimationBlockIndex("gangs");
      CAnimManager::RemoveAnimBlockRef(iVar6);
      this->m_animsReferenced = '\0';
      goto LAB_0072d7dc;
    }
LAB_0072d6dc:
    if (this->m_animsReferenced == '\0') goto LAB_0072d7dc;
  }
  bVar4 = CPed::IsPlayingHandSignal(pPed);
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
  if ((bVar4 == '\0') &&
     (pCVar8 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4),
     pCVar8 == (CTask *)0x0)) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar7 = rand();
    iVar5 = (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 200.0);
    if (iVar5 - 0x33U < 5) {
      pCVar10 = pPed->m_pPedIntelligence;
      this_00 = CTask::operator_new(0x30);
                    /* Begin: inline AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity *
                       objectBeingHeld)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar7 = rand();
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                (this_00,ANIM_GANG_PED,
                 (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 8.0) + ANIM_GANG_TALK_A,4.0,false);
    }
    else {
      if (iVar5 != 100) goto LAB_0072d7dc;
      pCVar10 = pPed->m_pPedIntelligence;
      this_00 = CTask::operator_new(0x28);
      CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim
                ((CTaskComplexPlayHandSignalAnim *)this_00,~ANIM_STD_WALK,4.0);
    }
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
    CTaskManager::SetTaskSecondary(&pCVar10->m_taskManager,(CTask *)this_00,4);
  }
LAB_0072d7dc:
  if (this->m_hassleType - 1U < 2) {
    CTaskComplexGangLeader::DoGangAbuseSpeech(pPed,this->m_pPed);
  }
  else if (this->m_hassleType == 0) {
    CPed::Say(pPed,0x56,0,1.0,'\0','\0','\0');
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d560` | **COPY** | `(unique, 0x1000033e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x72d578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72d578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72d580` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x72d580` | **CBRANCH** | `` | `(ram, 0x72d69c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72d584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x72d584` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72d584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72d588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x72d588` | **CBRANCH** | `` | `(ram, 0x72d5fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72d58c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x72d58c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72d58c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72d590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x72d590` | **CBRANCH** | `` | `(ram, 0x72d5b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x72d5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x72d5a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x72d5a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x72d5a0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72d5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72d5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x1000033e, 4)` | Store value to memory address |
| 21 | `0x72d5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x72d5a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x72d5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72d5a8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72d5ac` | **BRANCH** | `` | `(ram, 0x72d5c0, 1)` | Unconditional jump to target address |
| 26 | `0x72d5ac` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x1000033e, 4)` | Direct copy/assignment of a value |
| 27 | `0x72d5b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 28 | `0x72d5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72d5b4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72d5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x72d5c0` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000342, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x72d5c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x72d5c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x72d5c0` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72d5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72d5c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000b4, 4)` | Integer addition |
| 37 | `0x72d5cc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000033e, 4)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x72d5cc` | **CBRANCH** | `` | `(ram, 0x72d5fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x72d5d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x72d5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72d5d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 42 | `0x72d5d8` | **CBRANCH** | `` | `(ram, 0x72d5fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x72d5dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 44 | `0x72d5e0` | **CBRANCH** | `` | `(ram, 0x72d69c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x72d5e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x72d5e4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72d5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72d5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 49 | `0x72d5e8` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72d5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x72d5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x72d5f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x72d5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x72d5f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x72d5f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 56 | `0x72d5f8` | **CBRANCH** | `` | `(ram, 0x72d77c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x72d5fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x72d5fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x72d608` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x72d618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x72d618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x72d61c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 63 | `0x72d61c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72d61c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x72d61c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72d620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x72d620` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72d620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72d624` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x72d624` | **CBRANCH** | `` | `(ram, 0x72d6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x72d628` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72d628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000289, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72d62c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 74 | `0x72d62c` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x72d630` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x72d630` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x72d630` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x72d630` | **CBRANCH** | `` | `(ram, 0x72d6a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x72d630` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x72d634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 81 | `0x72d634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x72d634` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72d634` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72d634` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72d634` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72d634` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002b9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72d634` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72d634` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x72d634` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72d638` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x72d638` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72d638` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100002f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72d638` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72d638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72d644` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 96 | `0x72d648` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 97 | `0x72d648` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x72d64c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 99 | `0x72d64c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x72d654` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 101 | `0x72d654` | **CBRANCH** | `` | `(ram, 0x72d6a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x72d658` | **COPY** | `(unique, 0x100000ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x72d65c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x72d65c` | **CBRANCH** | `` | `(ram, 0x72d6b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x72d660` | **CBRANCH** | `` | `(ram, 0x72d6dc, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 106 | `0x72d660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x72d660` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x72d660` | **MULTIEQUAL** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000ed, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x72d660` | **BOOL_NEGATE** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000eb, 1)` | Boolean NOT (logical negation) |
| 110 | `0x72d66c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 111 | `0x72d66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x72d66c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x72d66c` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 114 | `0x72d678` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x72d680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x72d680` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72d680` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x72d680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72d684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 120 | `0x72d688` | **CBRANCH** | `` | `(ram, 0x72d6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x72d68c` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 122 | `0x72d68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x72d68c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x72d694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 125 | `0x72d694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x72d694` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x72d694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72d698` | **BRANCH** | `` | `(ram, 0x72d6e4, 1)` | Unconditional jump to target address |
| 129 | `0x72d6a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 130 | `0x72d6a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x72d6a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x72d6a8` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 133 | `0x72d6ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x72d6ac` | **CBRANCH** | `` | `(ram, 0x72d660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x72d6b0` | **CBRANCH** | `` | `(ram, 0x72d6dc, 1), (unique, 0x1000033b, 1)` | Conditional branch based on boolean condition |
| 136 | `0x72d6b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x72d6b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x72d6b0` | **MULTIEQUAL** | `(unique, 0x100000ee, 1)` | `(unique, 0x100000ed, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x72d6b0` | **BOOL_NEGATE** | `(unique, 0x1000033b, 1)` | `(unique, 0x100000ee, 1)` | Boolean NOT (logical negation) |
| 140 | `0x72d6bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 141 | `0x72d6bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x72d6bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x72d6bc` | **COPY** | `(unique, 0x100000f7, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 144 | `0x72d6c0` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 145 | `0x72d6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x72d6c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x72d6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x72d6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x72d6c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x72d6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x72d6c8` | **BRANCH** | `` | `(ram, 0x72d7dc, 1)` | Unconditional jump to target address |
| 152 | `0x72d6d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 153 | `0x72d6d8` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 154 | `0x72d6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x72d6d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x72d6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x72d6dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x72d6dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x72d6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x72d6e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 161 | `0x72d6e0` | **CBRANCH** | `` | `(ram, 0x72d7dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x72d6e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x72d6e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x72d6e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d1e0, 8), (register, 0x4008, 8)` | Direct function call |
| 165 | `0x72d6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x72d6e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x72d6f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 168 | `0x72d6f0` | **CBRANCH** | `` | `(ram, 0x72d7dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 169 | `0x72d6f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x72d6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x72d6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72d700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 173 | `0x72d700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x72d700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x72d704` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 176 | `0x72d704` | **CBRANCH** | `` | `(ram, 0x72d7dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x72d708` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 178 | `0x72d708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x72d708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x72d71c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 181 | `0x72d720` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 182 | `0x72d724` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 183 | `0x72d728` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 184 | `0x72d72c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 185 | `0x72d730` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Integer subtraction |
| 186 | `0x72d738` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 187 | `0x72d738` | **CBRANCH** | `` | `(ram, 0x72d7a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x72d73c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x72d73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x72d744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 191 | `0x72d744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x72d744` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x72d74c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 194 | `0x72d74c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x72d74c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x72d750` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 197 | `0x72d754` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 198 | `0x72d758` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 199 | `0x72d75c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 200 | `0x72d75c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 201 | `0x72d760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x117, 4)` | Integer addition |
| 202 | `0x72d774` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (unique,...` | Direct function call |
| 203 | `0x72d774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x72d774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x72d778` | **BRANCH** | `` | `(ram, 0x72d7cc, 1)` | Unconditional jump to target address |
| 206 | `0x72d780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 207 | `0x72d780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x72d780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x72d784` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x72d784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x72d7a0` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 212 | `0x72d7a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x72d7a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x72d7a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 215 | `0x72d7ac` | **CBRANCH** | `` | `(ram, 0x72d7dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x72d7b0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x72d7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x72d7b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 219 | `0x72d7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x72d7b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x72d7c8` | **CALL** | `` | `(ram, 0x31fce0, 8), (unique, 0x10000356, 8), (const, 0xffffffff, 4), ...` | Direct function call |
| 222 | `0x72d7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x72d7c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x72d7c8` | **CAST** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x72d7cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x72d7cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x72d7cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x72d7cc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x72d7cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x72d7d8` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000035e, 8), (c...` | Direct function call |
| 231 | `0x72d7d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x72d7d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x72d7d8` | **CAST** | `(unique, 0x1000035e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 234 | `0x72d7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x72d7dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x72d7dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x72d7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x72d7e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 239 | `0x72d7e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 240 | `0x72d7e8` | **CBRANCH** | `` | `(ram, 0x72d7fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 241 | `0x72d7ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x72d7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x72d7f4` | **CALL** | `` | `(ram, 0x729900, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 244 | `0x72d7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x72d7f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x72d7f8` | **BRANCH** | `` | `(ram, 0x72d820, 1)` | Unconditional jump to target address |
| 247 | `0x72d7fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x72d7fc` | **CBRANCH** | `` | `(ram, 0x72d820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x72d81c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x56, 2), (const, ...` | Direct function call |
| 250 | `0x72d81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x72d81c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x72d820` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x72d820` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x72d820` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x72d820` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x72d820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x72d824` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 258 | `0x72d824` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 259 | `0x72d824` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 260 | `0x72d824` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 261 | `0x72d824` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 262 | `0x72d824` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x72d838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 264 | `0x72d838` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 265 | `0x72d838` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 266 | `0x72d838` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 267 | `0x72d838` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 268 | `0x72d838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 269 | `0x72d838` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 270 | `0x72d838` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 271 | `0x72d838` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000346, 8)` | Return from current function |
| 272 | `0x72d838` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 273 | `0x72d838` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 274 | `0x72d838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 275 | `0x72d838` | **CAST** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5040, 4) | ? | — | 176 | 195 | 19 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 146 | 2704 | 2558 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 1573 | 2675 | 1102 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 337 | 1573 | 1236 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 475 | 1573 | 1098 |
| fVar11 | (register, 0x5000, 4) | ? | — | 164 | 193 | 29 |
| fVar12 | (register, 0x5020, 4) | ? | — | 170 | 188 | 18 |
| uVar7 | (register, 0x4000, 4) | ? | — | 287 | 302 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 345 | 346 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 283 | 284 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 342 | 1570 | 1228 |
| this_00 | (register, 0x4000, 8) | ? | — | 478 | 2741 | 2263 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1570 | 2742 | 1172 |
| this_01 | (register, 0x4000, 8) | ? | — | 534 | 2722 | 2188 |
| bVar3 | (unique, 0x3f800, 1) | ? | — | 2629 | 2636 | 7 |
| bVar3 | (unique, 0x100000eb, 1) | ? | — | 2633 | 2634 | 1 |
| bVar3 | (unique, 0x100000ed, 1) | ? | — | 2633 | 2636 | 3 |
| bVar3 | (unique, 0x100000ee, 1) | ? | — | 2636 | 2728 | 92 |
| bVar3 | (register, 0x4000, 1) | ? | — | 527 | 2629 | 2102 |
| this | (register, 0x4000, 8) | ? | — | 2642 | 2678 | 36 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 138 | 530 | 392 |
| bVar4 | (register, 0x4000, 1) | ? | — | 267 | 270 | 3 |
| iVar5 | (register, 0x4000, 4) | ? | — | 113 | 119 | 6 |
| iVar5 | (register, 0x4040, 4) | ? | — | 319 | 467 | 148 |
| iVar6 | (register, 0x4000, 4) | ? | — | 518 | 520 | 2 |
| iVar6 | (register, 0x4000, 4) | ? | — | 230 | 492 | 262 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 553 | 2284 | 1731 |
| uVar1 | (unique, 0x100000b4, 4) | ? | — | 63 | 2284 | 2221 |
| uVar1 | (unique, 0x10000342, 4) | ? | — | 2284 | 2738 | 454 |
| uVar2 | (unique, 0x1000033e, 4) | ? | — | 55 | 2738 | 2683 |
| pPed | (register, 0x4008, 8) | ? | — | 267 | 2674 | 2407 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHasslePed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |
| this | CTaskGangHasslePed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (register, 0x40b0, 8) | 0x72d7cc | PTRSUB@0x72d7cc |
| this_00 | (register, 0x40a8, 8) | 0x72d7cc | CAST@0x72d7d8 |
| bVar3 | (unique, 0x100000eb, 1) | 0x72d660 | BOOL_NEGATE@0x72d660 |
| bVar3 | (unique, 0x100000ee, 1) | 0x72d6b0 | BOOL_NEGATE@0x72d6b0 |
| uVar1 | (unique, 0x100000b4, 4) | 0x72d5c0 | INT_ADD@0x72d5c4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 98

## Decompiler AST

Nodes: 589 | Edges: 588

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d560 | — |
| block_1 | BlockNode | B1 | 0x72d69c | — |
| block_2 | BlockNode | B2 | 0x72d584 | — |
| block_3 | BlockNode | B3 | 0x72d58c | — |
| block_4 | BlockNode | B4 | 0x72d5b0 | — |
| block_5 | BlockNode | B5 | 0x72d594 | — |
| block_6 | BlockNode | B6 | 0x72d5c0 | — |
| block_7 | BlockNode | B7 | 0x72d5d0 | — |
| block_8 | BlockNode | B8 | 0x72d5dc | — |
| block_9 | BlockNode | B9 | 0x72d69c | — |
| block_10 | BlockNode | B10 | 0x72d5e4 | — |
| block_11 | BlockNode | B11 | 0x72d77c | — |
| block_12 | BlockNode | B12 | 0x72d5fc | — |
| block_13 | BlockNode | B13 | 0x72d628 | — |
| block_14 | BlockNode | B14 | 0x72d634 | — |
| block_15 | BlockNode | B15 | 0x72d6a4 | — |
| block_16 | BlockNode | B16 | 0x72d658 | — |
| block_17 | BlockNode | B17 | 0x72d6b0 | — |
| block_18 | BlockNode | B18 | 0x72d6b4 | — |
| block_19 | BlockNode | B19 | 0x72d660 | — |
| block_20 | BlockNode | B20 | 0x72d664 | — |
| block_21 | BlockNode | B21 | 0x72d6cc | — |
| block_22 | BlockNode | B22 | 0x72d6dc | — |
| block_23 | BlockNode | B23 | 0x72d68c | — |
| block_24 | BlockNode | B24 | 0x72d6e4 | — |
| block_25 | BlockNode | B25 | 0x72d6f4 | — |
| block_26 | BlockNode | B26 | 0x72d708 | — |
| block_27 | BlockNode | B27 | 0x72d7a8 | — |
| block_28 | BlockNode | B28 | 0x72d7b0 | — |
| block_29 | BlockNode | B29 | 0x72d73c | — |
| block_30 | BlockNode | B30 | 0x72d7cc | — |
| block_31 | BlockNode | B31 | 0x72d7dc | — |
| block_32 | BlockNode | B32 | 0x72d7fc | — |
| block_33 | BlockNode | B33 | 0x72d800 | — |
| block_34 | BlockNode | B34 | 0x72d7ec | — |
| block_35 | BlockNode | B35 | 0x72d820 | — |
| stmt_0 | StmtNode | assignment | 0x72d560 | 0 |
| expr_1 | ExprNode | (unique, 0x1000033e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x72d578 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72d578 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d580 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x72d580 | 4 |
| expr_9 | ExprNode | None (ram, 0x72d69c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x72d584 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72d584 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72d584 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72d588 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x72d588 | 9 |
| expr_19 | ExprNode | None (ram, 0x72d5fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72d58c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d58c | 11 |
| expr_23 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d58c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72d590 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x72d590 | 14 |
| expr_29 | ExprNode | None (ram, 0x72d5b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | store | 0x72d5a0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x72d5a0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72d5a0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d5a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72d5a0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014f, 8), (const, 0x9, 8) | — | — |
| stmt_40 | StmtNode | store | 0x72d5a8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x1000033e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d5a8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x72d5a8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x72d5a8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d5a8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x72d5ac | 25 |
| expr_51 | ExprNode | None (ram, 0x72d5c0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x72d5ac | 26 |
| expr_53 | ExprNode | (unique, 0x10000342, 4) (unique, 0x1000033e, 4) | — | — |
| stmt_54 | StmtNode | load | 0x72d5b4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72d5b4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72d5b4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x72d5c0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72d5c0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x10000342, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x72d5c0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72d5c0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x72d5c0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72d5c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72d5c4 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100000b4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x72d5cc | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x1000033e, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x72d5cc | 38 |
| expr_77 | ExprNode | None (ram, 0x72d5fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x72d5d0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72d5d0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72d5d4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x72d5d8 | 42 |
| expr_85 | ExprNode | None (ram, 0x72d5fc, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x72d5dc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x72d5e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x72d69c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x72d5e4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72d5e4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72d5e4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | load | 0x72d5e8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72d5e8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x72d5ec | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72d5ec | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x72d5f0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72d5f0 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x72d5f0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x72d5f4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x72d5f8 | 56 |
| expr_113 | ExprNode | None (ram, 0x72d77c, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x72d5fc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_116 | StmtNode | assignment | 0x72d5fc | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_118 | StmtNode | assignment | 0x72d608 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_120 | StmtNode | load | 0x72d618 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72d618 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x72d61c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72d61c | 63 |
| expr_127 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72d61c | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x72d61c | 65 |
| expr_131 | ExprNode | (unique, 0x10000267, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x72d620 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72d620 | 67 |
| expr_135 | ExprNode | (unique, 0x10000271, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72d620 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x708, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72d624 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x72d624 | 70 |
| expr_141 | ExprNode | None (ram, 0x72d6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x72d628 | 71 |
| expr_143 | ExprNode | (unique, 0x10000289, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72d628 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000289, 8), (const, 0x584, 8) | — | — |
| stmt_146 | StmtNode | load | 0x72d62c | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72d62c | 74 |
| expr_149 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72d630 | 75 |
| expr_151 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x72d630 | 76 |
| expr_153 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x72d630 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x72d630 | 78 |
| expr_157 | ExprNode | None (ram, 0x72d6a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x72d630 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x72d634 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_162 | StmtNode | load | 0x72d634 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72d634 | 82 |
| expr_165 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72d634 | 83 |
| expr_167 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72d634 | 84 |
| expr_169 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72d634 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a1, 8), (const, 0x68, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72d634 | 86 |
| expr_173 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002b9, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72d634 | 87 |
| expr_175 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72d634 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72d634 | 89 |
| expr_179 | ExprNode | (unique, 0x10000331, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x72d638 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72d638 | 91 |
| expr_183 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72d638 | 92 |
| expr_185 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100002f9, 8), (const, 0x68, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72d638 | 93 |
| expr_187 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72d638 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72d644 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x72d648 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72d648 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72d64c | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x72d64c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x72d654 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x72d654 | 101 |
| expr_203 | ExprNode | None (ram, 0x72d6a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x72d658 | 102 |
| expr_205 | ExprNode | (unique, 0x100000ed, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x72d65c | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x72d65c | 104 |
| expr_209 | ExprNode | None (ram, 0x72d6b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x72d660 | 105 |
| expr_211 | ExprNode | None (ram, 0x72d6dc, 1), (unique, 0x100000ec, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x72d660 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x72d660 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x72d660 | 108 |
| expr_217 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x100000ed, 1), (unique, 0x3f800, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x72d660 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x100000eb, 1) | — | — |
| stmt_220 | StmtNode | call | 0x72d66c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72d66c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x72d66c | 112 |
| expr_225 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x72d66c | 113 |
| expr_227 | ExprNode | (unique, 0x100000ef, 8) (const, 0x8608c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72d678 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | load | 0x72d680 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72d680 | 116 |
| expr_233 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72d680 | 117 |
| expr_235 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100000ff, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_236 | StmtNode | assignment | 0x72d680 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72d684 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x72d688 | 120 |
| expr_241 | ExprNode | None (ram, 0x72d6cc, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | call | 0x72d68c | 121 |
| expr_243 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72d68c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x72d68c | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x103, 4) | — | — |
| stmt_248 | StmtNode | store | 0x72d694 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x72d694 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72d694 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x107, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x72d694 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x72d698 | 128 |
| expr_257 | ExprNode | None (ram, 0x72d6e4, 1) | — | — |
| stmt_258 | StmtNode | call | 0x72d6a4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72d6a4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x72d6a4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x20f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x72d6a8 | 132 |
| expr_265 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x72d6ac | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x72d6ac | 134 |
| expr_269 | ExprNode | None (ram, 0x72d660, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x72d6b0 | 135 |
| expr_271 | ExprNode | None (ram, 0x72d6dc, 1), (unique, 0x1000033b, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x72d6b0 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x72d6b0 | 137 |
| expr_275 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x72d6b0 | 138 |
| expr_277 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x100000ed, 1), (unique, 0x3f800, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x72d6b0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000033b, 1) (unique, 0x100000ee, 1) | — | — |
| stmt_280 | StmtNode | call | 0x72d6bc | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72d6bc | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x206, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x72d6bc | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x206, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x72d6bc | 143 |
| expr_287 | ExprNode | (unique, 0x100000f7, 8) (const, 0x8608c0, 8) | — | — |
| stmt_288 | StmtNode | call | 0x72d6c0 | 144 |
| expr_289 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x72d6c0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x208, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x72d6c0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x208, 4) | — | — |
| stmt_294 | StmtNode | store | 0x72d6c4 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x72d6c4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x72d6c4 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x20c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x72d6c4 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x72d6c8 | 151 |
| expr_303 | ExprNode | None (ram, 0x72d7dc, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x72d6d0 | 152 |
| expr_305 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_306 | StmtNode | call | 0x72d6d8 | 153 |
| expr_307 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x72d6d8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x72d6d8 | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1f2, 4) | — | — |
| stmt_312 | StmtNode | load | 0x72d6dc | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72d6dc | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x72d6dc | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x72d6dc | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x72d6e0 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x72d6e0 | 161 |
| expr_323 | ExprNode | None (ram, 0x72d7dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x72d6e4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x72d6e4 | 163 |
| expr_327 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_328 | StmtNode | call | 0x72d6e8 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 1) (ram, 0x31d1e0, 8), (register, 0x4008, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x72d6e8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x72d6e8 | 166 |
| expr_333 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x72d6f0 | 167 |
| expr_335 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x72d6f0 | 168 |
| expr_337 | ExprNode | None (ram, 0x72d7dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_338 | StmtNode | load | 0x72d6f4 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72d6f4 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x72d6fc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x72d700 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x72d700 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x72d700 | 174 |
| expr_349 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x72d704 | 175 |
| expr_351 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x72d704 | 176 |
| expr_353 | ExprNode | None (ram, 0x72d7dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_354 | StmtNode | call | 0x72d708 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x72d708 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x72d708 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x72d71c | 180 |
| expr_361 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x72d720 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x72d724 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x72d728 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43480000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x72d72c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x72d730 | 185 |
| expr_371 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x33, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x72d738 | 186 |
| expr_373 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x72d738 | 187 |
| expr_375 | ExprNode | None (ram, 0x72d7a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_376 | StmtNode | load | 0x72d73c | 188 |
| expr_377 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x72d73c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_380 | StmtNode | call | 0x72d744 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x72d744 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x72d744 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x156, 4) | — | — |
| stmt_386 | StmtNode | call | 0x72d74c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x72d74c | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x159, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x72d74c | 195 |
| expr_391 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x159, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x72d750 | 196 |
| expr_393 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x72d754 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x72d758 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x72d75c | 199 |
| expr_399 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x72d75c | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x72d760 | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x117, 4) | — | — |
| stmt_404 | StmtNode | call | 0x72d774 | 202 |
| expr_405 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (unique, 0x... | — | — |
| stmt_406 | StmtNode | assignment | 0x72d774 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x72d774 | 204 |
| expr_409 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x17b, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x72d778 | 205 |
| expr_411 | ExprNode | None (ram, 0x72d7cc, 1) | — | — |
| stmt_412 | StmtNode | call | 0x72d780 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x72d780 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x216, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x72d780 | 208 |
| expr_417 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x216, 4) | — | — |
| stmt_418 | StmtNode | load | 0x72d784 | 209 |
| expr_419 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x72d784 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | call | 0x72d7a0 | 211 |
| expr_423 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_424 | StmtNode | assignment | 0x72d7a0 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x223, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x72d7a0 | 213 |
| expr_427 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x223, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x72d7a8 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x64, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x72d7ac | 215 |
| expr_431 | ExprNode | None (ram, 0x72d7dc, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | load | 0x72d7b0 | 216 |
| expr_433 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x72d7b0 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_436 | StmtNode | call | 0x72d7b8 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72d7b8 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1de, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x72d7b8 | 220 |
| expr_441 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1de, 4) | — | — |
| stmt_442 | StmtNode | call | 0x72d7c8 | 221 |
| expr_443 | ExprNode | None (ram, 0x31fce0, 8), (unique, 0x10000356, 8), (const, 0xffffffff, 4), (co... | — | — |
| stmt_444 | StmtNode | assignment | 0x72d7c8 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x72d7c8 | 223 |
| expr_447 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1e7, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x72d7c8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x72d7cc | 225 |
| expr_451 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x72d7cc | 226 |
| expr_453 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x72d7cc | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x72d7cc | 228 |
| expr_457 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x72d7cc | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | call | 0x72d7d8 | 230 |
| expr_461 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000035e, 8), (cons... | — | — |
| stmt_462 | StmtNode | assignment | 0x72d7d8 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d560 | (unique, 0x1000033e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000033e, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x72d578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72d578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x72d580 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72d580 | if ((unique, 0x31600, 1)) goto (ram, 0x72d69c, 1) |  | (ram, 0x72d69c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x72d584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x72d584 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x72d584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 8 | 0x72d588 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x72d588 | if ((unique, 0x31500, 1)) goto (ram, 0x72d5fc, 1) |  | (ram, 0x72d5fc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x72d58c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x72d58c | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x72d58c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x9, 8) | inferred |
| 13 | 0x72d590 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x72d590 | if ((unique, 0x31500, 1)) goto (ram, 0x72d5b0, 1) |  | (ram, 0x72d5b0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x72d5a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x72d5a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 17 | 0x72d5a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34, 4) | inferred |
| 18 | 0x72d5a0 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x72d5a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014f, 8), (const, 0x9, 8) | inferred |
| 20 | 0x72d5a8 | *((unique, 0x1000016f, 8)) = (unique, 0x1000033e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x1000033e, 4) | exact |
| 21 | 0x72d5a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 22 | 0x72d5a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x37, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x37, 4) | inferred |
| 23 | 0x72d5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x72d5a8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72d5ac | branch((ram, 0x72d5c0, 1)) |  | (ram, 0x72d5c0, 1) | inferred |
| 26 | 0x72d5ac | (unique, 0x10000342, 4) = copy((unique, 0x1000033e, 4)) | (unique, 0x10000342, 4) | (unique, 0x1000033e, 4) | inferred |
| 27 | 0x72d5b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 28 | 0x72d5b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x72d5b4 | (unique, 0x1000017f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72d5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x72d5c0 | (unique, 0x100000b4, 4) = phi((unique, 0x10000342, 4), (unique, 0x48f00, 4)) | (unique, 0x100000b4, 4) | (unique, 0x10000342, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x72d5c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x72d5c0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 34 | 0x72d5c0 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x72d5c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 36 | 0x72d5c4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000b4, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000b4, 4) | exact |
| 37 | 0x72d5cc | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000033e, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x1000033e, 4) | inferred |
| 38 | 0x72d5cc | if ((unique, 0x1d00, 1)) goto (ram, 0x72d5fc, 1) |  | (ram, 0x72d5fc, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x72d5d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x72d5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x72d5d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 42 | 0x72d5d8 | if ((register, 0x108, 1)) goto (ram, 0x72d5fc, 1) |  | (ram, 0x72d5fc, 1), (register, 0x108, 1) | inferred |
| 43 | 0x72d5dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 44 | 0x72d5e0 | if ((register, 0x108, 1)) goto (ram, 0x72d69c, 1) |  | (ram, 0x72d69c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x72d5e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x72d5e4 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72d5e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8), (const, 0x10, 8) | inferred |
| 48 | 0x72d5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 49 | 0x72d5e8 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72d5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x72d5ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x72d5f0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 53 | 0x72d5f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 54 | 0x72d5f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x71, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x71, 4) | inferred |
| 55 | 0x72d5f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 56 | 0x72d5f8 | if ((register, 0x108, 1)) goto (ram, 0x72d77c, 1) |  | (ram, 0x72d77c, 1), (register, 0x108, 1) | inferred |
| 57 | 0x72d5fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 58 | 0x72d5fc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 59 | 0x72d608 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 60 | 0x72d618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x72d618 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x72d61c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 63 | 0x72d61c | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 64 | 0x72d61c | (unique, 0xe300, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 65 | 0x72d61c | (unique, 0x10000267, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72d620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x72d620 | (unique, 0x10000271, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x72d620 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x708, 8) | inferred |
| 69 | 0x72d624 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72d624 | if ((unique, 0x31600, 1)) goto (ram, 0x72d6a4, 1) |  | (ram, 0x72d6a4, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x72d628 | (unique, 0x10000289, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72d628 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000289, 8), (const, 0x584, 8) | inferred |
| 73 | 0x72d62c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 74 | 0x72d62c | (unique, 0x1000034e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034e, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x72d630 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 76 | 0x72d630 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 77 | 0x72d630 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x72d630 | if ((unique, 0x30c00, 1)) goto (ram, 0x72d6a4, 1) |  | (ram, 0x72d6a4, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x72d630 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 80 | 0x72d634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 81 | 0x72d634 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x72d634 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x72d634 | (unique, 0x100002b1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x72d634 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72d634 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a1, 8), (const, 0x68, 8) | inferred |
| 86 | 0x72d634 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x68, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002b9, 8), (const, 0x68, 8) | inferred |
| 87 | 0x72d634 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 88 | 0x72d634 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x72d634 | (unique, 0x10000331, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 90 | 0x72d638 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x72d638 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x72d638 | (unique, 0x10000309, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x68, 8)) | (unique, 0x10000309, 8) | (unique, 0x100002f9, 8), (const, 0x68, 8) | inferred |
| 93 | 0x72d638 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 94 | 0x72d638 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 95 | 0x72d644 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x72d648 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x72d648 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x72d64c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x72d64c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x72d654 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 101 | 0x72d654 | if ((unique, 0x2b00, 1)) goto (ram, 0x72d6a4, 1) |  | (ram, 0x72d6a4, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x72d658 | (unique, 0x100000ed, 1) = copy((const, 0x0, 1)) | (unique, 0x100000ed, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x72d65c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x72d65c | if ((unique, 0x31300, 1)) goto (ram, 0x72d6b0, 1) |  | (ram, 0x72d6b0, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x72d660 | if ((unique, 0x100000ec, 1)) goto (ram, 0x72d6dc, 1) |  | (ram, 0x72d6dc, 1), (unique, 0x100000ec, 1) | inferred |
| 106 | 0x72d660 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 107 | 0x72d660 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 108 | 0x72d660 | (unique, 0x100000eb, 1) = phi((unique, 0x100000ed, 1), (unique, 0x3f800, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100000ed, 1), (unique, 0x3f800, 1) | inferred |
| 109 | 0x72d660 | (unique, 0x100000ec, 1) = bool_negate((unique, 0x100000eb, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000eb, 1) | inferred |
| 110 | 0x72d66c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000ef, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000ef, 8) | inferred |
| 111 | 0x72d66c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 112 | 0x72d66c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe6, 4) | inferred |
| 113 | 0x72d66c | (unique, 0x100000ef, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x100000ef, 8) | (const, 0x8608c0, 8) | inferred |
| 114 | 0x72d678 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 115 | 0x72d680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x72d680 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 117 | 0x72d680 | (unique, 0x1000024f, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 118 | 0x72d680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 119 | 0x72d684 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 120 | 0x72d688 | if ((register, 0x108, 1)) goto (ram, 0x72d6cc, 1) |  | (ram, 0x72d6cc, 1), (register, 0x108, 1) | inferred |
| 121 | 0x72d68c | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x72d68c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 123 | 0x72d68c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x103, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x103, 4) | inferred |
| 124 | 0x72d694 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 125 | 0x72d694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 126 | 0x72d694 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x107, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x107, 4) | inferred |
| 127 | 0x72d694 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 128 | 0x72d698 | branch((ram, 0x72d6e4, 1)) |  | (ram, 0x72d6e4, 1) | inferred |
| 129 | 0x72d6a4 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 130 | 0x72d6a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20f, 4) | inferred |
| 131 | 0x72d6a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20f, 4) | inferred |
| 132 | 0x72d6a8 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 133 | 0x72d6ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x72d6ac | if ((unique, 0x31500, 1)) goto (ram, 0x72d660, 1) |  | (ram, 0x72d660, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x72d6b0 | if ((unique, 0x1000033b, 1)) goto (ram, 0x72d6dc, 1) |  | (ram, 0x72d6dc, 1), (unique, 0x1000033b, 1) | inferred |
| 136 | 0x72d6b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 137 | 0x72d6b0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 138 | 0x72d6b0 | (unique, 0x100000ee, 1) = phi((unique, 0x100000ed, 1), (unique, 0x3f800, 1)) | (unique, 0x100000ee, 1) | (unique, 0x100000ed, 1), (unique, 0x3f800, 1) | inferred |
| 139 | 0x72d6b0 | (unique, 0x1000033b, 1) = bool_negate((unique, 0x100000ee, 1)) | (unique, 0x1000033b, 1) | (unique, 0x100000ee, 1) | inferred |
| 140 | 0x72d6bc | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000f7, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000f7, 8) | inferred |
| 141 | 0x72d6bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x206, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x206, 4) | inferred |
| 142 | 0x72d6bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x206, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x206, 4) | inferred |
| 143 | 0x72d6bc | (unique, 0x100000f7, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x100000f7, 8) | (const, 0x8608c0, 8) | inferred |
| 144 | 0x72d6c0 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 145 | 0x72d6c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 146 | 0x72d6c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x208, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x208, 4) | inferred |
| 147 | 0x72d6c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 148 | 0x72d6c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 149 | 0x72d6c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20c, 4) | inferred |
| 150 | 0x72d6c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 151 | 0x72d6c8 | branch((ram, 0x72d7dc, 1)) |  | (ram, 0x72d7dc, 1) | inferred |
| 152 | 0x72d6d0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 153 | 0x72d6d8 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 154 | 0x72d6d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 155 | 0x72d6d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f2, 4) | inferred |
| 156 | 0x72d6dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x72d6dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 158 | 0x72d6dc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 159 | 0x72d6dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 160 | 0x72d6e0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 161 | 0x72d6e0 | if ((unique, 0x31500, 1)) goto (ram, 0x72d7dc, 1) |  | (ram, 0x72d7dc, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x72d6e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 163 | 0x72d6e4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 164 | 0x72d6e8 | (register, 0x4000, 1) = (ram, 0x31d1e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31d1e0, 8), (register, 0x4008, 8) | inferred |
| 165 | 0x72d6e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 166 | 0x72d6e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10b, 4) | inferred |
| 167 | 0x72d6f0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 168 | 0x72d6f0 | if ((unique, 0x31300, 1)) goto (ram, 0x72d7dc, 1) |  | (ram, 0x72d7dc, 1), (unique, 0x31300, 1) | inferred |
| 169 | 0x72d6f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x72d6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 171 | 0x72d6fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 172 | 0x72d700 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 173 | 0x72d700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 174 | 0x72d700 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11b, 4) | inferred |
| 175 | 0x72d704 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x72d704 | if ((unique, 0x31400, 1)) goto (ram, 0x72d7dc, 1) |  | (ram, 0x72d7dc, 1), (unique, 0x31400, 1) | inferred |
| 177 | 0x72d708 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 178 | 0x72d708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 179 | 0x72d708 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11f, 4) | inferred |
| 180 | 0x72d71c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 181 | 0x72d720 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 182 | 0x72d724 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 183 | 0x72d728 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 184 | 0x72d72c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x72d730 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x33, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x33, 4) | exact |
| 186 | 0x72d738 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 187 | 0x72d738 | if ((unique, 0x1d00, 1)) goto (ram, 0x72d7a8, 1) |  | (ram, 0x72d7a8, 1), (unique, 0x1d00, 1) | inferred |
| 188 | 0x72d73c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x72d73c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 190 | 0x72d744 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 191 | 0x72d744 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 192 | 0x72d744 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x156, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x156, 4) | inferred |
| 193 | 0x72d74c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 194 | 0x72d74c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 195 | 0x72d74c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x159, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x159, 4) | inferred |
| 196 | 0x72d750 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 197 | 0x72d754 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 198 | 0x72d758 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 199 | 0x72d75c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 200 | 0x72d75c | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 201 | 0x72d760 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x117, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x117, 4) | exact |
| 202 | 0x72d774 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x34, 4), (unique, 0x22f00, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (uniqu... | inferred |
| 203 | 0x72d774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 204 | 0x72d774 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17b, 4) | inferred |
| 205 | 0x72d778 | branch((ram, 0x72d7cc, 1)) |  | (ram, 0x72d7cc, 1) | inferred |
| 206 | 0x72d780 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 207 | 0x72d780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 208 | 0x72d780 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x216, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x216, 4) | inferred |
| 209 | 0x72d784 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x72d784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 211 | 0x72d7a0 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 212 | 0x72d7a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 213 | 0x72d7a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x223, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x223, 4) | inferred |
| 214 | 0x72d7a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x64, 4) | inferred |
| 215 | 0x72d7ac | if ((register, 0x108, 1)) goto (ram, 0x72d7dc, 1) |  | (ram, 0x72d7dc, 1), (register, 0x108, 1) | inferred |
| 216 | 0x72d7b0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x72d7b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 218 | 0x72d7b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 219 | 0x72d7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 220 | 0x72d7b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1de, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1de, 4) | inferred |
| 221 | 0x72d7c8 | (ram, 0x31fce0, 8)((unique, 0x10000356, 8), (const, 0xffffffff, 4), (const, 0x40800000, 4)) |  | (ram, 0x31fce0, 8), (unique, 0x10000356, 8), (const, 0xffffffff, 4)... | inferred |
| 222 | 0x72d7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 223 | 0x72d7c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e7, 4) | inferred |
| 224 | 0x72d7c8 | (unique, 0x10000356, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x72d7cc | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x72d7cc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 227 | 0x72d7cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 228 | 0x72d7cc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 229 | 0x72d7cc | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 230 | 0x72d7d8 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x1000035e, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000035e, 8), ... | inferred |
| 231 | 0x72d7d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x187, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x187, 4) | inferred |
| 232 | 0x72d7d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x187, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x187, 4) | inferred |
| 233 | 0x72d7d8 | (unique, 0x1000035e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000035e, 8) | (register, 0x40a8, 8) | inferred |
| 234 | 0x72d7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x72d7dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 236 | 0x72d7dc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 237 | 0x72d7dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 238 | 0x72d7e0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 239 | 0x72d7e4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 240 | 0x72d7e8 | if ((register, 0x105, 1)) goto (ram, 0x72d7fc, 1) |  | (ram, 0x72d7fc, 1), (register, 0x105, 1) | inferred |
| 241 | 0x72d7ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x72d7ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 243 | 0x72d7f4 | (ram, 0x729900, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x729900, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 244 | 0x72d7f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19c, 4) | inferred |
| 245 | 0x72d7f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19c, 4) | inferred |
| 246 | 0x72d7f8 | branch((ram, 0x72d820, 1)) |  | (ram, 0x72d820, 1) | inferred |
| 247 | 0x72d7fc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 248 | 0x72d7fc | if ((unique, 0x31300, 1)) goto (ram, 0x72d820, 1) |  | (ram, 0x72d820, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x72d81c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x56, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x56, 2), (const... | inferred |
| 250 | 0x72d81c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 251 | 0x72d81c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1cd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1cd, 4) | inferred |
| 252 | 0x72d820 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x72d820 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 254 | 0x72d820 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 255 | 0x72d820 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x72d820 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8), (const, 0x10, 8) | inferred |
| 257 | 0x72d824 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 258 | 0x72d824 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 259 | 0x72d824 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 260 | 0x72d824 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 261 | 0x72d824 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 262 | 0x72d824 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x72d838 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 264 | 0x72d838 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 265 | 0x72d838 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 266 | 0x72d838 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 267 | 0x72d838 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 268 | 0x72d838 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x72d838 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 270 | 0x72d838 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 271 | 0x72d838 | return (unique, 0x10000346, 8) |  | (const, 0x0, 8), (unique, 0x10000346, 8) | inferred |
| 272 | 0x72d838 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 273 | 0x72d838 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 274 | 0x72d838 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x72d838 | (unique, 0x10000346, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x72d560\n0x72d580"]
    BB1["Block 1\n0x72d69c\n0x72d838"]
    BB2["Block 2\n0x72d584\n0x72d588"]
    BB3["Block 3\n0x72d58c\n0x72d590"]
    BB4["Block 4\n0x72d5b0\n0x72d5bc"]
    BB5["Block 5\n0x72d594\n0x72d5ac"]
    BB6["Block 6\n0x72d5c0\n0x72d5cc"]
    BB7["Block 7\n0x72d5d0\n0x72d5d8"]
    BB8["Block 8\n0x72d5dc\n0x72d5e0"]
    BB9["Block 9\n0x72d69c\n0x72d838"]
    BB10["Block 10\n0x72d5e4\n0x72d5f8"]
    BB11["Block 11\n0x72d77c\n0x72d838"]
    BB12["Block 12\n0x72d5fc\n0x72d624"]
    BB13["Block 13\n0x72d628\n0x72d630"]
    BB14["Block 14\n0x72d634\n0x72d654"]
    BB15["Block 15\n0x72d6a4\n0x72d6ac"]
    BB16["Block 16\n0x72d658\n0x72d65c"]
    BB17["Block 17\n0x72d6b0\n0x72d6b0"]
    BB18["Block 18\n0x72d6b4\n0x72d6c8"]
    BB19["Block 19\n0x72d660\n0x72d660"]
    BB20["Block 20\n0x72d664\n0x72d688"]
    BB21["Block 21\n0x72d6cc\n0x72d6d8"]
    BB22["Block 22\n0x72d6dc\n0x72d6e0"]
    BB23["Block 23\n0x72d68c\n0x72d698"]
    BB24["Block 24\n0x72d6e4\n0x72d6f0"]
    BB25["Block 25\n0x72d6f4\n0x72d704"]
    BB26["Block 26\n0x72d708\n0x72d738"]
    BB27["Block 27\n0x72d7a8\n0x72d7ac"]
    BB28["Block 28\n0x72d7b0\n0x72d7c8"]
    BB29["Block 29\n0x72d73c\n0x72d778"]
    BB30["Block 30\n0x72d7cc\n0x72d7d8"]
    BB31["Block 31\n0x72d7dc\n0x72d7e8"]
    BB32["Block 32\n0x72d7fc\n0x72d7fc"]
    BB33["Block 33\n0x72d800\n0x72d81c"]
    BB34["Block 34\n0x72d7ec\n0x72d7f8"]
    BB35["Block 35\n0x72d820\n0x72d838"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB31
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB31
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d560 | 0x72d580 | 0 | 2 |
| 1 | 0x72d69c | 0x72d838 | 1 | 0 |
| 2 | 0x72d584 | 0x72d588 | 1 | 2 |
| 3 | 0x72d58c | 0x72d590 | 1 | 2 |
| 4 | 0x72d5b0 | 0x72d5bc | 1 | 1 |
| 5 | 0x72d594 | 0x72d5ac | 1 | 1 |
| 6 | 0x72d5c0 | 0x72d5cc | 2 | 2 |
| 7 | 0x72d5d0 | 0x72d5d8 | 1 | 2 |
| 8 | 0x72d5dc | 0x72d5e0 | 1 | 2 |
| 9 | 0x72d69c | 0x72d838 | 1 | 0 |
| 10 | 0x72d5e4 | 0x72d5f8 | 1 | 2 |
| 11 | 0x72d77c | 0x72d838 | 1 | 0 |
| 12 | 0x72d5fc | 0x72d624 | 4 | 2 |
| 13 | 0x72d628 | 0x72d630 | 1 | 2 |
| 14 | 0x72d634 | 0x72d654 | 1 | 2 |
| 15 | 0x72d6a4 | 0x72d6ac | 3 | 2 |
| 16 | 0x72d658 | 0x72d65c | 1 | 2 |
| 17 | 0x72d6b0 | 0x72d6b0 | 2 | 2 |
| 18 | 0x72d6b4 | 0x72d6c8 | 1 | 1 |
| 19 | 0x72d660 | 0x72d660 | 2 | 2 |
| 20 | 0x72d664 | 0x72d688 | 1 | 2 |
| 21 | 0x72d6cc | 0x72d6d8 | 1 | 1 |
| 22 | 0x72d6dc | 0x72d6e0 | 3 | 2 |
| 23 | 0x72d68c | 0x72d698 | 1 | 1 |
| 24 | 0x72d6e4 | 0x72d6f0 | 2 | 2 |
| 25 | 0x72d6f4 | 0x72d704 | 1 | 2 |
| 26 | 0x72d708 | 0x72d738 | 1 | 2 |
| 27 | 0x72d7a8 | 0x72d7ac | 1 | 2 |
| 28 | 0x72d7b0 | 0x72d7c8 | 1 | 1 |
| 29 | 0x72d73c | 0x72d778 | 1 | 1 |
| 30 | 0x72d7cc | 0x72d7d8 | 2 | 1 |
| 31 | 0x72d7dc | 0x72d7e8 | 6 | 2 |
| 32 | 0x72d7fc | 0x72d7fc | 1 | 2 |
| 33 | 0x72d800 | 0x72d81c | 1 | 1 |
| 34 | 0x72d7ec | 0x72d7f8 | 1 | 1 |
| 35 | 0x72d820 | 0x72d838 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x72d560\n0x72d583"]
    BB1["Block 1\n0x72d584\n0x72d58b"]
    BB2["Block 2\n0x72d58c\n0x72d593"]
    BB3["Block 3\n0x72d594\n0x72d5af"]
    BB4["Block 4\n0x72d5b0\n0x72d5bf"]
    BB5["Block 5\n0x72d5c0\n0x72d5cf"]
    BB6["Block 6\n0x72d5d0\n0x72d5db"]
    BB7["Block 7\n0x72d5dc\n0x72d5e3"]
    BB8["Block 8\n0x72d5e4\n0x72d5fb"]
    BB9["Block 9\n0x72d5fc\n0x72d627"]
    BB10["Block 10\n0x72d628\n0x72d633"]
    BB11["Block 11\n0x72d634\n0x72d657"]
    BB12["Block 12\n0x72d658\n0x72d65f"]
    BB13["Block 13\n0x72d660\n0x72d663"]
    BB14["Block 14\n0x72d664\n0x72d68b"]
    BB15["Block 15\n0x72d68c\n0x72d69b"]
    BB16["Block 16\n0x72d69c\n0x72d6a3"]
    BB17["Block 17\n0x72d6a4\n0x72d6af"]
    BB18["Block 18\n0x72d6b0\n0x72d6b3"]
    BB19["Block 19\n0x72d6b4\n0x72d6cb"]
    BB20["Block 20\n0x72d6cc\n0x72d6db"]
    BB21["Block 21\n0x72d6dc\n0x72d6e3"]
    BB22["Block 22\n0x72d6e4\n0x72d6f3"]
    BB23["Block 23\n0x72d6f4\n0x72d707"]
    BB24["Block 24\n0x72d708\n0x72d73b"]
    BB25["Block 25\n0x72d73c\n0x72d77b"]
    BB26["Block 26\n0x72d77c\n0x72d7a7"]
    BB27["Block 27\n0x72d7a8\n0x72d7af"]
    BB28["Block 28\n0x72d7b0\n0x72d7cb"]
    BB29["Block 29\n0x72d7cc\n0x72d7db"]
    BB30["Block 30\n0x72d7dc\n0x72d7eb"]
    BB31["Block 31\n0x72d7ec\n0x72d7fb"]
    BB32["Block 32\n0x72d7fc\n0x72d7ff"]
    BB33["Block 33\n0x72d800\n0x72d81f"]
    BB34["Block 34\n0x72d820\n0x72d823"]
    BB35["Block 35\n0x72d824\n0x72d83b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB35
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d560 | 0x72d583 | 9 |
| 1 | 0x72d584 | 0x72d58b | 2 |
| 2 | 0x72d58c | 0x72d593 | 2 |
| 3 | 0x72d594 | 0x72d5af | 7 |
| 4 | 0x72d5b0 | 0x72d5bf | 4 |
| 5 | 0x72d5c0 | 0x72d5cf | 4 |
| 6 | 0x72d5d0 | 0x72d5db | 3 |
| 7 | 0x72d5dc | 0x72d5e3 | 2 |
| 8 | 0x72d5e4 | 0x72d5fb | 6 |
| 9 | 0x72d5fc | 0x72d627 | 11 |
| 10 | 0x72d628 | 0x72d633 | 3 |
| 11 | 0x72d634 | 0x72d657 | 9 |
| 12 | 0x72d658 | 0x72d65f | 2 |
| 13 | 0x72d660 | 0x72d663 | 1 |
| 14 | 0x72d664 | 0x72d68b | 10 |
| 15 | 0x72d68c | 0x72d69b | 4 |
| 16 | 0x72d69c | 0x72d6a3 | 2 |
| 17 | 0x72d6a4 | 0x72d6af | 3 |
| 18 | 0x72d6b0 | 0x72d6b3 | 1 |
| 19 | 0x72d6b4 | 0x72d6cb | 6 |
| 20 | 0x72d6cc | 0x72d6db | 4 |
| 21 | 0x72d6dc | 0x72d6e3 | 2 |
| 22 | 0x72d6e4 | 0x72d6f3 | 4 |
| 23 | 0x72d6f4 | 0x72d707 | 5 |
| 24 | 0x72d708 | 0x72d73b | 13 |
| 25 | 0x72d73c | 0x72d77b | 16 |
| 26 | 0x72d77c | 0x72d7a7 | 11 |
| 27 | 0x72d7a8 | 0x72d7af | 2 |
| 28 | 0x72d7b0 | 0x72d7cb | 7 |
| 29 | 0x72d7cc | 0x72d7db | 4 |
| 30 | 0x72d7dc | 0x72d7eb | 4 |
| 31 | 0x72d7ec | 0x72d7fb | 4 |
| 32 | 0x72d7fc | 0x72d7ff | 1 |
| 33 | 0x72d800 | 0x72d81f | 8 |
| 34 | 0x72d820 | 0x72d823 | 1 |
| 35 | 0x72d824 | 0x72d83b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |
| 12 | 22 |
| 20 | 23 |
| 12 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 26 | 30 |
| 12 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 31 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHasslePed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x31d1e0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31fce0, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x729900, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000346 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    IsVeryBusy_callee["IsVeryBusy"]
    ControlSubTask -->|"call"| IsVeryBusy_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ControlSubTask -->|"call"| RemoveAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    IsPlayingHandSignal_callee["IsPlayingHandSignal"]
    ControlSubTask -->|"call"| IsPlayingHandSignal_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ControlSubTask -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexPlayHandSignalAnim_callee["CTaskComplexPlayHandSignalAnim"]
    ControlSubTask -->|"call"| CTaskComplexPlayHandSignalAnim_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    DoGangAbuseSpeech_callee["DoGangAbuseSpeech"]
    ControlSubTask -->|"call"| DoGangAbuseSpeech_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72d5f0` | Yes | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72d66c` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x72d68c` | No | Yes | AddAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72d6a4` | No | Yes | IsVeryBusy |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72d6bc` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72d6c0` | No | Yes | RemoveAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x72d6d8` | No | Yes | RequestModel |
| `IsPlayingHandSignal` | `CPed` | `0x31d1e0` | `0x72d6e8` | No | Yes | IsPlayingHandSignal |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x72d700` | No | Yes | GetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72d708` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72d744` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72d74c` | No | Yes | rand |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x72d774` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x72d780` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x72d7a0` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x72d7b8` | No | Yes | operator_new |
| `CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x31fce0` | `0x72d7c8` | No | Yes | CTaskComplexPlayHandSignalAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72d7d8` | No | Yes | SetTaskSecondary |
| `DoGangAbuseSpeech` | `CTaskComplexGangLeader` | `0x729900` | `0x72d7f4` | No | No |  |
| `Say` | `CPed` | `0x325d10` | `0x72d81c` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8824e0` | — | — | INDIRECTION | No | Yes |
| `0x8f9078` | — | — | DATA | No | Yes |
| `0x938a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | WRITE | Yes | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`
