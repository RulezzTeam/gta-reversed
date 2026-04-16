# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexStareAtPed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72db5c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexStareAtPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x72db5c` .. `0x72defb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3251
DWARF DIE: f9cf81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexStareAtPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72db5c
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: CTask * ControlSubTask(CTaskComplexStareAtPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: DoGangAbuseSpeech @ 0x729900 | CTaskComplexGangLeader
 * CALLEE: GetLookAtEntity @ 0x32fd10 | IKChainManager_c
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1 | undefined1
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGangs.cpp:3251
   DWARF DIE: f9cf81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexStareAtPed * this, CPed * pPed) */

CTask * __thiscall CTaskComplexStareAtPed::ControlSubTask(CTaskComplexStareAtPed *this,CPed *pPed)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  undefined1 uVar4;
  uint32 uVar5;
  uint32 uVar6;
  bool bVar7;
  bool8 bVar8;
  int32 iVar9;
  uint uVar10;
  CPed *pCVar11;
  CTask *pCVar12;
  CTaskSimpleRunAnim *this_00;
  CVehicle *pCVar13;
  CMatrix *pCVar14;
  CPedIntelligence *pCVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
                    /* Unresolved local var: bool finishTask@[???] */
  uVar6 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
    bVar1 = false;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar5 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar6;
      uVar5 = uVar6;
    }
    bVar1 = (this->m_timer).m_iDuration + uVar5 <= uVar6;
  }
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  bVar8 = this->m_animsReferenced;
  pCVar13 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar13 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar16 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar17 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar18 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18 <= 0.040000003)) {
    bVar7 = CStreaming::IsVeryBusy();
    uVar4 = !bVar7;
  }
  else {
    uVar4 = false;
  }
  if (bVar8 == '\0') {
    if ((bool)uVar4) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
      iVar9 = CAnimManager::GetAnimationBlockIndex("gangs");
      if (CAnimManager::ms_aAnimBlocks[iVar9].m_loaded == true) {
        CAnimManager::AddAnimBlockRef(iVar9);
        this->m_animsReferenced = '\x01';
      }
      else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar9 + 0x63e7,8);
      }
    }
  }
  else if (!(bool)uVar4) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 blockIndex@[???] */
    iVar9 = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(iVar9);
    this->m_animsReferenced = '\0';
  }
  if (!bVar1 && this->m_pPed != (CPed *)0x0) {
    CTaskComplexGangLeader::DoGangAbuseSpeech(pPed,this->m_pPed);
    if (this->m_lookInitialised == '\0') {
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskStareAtPed",pPed,(CEntity *)this->m_pPed,9999999,5,(RwV3d *)0x0,
                 '\x01',0.15,500,3,'\0');
      this->m_lookInitialised = '\x01';
      bVar8 = this->m_animsReferenced;
    }
    else {
                    /* Begin: lexical_block_5
                       Unresolved local var: bool8 triggerLook@[???] */
      pCVar11 = (CPed *)IKChainManager_c::GetLookAtEntity(&g_ikChainMan,pPed);
      if (pCVar11 != this->m_pPed) {
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"TaskStareAtPed",pPed,(CEntity *)this->m_pPed,9999999,5,
                   (RwV3d *)0x0,'\x01',0.15,500,3,'\0');
      }
      bVar8 = this->m_animsReferenced;
    }
    if (((bVar8 != '\0') && (this->m_pPed != (CPed *)0x0)) &&
       ((this->m_pPedGroup != (CPedGroup *)0x0 &&
        (pCVar11 = CPedGroupMembership::GetLeader(&this->m_pPedGroup->m_membership),
        pCVar11 != (CPed *)0x0)))) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar14->tx;
      }
      pCVar11 = CPedGroupMembership::GetLeader(&this->m_pPedGroup->m_membership);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar19 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      pCVar3 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar14->tx;
      }
      uVar20 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
      fVar16 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
      fVar17 = (float)uVar19 - (float)uVar20;
      fVar18 = (float)((ulong)uVar19 >> 0x20) - (float)((ulong)uVar20 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18 <= 64.0) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
        pCVar12 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
                    /* Begin: lexical_block_7_7
                       Unresolved local var: float randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        if ((pCVar12 == (CTask *)0x0) &&
           (uVar10 = rand(), (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 100.0) == 0x32)) {
          pCVar15 = pPed->m_pPedIntelligence;
          this_00 = CTask::operator_new(0x30);
                    /* Begin: inline AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity *
                       objectBeingHeld)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar10 = rand();
          CTaskSimpleRunAnim::CTaskSimpleRunAnim
                    (this_00,ANIM_GANG_PED,
                     (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 8.0) + ANIM_GANG_TALK_A,4.0,
                     false);
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
          CTaskManager::SetTaskSecondary(&pCVar15->m_taskManager,(CTask *)this_00,4);
        }
        return (this->super_CTaskComplex).m_pSubTask;
      }
    }
  }
  bVar8 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
  if (bVar8 != '\0') {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,500);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72db5c` | **COPY** | `(unique, 0x1000055a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x72db78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x72db78` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72db78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72db80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x72db80` | **CBRANCH** | `` | `(ram, 0x72dba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x72db84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x72db84` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72db84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72db88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x72db88` | **CBRANCH** | `` | `(ram, 0x72dbb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72db98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x72db98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x72db98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x72db98` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72db98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72dba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x1000055a, 4)` | Store value to memory address |
| 17 | `0x72dba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x72dba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x72dba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72dba0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72dba4` | **BRANCH** | `` | `(ram, 0x72dbc0, 1)` | Unconditional jump to target address |
| 22 | `0x72dba4` | **COPY** | `(unique, 0x1000057e, 4)` | `(unique, 0x1000055a, 4)` | Direct copy/assignment of a value |
| 23 | `0x72dba8` | **COPY** | `(unique, 0x10000131, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x72dbac` | **BRANCH** | `` | `(ram, 0x72dbd0, 1)` | Unconditional jump to target address |
| 25 | `0x72dbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 26 | `0x72dbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72dbb4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72dbc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x72dbc0` | **MULTIEQUAL** | `(unique, 0x100000ec, 4)` | `(unique, 0x1000057e, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x72dbc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x72dbc0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x72dbc0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72dbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72dbc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000ec, 4)` | Integer addition |
| 35 | `0x72dbcc` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000055a, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x72dbd0` | **MULTIEQUAL** | `(unique, 0x10000130, 1)` | `(unique, 0x5200, 1), (unique, 0x10000131, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x72dbd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x72dbd0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x72dbdc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x72dbec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x72dbec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72dbf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 43 | `0x72dbf0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72dbf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x72dbf0` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72dbf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x72dbf4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72dbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72dbf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x72dbf8` | **CBRANCH** | `` | `(ram, 0x72dc70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x72dbfc` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72dbfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72dc00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000582, 8)` | Load value from memory address |
| 54 | `0x72dc00` | **CAST** | `(unique, 0x10000582, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x72dc04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x72dc04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x72dc04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x72dc04` | **CBRANCH** | `` | `(ram, 0x72dc70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x72dc04` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x72dc08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 61 | `0x72dc08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x72dc08` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72dc08` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72dc08` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72dc08` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72dc08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000041a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72dc08` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000432, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72dc08` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72dc08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000512, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72dc0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x72dc0c` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72dc0c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000442, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72dc0c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72dc0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000522, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72dc18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 76 | `0x72dc1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x72dc1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x72dc20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 79 | `0x72dc20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x72dc28` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 81 | `0x72dc28` | **CBRANCH** | `` | `(ram, 0x72dc70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x72dc2c` | **COPY** | `(unique, 0x10000145, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x72dc34` | **CBRANCH** | `` | `(ram, 0x72dca8, 1), (unique, 0x1000058a, 1)` | Conditional branch based on boolean condition |
| 84 | `0x72dc34` | **CAST** | `(unique, 0x1000058a, 1)` | `(unique, 0x10000549, 1)` | Type cast without changing bit representation |
| 85 | `0x72dc40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000148, 8)` | Direct function call |
| 86 | `0x72dc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000544, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x72dc40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000548, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x72dc40` | **COPY** | `(unique, 0x10000148, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 89 | `0x72dc4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x72dc54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x72dc54` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72dc54` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x72dc54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000348, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72dc58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 95 | `0x72dc5c` | **CBRANCH** | `` | `(ram, 0x72dc98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x72dc60` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 97 | `0x72dc60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x72dc60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x72dc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 100 | `0x72dc68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x72dc68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x72dc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72dc6c` | **BRANCH** | `` | `(ram, 0x72dca8, 1)` | Unconditional jump to target address |
| 104 | `0x72dc70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 105 | `0x72dc70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x72dc70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x72dc74` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 108 | `0x72dc78` | **INT_EQUAL** | `(unique, 0x10000543, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x72dc78` | **CBRANCH** | `` | `(ram, 0x72dc34, 1), (unique, 0x10000543, 1)` | Conditional branch based on boolean condition |
| 110 | `0x72dc78` | **MULTIEQUAL** | `(unique, 0x10000544, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x72dc78` | **MULTIEQUAL** | `(unique, 0x10000548, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x72dc78` | **MULTIEQUAL** | `(unique, 0x10000549, 1)` | `(unique, 0x3f800, 1), (unique, 0x10000145, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x72dc7c` | **CBRANCH** | `` | `(ram, 0x72dca8, 1), (unique, 0x10000147, 1)` | Conditional branch based on boolean condition |
| 114 | `0x72dc7c` | **BOOL_NEGATE** | `(unique, 0x10000147, 1)` | `(unique, 0x1000058b, 1)` | Boolean NOT (logical negation) |
| 115 | `0x72dc7c` | **CAST** | `(unique, 0x1000058b, 1)` | `(unique, 0x10000549, 1)` | Type cast without changing bit representation |
| 116 | `0x72dc88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000150, 8)` | Direct function call |
| 117 | `0x72dc88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000544, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x72dc88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000548, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x72dc88` | **COPY** | `(unique, 0x10000150, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 120 | `0x72dc8c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 121 | `0x72dc8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72dc8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x72dc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x72dc90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x72dc90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x72dc90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x72dc94` | **BRANCH** | `` | `(ram, 0x72dca8, 1)` | Unconditional jump to target address |
| 128 | `0x72dc9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 129 | `0x72dca4` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 130 | `0x72dca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x72dca4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x72dca8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x72dca8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000544, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x72dca8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000548, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x72dca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x72dcac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x72dcb8` | **CBRANCH** | `` | `(ram, 0x72deb4, 1), (unique, 0x1000012f, 1)` | Conditional branch based on boolean condition |
| 138 | `0x72dcb8` | **BOOL_AND** | `(unique, 0x1000012f, 1)` | `(unique, 0x10000133, 1), (register, 0x108, 1)` | Boolean AND |
| 139 | `0x72dcb8` | **BOOL_NEGATE** | `(unique, 0x10000133, 1)` | `(unique, 0x10000130, 1)` | Boolean NOT (logical negation) |
| 140 | `0x72dcc0` | **CALL** | `` | `(ram, 0x729900, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x72dcc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x72dcc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x72dcc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x72dcc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x72dcc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x72dcc8` | **CBRANCH** | `` | `(ram, 0x72de58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x72dcd8` | **CALL** | `(unique, 0x10000594, 8)` | `(ram, 0x32fd10, 8), (unique, 0x10000180, 8), (register, 0x4008, 8)` | Direct function call |
| 148 | `0x72dcd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x72dcd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x72dcd8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x72dcd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000594, 8)` | Type cast without changing bit representation |
| 152 | `0x72dcdc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x72dcdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x72dce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4018, 8)` | Integer inequality comparison (!=) |
| 155 | `0x72dce4` | **CBRANCH** | `` | `(ram, 0x72dd30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x72dd2c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000188, 8), (unique, 0x10000158, 8),...` | Direct function call |
| 157 | `0x72dd2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x72dd2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x72dd2c` | **COPY** | `(unique, 0x10000158, 8)` | `(const, 0x8608ff, 8)` | Direct copy/assignment of a value |
| 160 | `0x72dd2c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x72dd2c` | **CAST** | `(unique, 0x1000059c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 162 | `0x72dd30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x72dd30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x72dd30` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x72dd30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x72dd38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x72dd38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x72dd3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x72dd3c` | **CBRANCH** | `` | `(ram, 0x72deb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x72dd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x72dd40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72dd44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x72dd44` | **CBRANCH** | `` | `(ram, 0x72deb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x72dd48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x72dd4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 176 | `0x72dd4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x72dd4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x72dd50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x72dd50` | **CBRANCH** | `` | `(ram, 0x72deb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x72dd54` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 181 | `0x72dd54` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 182 | `0x72dd54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x72dd54` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x72dd58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x72dd58` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x72dd58` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x72dd58` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x72dd58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000452, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x72dd5c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x72dd5c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x72dd5c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x72dd5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x72dd60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x72dd64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x72dd68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x72dd6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x72dd6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000056e, 8), (unique, 0x10000576, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x72dd6c` | **COPY** | `(unique, 0x1000056e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 199 | `0x72dd6c` | **COPY** | `(unique, 0x10000576, 8)` | `(unique, 0x100005a4, 8)` | Direct copy/assignment of a value |
| 200 | `0x72dd6c` | **CAST** | `(unique, 0x100005a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x72dd70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 202 | `0x72dd70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x72dd70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x72dd74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x72dd74` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x72dd74` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x72dd74` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x72dd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000472, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x72dd78` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x72dd78` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x72dd78` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x72dd78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72dd7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000492, 8)` | Load value from memory address |
| 214 | `0x72dd7c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x72dd7c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x72dd7c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x72dd80` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8)` | Load value from memory address |
| 218 | `0x72dd80` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x72dd80` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x72dd80` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x72dd80` | **CAST** | `(unique, 0x100005ac, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 222 | `0x72dd84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x72dd88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x72dd8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x72dd8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000055e, 8), (unique, 0x10000566, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x72dd8c` | **COPY** | `(unique, 0x1000055e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 227 | `0x72dd8c` | **COPY** | `(unique, 0x10000566, 8)` | `(unique, 0x100005b4, 8)` | Direct copy/assignment of a value |
| 228 | `0x72dd8c` | **CAST** | `(unique, 0x100005b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 229 | `0x72dd90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8)` | Load value from memory address |
| 230 | `0x72dd90` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x72dd90` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x72dd90` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x72dd94` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 234 | `0x72dd94` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x72dd94` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x72dd94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x72dd94` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 238 | `0x72dd9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 239 | `0x72dda0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 240 | `0x72dda0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 241 | `0x72dda0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x72dda0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000054a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x72dda0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x72dda0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000552, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x72dda0` | **INT_RIGHT** | `(unique, 0x1000054a, 8)` | `(unique, 0x100005c4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x72dda0` | **INT_RIGHT** | `(unique, 0x10000552, 8)` | `(unique, 0x100005cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x72dda0` | **CAST** | `(unique, 0x100005c4, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 248 | `0x72dda0` | **CAST** | `(unique, 0x100005cc, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 249 | `0x72dda8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 250 | `0x72dda8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 251 | `0x72ddac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 252 | `0x72ddac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x72ddb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 254 | `0x72ddbc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 255 | `0x72ddbc` | **CBRANCH** | `` | `(ram, 0x72deb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 256 | `0x72ddc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x72ddc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x72ddc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x72ddcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 260 | `0x72ddcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x72ddcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x72ddd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x72ddd0` | **CBRANCH** | `` | `(ram, 0x72de50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x72ddd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 265 | `0x72ddd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x72ddd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x72dde8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 268 | `0x72ddec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 269 | `0x72ddf0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 270 | `0x72ddf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 271 | `0x72ddf8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 272 | `0x72ddfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 273 | `0x72de00` | **CBRANCH** | `` | `(ram, 0x72de50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x72de04` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x72de04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x72de0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 277 | `0x72de0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x72de0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x72de14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 280 | `0x72de14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x72de14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x72de18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 283 | `0x72de1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 284 | `0x72de20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 285 | `0x72de24` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 286 | `0x72de24` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 287 | `0x72de28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x117, 4)` | Integer addition |
| 288 | `0x72de3c` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (unique,...` | Direct function call |
| 289 | `0x72de3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x72de3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x72de40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x72de4c` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100005d4, 8), (c...` | Direct function call |
| 293 | `0x72de4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x72de4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x72de4c` | **CAST** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 296 | `0x72de50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x72de50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x72de50` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x72de50` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x72de50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x72de58` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x72de58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x72dea4` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000190, 8), (unique, 0x10000160, 8),...` | Direct function call |
| 304 | `0x72dea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x72dea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x72dea4` | **COPY** | `(unique, 0x10000160, 8)` | `(const, 0x8608ff, 8)` | Direct copy/assignment of a value |
| 307 | `0x72dea4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x72dea4` | **CAST** | `(unique, 0x1000058c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 309 | `0x72dea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 310 | `0x72dea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x72dea8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x72dea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x72deac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x72deac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x72deb0` | **INT_NOTEQUAL** | `(unique, 0x10000143, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 316 | `0x72deb0` | **CBRANCH** | `` | `(ram, 0x72dd38, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 317 | `0x72deb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x72deb0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x72deb0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x72deb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x72deb4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x72dec0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000198, 8), (register, 0x4008, 8)` | Direct function call |
| 323 | `0x72dec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x72dec0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x72dec0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x72dec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 327 | `0x72dec8` | **CBRANCH** | `` | `(ram, 0x72dee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x72dedc` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x100001a0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 329 | `0x72dedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x72dedc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x72dedc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x72dee0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x72dee0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x72dee4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 335 | `0x72dee4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 336 | `0x72dee4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 337 | `0x72dee4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 338 | `0x72def8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 339 | `0x72def8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 340 | `0x72def8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 341 | `0x72def8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 342 | `0x72def8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 343 | `0x72def8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x5024, 4) | ? | — | 429 | 440 | 11 |
| fVar18 | (register, 0x5040, 4) | ? | — | 126 | 145 | 19 |
| fVar17 | (register, 0x5020, 4) | ? | — | 120 | 138 | 18 |
| fVar17 | (register, 0x5020, 4) | ? | — | 428 | 439 | 11 |
| uVar20 | (register, 0x5060, 8) | ? | — | 418 | 3075 | 2657 |
| uVar19 | (register, 0x5040, 8) | ? | — | 386 | 3074 | 2688 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 371 | 2967 | 2596 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 332 | 2959 | 2627 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 96 | 3013 | 2917 |
| fVar16 | (register, 0x5000, 4) | ? | — | 114 | 143 | 29 |
| fVar16 | (register, 0x5000, 4) | ? | — | 423 | 444 | 21 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 534 | 2974 | 2440 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 255 | 3068 | 2813 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 322 | 323 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 369 | 2962 | 2593 |
| uVar10 | (register, 0x4000, 4) | ? | — | 487 | 502 | 15 |
| uVar10 | (register, 0x4000, 4) | ? | — | 542 | 543 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 539 | 3076 | 2537 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 483 | 484 | 1 |
| bVar7 | (register, 0x4000, 1) | ? | — | 726 | 2907 | 2181 |
| uVar6 | (unique, 0x1000055a, 4) | ? | — | 52 | 3063 | 3011 |
| iVar9 | (register, 0x4000, 4) | ? | — | 180 | 696 | 516 |
| iVar9 | (register, 0x4000, 4) | ? | — | 717 | 719 | 2 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 88 | 729 | 641 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 690 | 2911 | 2221 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 688 | 2911 | 2223 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 302 | 2911 | 2609 |
| bVar8 | (register, 0x4000, 1) | ? | — | 628 | 631 | 3 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 972 | 2969 | 1997 |
| pCVar3 | (unique, 0x1000055e, 8) | ? | — | 972 | 3059 | 2087 |
| pCVar3 | (unique, 0x10000566, 8) | ? | — | 972 | 3060 | 2088 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 975 | 2965 | 1990 |
| pCVar2 | (unique, 0x1000056e, 8) | ? | — | 975 | 3061 | 2086 |
| pCVar2 | (unique, 0x10000576, 8) | ? | — | 975 | 3062 | 2087 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 733 | 2446 | 1713 |
| uVar5 | (unique, 0x100000ec, 4) | ? | — | 60 | 2446 | 2386 |
| uVar5 | (unique, 0x1000057e, 4) | ? | — | 2446 | 3063 | 617 |
| uVar4 | (unique, 0x3f800, 1) | ? | — | 2907 | 3055 | 148 |
| uVar4 | (unique, 0x10000145, 1) | ? | — | 2913 | 3055 | 142 |
| uVar4 | (unique, 0x10000549, 1) | ? | — | 3055 | 3066 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 237 | 2973 | 2736 |
| bVar1 | (unique, 0x5200, 1) | ? | — | 74 | 2811 | 2737 |
| bVar1 | (unique, 0x10000130, 1) | ? | — | 2811 | 2814 | 3 |
| bVar1 | (unique, 0x10000131, 1) | ? | — | 2811 | 2812 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2928 | 2979 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexStareAtPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar11 | CPed * | (register, 0x4000, 8) |
| pCVar11 | CPed * | (register, 0x4000, 8) |
| pCVar11 | CPed * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexStareAtPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (unique, 0x4a100, 1) | 0x72deb0 | INT_NOTEQUAL@0x72deb0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x72dd8c | PTRSUB@0x72dd90, PTRSUB@0x72dd94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x72dd6c | PTRSUB@0x72dd7c, PTRSUB@0x72dd80 |
| uVar5 | (unique, 0x100000ec, 4) | 0x72dbc0 | INT_ADD@0x72dbc4 |
| uVar4 | (unique, 0x10000549, 1) | 0x72dc78 | CAST@0x72dc34, CAST@0x72dc7c |
| bVar1 | (unique, 0x10000130, 1) | 0x72dbd0 | BOOL_NEGATE@0x72dcb8 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 137

## Decompiler AST

Nodes: 729 | Edges: 728

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72db5c | — |
| block_1 | BlockNode | B1 | 0x72dba8 | — |
| block_2 | BlockNode | B2 | 0x72db84 | — |
| block_3 | BlockNode | B3 | 0x72dbb0 | — |
| block_4 | BlockNode | B4 | 0x72db8c | — |
| block_5 | BlockNode | B5 | 0x72dbc0 | — |
| block_6 | BlockNode | B6 | 0x72dbd0 | — |
| block_7 | BlockNode | B7 | 0x72dbfc | — |
| block_8 | BlockNode | B8 | 0x72dc08 | — |
| block_9 | BlockNode | B9 | 0x72dc70 | — |
| block_10 | BlockNode | B10 | 0x72dc2c | — |
| block_11 | BlockNode | B11 | 0x72dc78 | — |
| block_12 | BlockNode | B12 | 0x72dc34 | — |
| block_13 | BlockNode | B13 | 0x72dc38 | — |
| block_14 | BlockNode | B14 | 0x72dc98 | — |
| block_15 | BlockNode | B15 | 0x72dc60 | — |
| block_16 | BlockNode | B16 | 0x72dc7c | — |
| block_17 | BlockNode | B17 | 0x72dc80 | — |
| block_18 | BlockNode | B18 | 0x72dca8 | — |
| block_19 | BlockNode | B19 | 0x72dcbc | — |
| block_20 | BlockNode | B20 | 0x72de58 | — |
| block_21 | BlockNode | B21 | 0x72dccc | — |
| block_22 | BlockNode | B22 | 0x72dce8 | — |
| block_23 | BlockNode | B23 | 0x72dd30 | — |
| block_24 | BlockNode | B24 | 0x72deb0 | — |
| block_25 | BlockNode | B25 | 0x72dd38 | — |
| block_26 | BlockNode | B26 | 0x72dd40 | — |
| block_27 | BlockNode | B27 | 0x72dd48 | — |
| block_28 | BlockNode | B28 | 0x72dd54 | — |
| block_29 | BlockNode | B29 | 0x72dd6c | — |
| block_30 | BlockNode | B30 | 0x72dd6c | — |
| block_31 | BlockNode | B31 | 0x72dd8c | — |
| block_32 | BlockNode | B32 | 0x72dd8c | — |
| block_33 | BlockNode | B33 | 0x72ddc0 | — |
| block_34 | BlockNode | B34 | 0x72ddd4 | — |
| block_35 | BlockNode | B35 | 0x72de04 | — |
| block_36 | BlockNode | B36 | 0x72de50 | — |
| block_37 | BlockNode | B37 | 0x72deb4 | — |
| block_38 | BlockNode | B38 | 0x72decc | — |
| block_39 | BlockNode | B39 | 0x72dee0 | — |
| stmt_0 | StmtNode | assignment | 0x72db5c | 0 |
| expr_1 | ExprNode | (unique, 0x1000055a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x72db78 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72db78 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72db78 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72db80 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x72db80 | 5 |
| expr_11 | ExprNode | None (ram, 0x72dba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x72db84 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72db84 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72db84 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72db88 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x72db88 | 10 |
| expr_21 | ExprNode | None (ram, 0x72dbb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x72db98 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x72db98 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x72db98 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72db98 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72db98 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c8, 8), (const, 0x9, 8) | — | — |
| stmt_32 | StmtNode | store | 0x72dba0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x1000055a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72dba0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72dba0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72dba0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72dba0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x72dba4 | 21 |
| expr_43 | ExprNode | None (ram, 0x72dbc0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x72dba4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000057e, 4) (unique, 0x1000055a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x72dba8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000131, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x72dbac | 24 |
| expr_49 | ExprNode | None (ram, 0x72dbd0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x72dbb4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72dbb4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72dbb4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x72dbc0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72dbc0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x1000057e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x72dbc0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72dbc0 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x72dbc0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72dbc0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72dbc4 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100000ec, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72dbcc | 35 |
| expr_71 | ExprNode | (unique, 0x5200, 1) (unique, 0x23d00, 4), (unique, 0x1000055a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x72dbd0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000130, 1) (unique, 0x5200, 1), (unique, 0x10000131, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x72dbd0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x72dbd0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72dbdc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_80 | StmtNode | load | 0x72dbec | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72dbec | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_84 | StmtNode | load | 0x72dbf0 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72dbf0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000178, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72dbf0 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x72dbf0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000378, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x72dbf4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72dbf4 | 47 |
| expr_95 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72dbf4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fa, 8), (const, 0x708, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72dbf8 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x72dbf8 | 50 |
| expr_101 | ExprNode | None (ram, 0x72dc70, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x72dbfc | 51 |
| expr_103 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72dbfc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040a, 8), (const, 0x584, 8) | — | — |
| stmt_106 | StmtNode | load | 0x72dc00 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000582, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72dc00 | 54 |
| expr_109 | ExprNode | (unique, 0x10000582, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72dc04 | 55 |
| expr_111 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x72dc04 | 56 |
| expr_113 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72dc04 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x72dc04 | 58 |
| expr_117 | ExprNode | None (ram, 0x72dc70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x72dc04 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x72dc08 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004c2, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72dc08 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72dc08 | 62 |
| expr_125 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72dc08 | 63 |
| expr_127 | ExprNode | (unique, 0x1000042a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72dc08 | 64 |
| expr_129 | ExprNode | (unique, 0x10000432, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72dc08 | 65 |
| expr_131 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72dc08 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000041a, 8), (const, 0x68, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72dc08 | 67 |
| expr_135 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000432, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72dc08 | 68 |
| expr_137 | ExprNode | (unique, 0x10000512, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72dc08 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000512, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x72dc0c | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72dc0c | 71 |
| expr_143 | ExprNode | (unique, 0x10000442, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72dc0c | 72 |
| expr_145 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000442, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72dc0c | 73 |
| expr_147 | ExprNode | (unique, 0x10000522, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72dc0c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000522, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72dc18 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x72dc1c | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x72dc1c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x72dc20 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x72dc20 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x72dc28 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x72dc28 | 81 |
| expr_163 | ExprNode | None (ram, 0x72dc70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x72dc2c | 82 |
| expr_165 | ExprNode | (unique, 0x10000145, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x72dc34 | 83 |
| expr_167 | ExprNode | None (ram, 0x72dca8, 1), (unique, 0x1000058a, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x72dc34 | 84 |
| expr_169 | ExprNode | (unique, 0x1000058a, 1) (unique, 0x10000549, 1) | — | — |
| stmt_170 | StmtNode | call | 0x72dc40 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000148, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72dc40 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000544, 4), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x72dc40 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x10000548, 1), (const, 0xb4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x72dc40 | 88 |
| expr_177 | ExprNode | (unique, 0x10000148, 8) (const, 0x8608c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72dc4c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | load | 0x72dc54 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72dc54 | 91 |
| expr_183 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72dc54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000168, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x72dc54 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000348, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72dc58 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x72dc5c | 95 |
| expr_191 | ExprNode | None (ram, 0x72dc98, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x72dc60 | 96 |
| expr_193 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72dc60 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72dc60 | 98 |
| expr_197 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd1, 4) | — | — |
| stmt_198 | StmtNode | store | 0x72dc68 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x72dc68 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x72dc68 | 101 |
| expr_203 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x72dc68 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x72dc6c | 103 |
| expr_207 | ExprNode | None (ram, 0x72dca8, 1) | — | — |
| stmt_208 | StmtNode | call | 0x72dc70 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72dc70 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x72dc70 | 106 |
| expr_213 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2d6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x72dc74 | 107 |
| expr_215 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x72dc78 | 108 |
| expr_217 | ExprNode | (unique, 0x10000543, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x72dc78 | 109 |
| expr_219 | ExprNode | None (ram, 0x72dc34, 1), (unique, 0x10000543, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x72dc78 | 110 |
| expr_221 | ExprNode | (unique, 0x10000544, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72dc78 | 111 |
| expr_223 | ExprNode | (unique, 0x10000548, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x72dc78 | 112 |
| expr_225 | ExprNode | (unique, 0x10000549, 1) (unique, 0x3f800, 1), (unique, 0x10000145, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x72dc7c | 113 |
| expr_227 | ExprNode | None (ram, 0x72dca8, 1), (unique, 0x10000147, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x72dc7c | 114 |
| expr_229 | ExprNode | (unique, 0x10000147, 1) (unique, 0x1000058b, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x72dc7c | 115 |
| expr_231 | ExprNode | (unique, 0x1000058b, 1) (unique, 0x10000549, 1) | — | — |
| stmt_232 | StmtNode | call | 0x72dc88 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000150, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72dc88 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000544, 4), (const, 0x2cd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x72dc88 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x10000548, 1), (const, 0x2cd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x72dc88 | 119 |
| expr_239 | ExprNode | (unique, 0x10000150, 8) (const, 0x8608c0, 8) | — | — |
| stmt_240 | StmtNode | call | 0x72dc8c | 120 |
| expr_241 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x72dc8c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2cf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72dc8c | 122 |
| expr_245 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2cf, 4) | — | — |
| stmt_246 | StmtNode | store | 0x72dc90 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x72dc90 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x72dc90 | 125 |
| expr_251 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2d3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72dc90 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x72dc94 | 127 |
| expr_255 | ExprNode | None (ram, 0x72dca8, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x72dc9c | 128 |
| expr_257 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_258 | StmtNode | call | 0x72dca4 | 129 |
| expr_259 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x72dca4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2be, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x72dca4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2be, 4) | — | — |
| stmt_264 | StmtNode | load | 0x72dca8 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72dca8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000544, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_268 | StmtNode | assignment | 0x72dca8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x10000548, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae... | — | — |
| stmt_270 | StmtNode | assignment | 0x72dca8 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72dcac | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x72dcb8 | 137 |
| expr_275 | ExprNode | None (ram, 0x72deb4, 1), (unique, 0x1000012f, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x72dcb8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x10000133, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x72dcb8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000133, 1) (unique, 0x10000130, 1) | — | — |
| stmt_280 | StmtNode | call | 0x72dcc0 | 140 |
| expr_281 | ExprNode | None (ram, 0x729900, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72dcc0 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x72dcc0 | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xed, 4) | — | — |
| stmt_286 | StmtNode | load | 0x72dcc4 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72dcc4 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72dcc8 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x72dcc8 | 146 |
| expr_293 | ExprNode | None (ram, 0x72de58, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | call | 0x72dcd8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000594, 8) (ram, 0x32fd10, 8), (unique, 0x10000180, 8), (registe... | — | — |
| stmt_296 | StmtNode | assignment | 0x72dcd8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x72dcd8 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x72dcd8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x72dcd8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x10000594, 8) | — | — |
| stmt_304 | StmtNode | load | 0x72dcdc | 152 |
| expr_305 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x72dcdc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72dce0 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4018, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x72dce4 | 155 |
| expr_311 | ExprNode | None (ram, 0x72dd30, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | call | 0x72dd2c | 156 |
| expr_313 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000188, 8), (unique, 0x10000158, 8), (r... | — | — |
| stmt_314 | StmtNode | assignment | 0x72dd2c | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x72dd2c | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x12c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x72dd2c | 159 |
| expr_319 | ExprNode | (unique, 0x10000158, 8) (const, 0x8608ff, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x72dd2c | 160 |
| expr_321 | ExprNode | (unique, 0x10000188, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x72dd2c | 161 |
| expr_323 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4018, 8) | — | — |
| stmt_324 | StmtNode | load | 0x72dd30 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x72dd30 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x72dd30 | 164 |
| expr_329 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x72dd30 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_332 | StmtNode | load | 0x72dd38 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x72dd38 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x72dd3c | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x72dd3c | 169 |
| expr_339 | ExprNode | None (ram, 0x72deb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | load | 0x72dd40 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x72dd40 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x72dd44 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x72dd44 | 173 |
| expr_347 | ExprNode | None (ram, 0x72deb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x72dd48 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | call | 0x72dd4c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72dd4c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x72dd4c | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x142, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x72dd50 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x72dd50 | 179 |
| expr_359 | ExprNode | None (ram, 0x72deb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | load | 0x72dd54 | 180 |
| expr_361 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_362 | StmtNode | load | 0x72dd54 | 181 |
| expr_363 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x72dd54 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x72dd54 | 183 |
| expr_367 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | load | 0x72dd58 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x72dd58 | 185 |
| expr_371 | ExprNode | (unique, 0x10000278, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x72dd58 | 186 |
| expr_373 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x72dd58 | 187 |
| expr_375 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x72dd58 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000452, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x72dd5c | 189 |
| expr_379 | ExprNode | (unique, 0x10000288, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x72dd5c | 190 |
| expr_381 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x72dd5c | 191 |
| expr_383 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x72dd5c | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000462, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x72dd60 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x72dd64 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x72dd68 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x72dd6c | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x72dd6c | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000056e, 8), (unique, 0x10000576, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x72dd6c | 198 |
| expr_397 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x72dd6c | 199 |
| expr_399 | ExprNode | (unique, 0x10000576, 8) (unique, 0x100005a4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x72dd6c | 200 |
| expr_401 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | call | 0x72dd70 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x72dd70 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x72dd70 | 203 |
| expr_407 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x171, 4) | — | — |
| stmt_408 | StmtNode | load | 0x72dd74 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x72dd74 | 205 |
| expr_411 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x72dd74 | 206 |
| expr_413 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x72dd74 | 207 |
| expr_415 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x72dd74 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000472, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x72dd78 | 209 |
| expr_419 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x72dd78 | 210 |
| expr_421 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x72dd78 | 211 |
| expr_423 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x72dd78 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | load | 0x72dd7c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000492, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x72dd7c | 214 |
| expr_429 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x72dd7c | 215 |
| expr_431 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x72dd7c | 216 |
| expr_433 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | load | 0x72dd80 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100005ac, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x72dd80 | 218 |
| expr_437 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72dd80 | 219 |
| expr_439 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x72dd80 | 220 |
| expr_441 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003c8, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x72dd80 | 221 |
| expr_443 | ExprNode | (unique, 0x100005ac, 8) (unique, 0xcb00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x72dd84 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x72dd88 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x72dd8c | 224 |
| expr_449 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x72dd8c | 225 |
| expr_451 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000055e, 8), (unique, 0x10000566, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x72dd8c | 226 |
| expr_453 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x72dd8c | 227 |
| expr_455 | ExprNode | (unique, 0x10000566, 8) (unique, 0x100005b4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x72dd8c | 228 |
| expr_457 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | load | 0x72dd90 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72db5c | (unique, 0x1000055a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000055a, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x72db78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x72db78 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x72db78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x72db80 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x72db80 | if ((unique, 0x31500, 1)) goto (ram, 0x72dba8, 1) |  | (ram, 0x72dba8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x72db84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x72db84 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x72db84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (const, 0x9, 8) | inferred |
| 9 | 0x72db88 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x72db88 | if ((unique, 0x31500, 1)) goto (ram, 0x72dbb0, 1) |  | (ram, 0x72dbb0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x72db98 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x72db98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 13 | 0x72db98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31, 4) | inferred |
| 14 | 0x72db98 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x72db98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c8, 8), (const, 0x9, 8) | inferred |
| 16 | 0x72dba0 | *((unique, 0x100001e0, 8)) = (unique, 0x1000055a, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x1000055a, 4) | exact |
| 17 | 0x72dba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 18 | 0x72dba0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34, 4) | inferred |
| 19 | 0x72dba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x72dba0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72dba4 | branch((ram, 0x72dbc0, 1)) |  | (ram, 0x72dbc0, 1) | inferred |
| 22 | 0x72dba4 | (unique, 0x1000057e, 4) = copy((unique, 0x1000055a, 4)) | (unique, 0x1000057e, 4) | (unique, 0x1000055a, 4) | inferred |
| 23 | 0x72dba8 | (unique, 0x10000131, 1) = copy((const, 0x0, 1)) | (unique, 0x10000131, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x72dbac | branch((ram, 0x72dbd0, 1)) |  | (ram, 0x72dbd0, 1) | inferred |
| 25 | 0x72dbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 26 | 0x72dbb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x72dbb4 | (unique, 0x100001f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72dbc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x72dbc0 | (unique, 0x100000ec, 4) = phi((unique, 0x1000057e, 4), (unique, 0x48f00, 4)) | (unique, 0x100000ec, 4) | (unique, 0x1000057e, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x72dbc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x72dbc0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 32 | 0x72dbc0 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x72dbc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 34 | 0x72dbc4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000ec, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000ec, 4) | exact |
| 35 | 0x72dbcc | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000055a, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x1000055a, 4) | inferred |
| 36 | 0x72dbd0 | (unique, 0x10000130, 1) = phi((unique, 0x5200, 1), (unique, 0x10000131, 1)) | (unique, 0x10000130, 1) | (unique, 0x5200, 1), (unique, 0x10000131, 1) | inferred |
| 37 | 0x72dbd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 38 | 0x72dbd0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 39 | 0x72dbdc | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 40 | 0x72dbec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x72dbec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 42 | 0x72dbf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 43 | 0x72dbf0 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 44 | 0x72dbf0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 45 | 0x72dbf0 | (unique, 0x10000378, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72dbf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x72dbf4 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72dbf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x708, 8) | inferred |
| 49 | 0x72dbf8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72dbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x72dc70, 1) |  | (ram, 0x72dc70, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x72dbfc | (unique, 0x1000040a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x72dbfc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040a, 8), (const, 0x584, 8) | inferred |
| 53 | 0x72dc00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000582, 8) | exact |
| 54 | 0x72dc00 | (unique, 0x10000582, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000582, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x72dc04 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 56 | 0x72dc04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 57 | 0x72dc04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x72dc04 | if ((unique, 0x30c00, 1)) goto (ram, 0x72dc70, 1) |  | (ram, 0x72dc70, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x72dc04 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 60 | 0x72dc08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 61 | 0x72dc08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x72dc08 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72dc08 | (unique, 0x1000042a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x72dc08 | (unique, 0x10000432, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72dc08 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72dc08 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000041a, 8), (const, 0x68, 8) | inferred |
| 67 | 0x72dc08 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x68, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000432, 8), (const, 0x68, 8) | inferred |
| 68 | 0x72dc08 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 69 | 0x72dc08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000512, 8), (const, 0x4, 8) | inferred |
| 70 | 0x72dc0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x72dc0c | (unique, 0x10000442, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72dc0c | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x68, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000442, 8), (const, 0x68, 8) | inferred |
| 73 | 0x72dc0c | (unique, 0x10000522, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x72dc0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000522, 8), (const, 0x8, 8) | inferred |
| 75 | 0x72dc18 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x72dc1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x72dc1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x72dc20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x72dc20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x72dc28 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 81 | 0x72dc28 | if ((unique, 0x2b00, 1)) goto (ram, 0x72dc70, 1) |  | (ram, 0x72dc70, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x72dc2c | (unique, 0x10000145, 1) = copy((const, 0x0, 1)) | (unique, 0x10000145, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x72dc34 | if ((unique, 0x1000058a, 1)) goto (ram, 0x72dca8, 1) |  | (ram, 0x72dca8, 1), (unique, 0x1000058a, 1) | inferred |
| 84 | 0x72dc34 | (unique, 0x1000058a, 1) = cast((unique, 0x10000549, 1)) | (unique, 0x1000058a, 1) | (unique, 0x10000549, 1) | inferred |
| 85 | 0x72dc40 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000148, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000148, 8) | inferred |
| 86 | 0x72dc40 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000544, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000544, 4), (const, 0xb4, 4) | inferred |
| 87 | 0x72dc40 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000548, 1), (const, 0xb4, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000548, 1), (const, 0xb4, 4) | inferred |
| 88 | 0x72dc40 | (unique, 0x10000148, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000148, 8) | (const, 0x8608c0, 8) | inferred |
| 89 | 0x72dc4c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 90 | 0x72dc54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x72dc54 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 92 | 0x72dc54 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 93 | 0x72dc54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000348, 8), (const, 0x10, 8) | inferred |
| 94 | 0x72dc58 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 95 | 0x72dc5c | if ((register, 0x108, 1)) goto (ram, 0x72dc98, 1) |  | (ram, 0x72dc98, 1), (register, 0x108, 1) | inferred |
| 96 | 0x72dc60 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x72dc60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 98 | 0x72dc60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd1, 4) | inferred |
| 99 | 0x72dc68 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 100 | 0x72dc68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 101 | 0x72dc68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd5, 4) | inferred |
| 102 | 0x72dc68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 103 | 0x72dc6c | branch((ram, 0x72dca8, 1)) |  | (ram, 0x72dca8, 1) | inferred |
| 104 | 0x72dc70 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 105 | 0x72dc70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d6, 4) | inferred |
| 106 | 0x72dc70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d6, 4) | inferred |
| 107 | 0x72dc74 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 108 | 0x72dc78 | (unique, 0x10000543, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000543, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 109 | 0x72dc78 | if ((unique, 0x10000543, 1)) goto (ram, 0x72dc34, 1) |  | (ram, 0x72dc34, 1), (unique, 0x10000543, 1) | inferred |
| 110 | 0x72dc78 | (unique, 0x10000544, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000544, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 111 | 0x72dc78 | (unique, 0x10000548, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000548, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 112 | 0x72dc78 | (unique, 0x10000549, 1) = phi((unique, 0x3f800, 1), (unique, 0x10000145, 1)) | (unique, 0x10000549, 1) | (unique, 0x3f800, 1), (unique, 0x10000145, 1) | inferred |
| 113 | 0x72dc7c | if ((unique, 0x10000147, 1)) goto (ram, 0x72dca8, 1) |  | (ram, 0x72dca8, 1), (unique, 0x10000147, 1) | inferred |
| 114 | 0x72dc7c | (unique, 0x10000147, 1) = bool_negate((unique, 0x1000058b, 1)) | (unique, 0x10000147, 1) | (unique, 0x1000058b, 1) | inferred |
| 115 | 0x72dc7c | (unique, 0x1000058b, 1) = cast((unique, 0x10000549, 1)) | (unique, 0x1000058b, 1) | (unique, 0x10000549, 1) | inferred |
| 116 | 0x72dc88 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000150, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000150, 8) | inferred |
| 117 | 0x72dc88 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000544, 4), (const, 0x2cd, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000544, 4), (const, 0x2cd, 4) | inferred |
| 118 | 0x72dc88 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000548, 1), (const, 0x2cd, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000548, 1), (const, 0x2cd, 4) | inferred |
| 119 | 0x72dc88 | (unique, 0x10000150, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000150, 8) | (const, 0x8608c0, 8) | inferred |
| 120 | 0x72dc8c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x72dc8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cf, 4) | inferred |
| 122 | 0x72dc8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2cf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2cf, 4) | inferred |
| 123 | 0x72dc90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 124 | 0x72dc90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d3, 4) | inferred |
| 125 | 0x72dc90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d3, 4) | inferred |
| 126 | 0x72dc90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 127 | 0x72dc94 | branch((ram, 0x72dca8, 1)) |  | (ram, 0x72dca8, 1) | inferred |
| 128 | 0x72dc9c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 129 | 0x72dca4 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 130 | 0x72dca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2be, 4) | inferred |
| 131 | 0x72dca4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2be, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2be, 4) | inferred |
| 132 | 0x72dca8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x72dca8 | (ram, 0xcdc558, 4) = phi((unique, 0x10000544, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000544, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000544, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (u... | inferred |
| 134 | 0x72dca8 | (ram, 0xcdcae8, 1) = phi((unique, 0x10000548, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x10000548, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x10000548, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (u... | inferred |
| 135 | 0x72dca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 136 | 0x72dcac | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x72dcb8 | if ((unique, 0x1000012f, 1)) goto (ram, 0x72deb4, 1) |  | (ram, 0x72deb4, 1), (unique, 0x1000012f, 1) | inferred |
| 138 | 0x72dcb8 | (unique, 0x1000012f, 1) = bool_and((unique, 0x10000133, 1), (register, 0x108, 1)) | (unique, 0x1000012f, 1) | (unique, 0x10000133, 1), (register, 0x108, 1) | inferred |
| 139 | 0x72dcb8 | (unique, 0x10000133, 1) = bool_negate((unique, 0x10000130, 1)) | (unique, 0x10000133, 1) | (unique, 0x10000130, 1) | inferred |
| 140 | 0x72dcc0 | (ram, 0x729900, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x729900, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x72dcc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 142 | 0x72dcc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xed, 4) | inferred |
| 143 | 0x72dcc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x72dcc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 145 | 0x72dcc8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 146 | 0x72dcc8 | if ((unique, 0x31500, 1)) goto (ram, 0x72de58, 1) |  | (ram, 0x72de58, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x72dcd8 | (unique, 0x10000594, 8) = (ram, 0x32fd10, 8)((unique, 0x10000180, 8), (register, 0x4008, 8)) | (unique, 0x10000594, 8) | (ram, 0x32fd10, 8), (unique, 0x10000180, 8), (register, 0x4008, 8) | inferred |
| 148 | 0x72dcd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 149 | 0x72dcd8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf8, 4) | inferred |
| 150 | 0x72dcd8 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 151 | 0x72dcd8 | (register, 0x4000, 8) = cast((unique, 0x10000594, 8)) | (register, 0x4000, 8) | (unique, 0x10000594, 8) | inferred |
| 152 | 0x72dcdc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x72dcdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 154 | 0x72dce0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 155 | 0x72dce4 | if ((register, 0x108, 1)) goto (ram, 0x72dd30, 1) |  | (ram, 0x72dd30, 1), (register, 0x108, 1) | inferred |
| 156 | 0x72dd2c | (ram, 0x31ff90, 8)((unique, 0x10000188, 8), (unique, 0x10000158, 8), (register, 0x4008, 8), (unique, 0x1000059c, 8), (const, 0x98967f, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e19999a, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000188, 8), (unique, 0x10000158, 8... | inferred |
| 157 | 0x72dd2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 158 | 0x72dd2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12c, 4) | inferred |
| 159 | 0x72dd2c | (unique, 0x10000158, 8) = copy((const, 0x8608ff, 8)) | (unique, 0x10000158, 8) | (const, 0x8608ff, 8) | inferred |
| 160 | 0x72dd2c | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 161 | 0x72dd2c | (unique, 0x1000059c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000059c, 8) | (register, 0x4018, 8) | inferred |
| 162 | 0x72dd30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x72dd30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 164 | 0x72dd30 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 165 | 0x72dd30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 166 | 0x72dd38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x72dd38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x72dd3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x72dd3c | if ((unique, 0x31600, 1)) goto (ram, 0x72deb4, 1) |  | (ram, 0x72deb4, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x72dd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x72dd40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 172 | 0x72dd44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x72dd44 | if ((unique, 0x31600, 1)) goto (ram, 0x72deb4, 1) |  | (ram, 0x72deb4, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x72dd48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 175 | 0x72dd4c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x72dd4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 177 | 0x72dd4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x142, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x142, 4) | inferred |
| 178 | 0x72dd50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x72dd50 | if ((unique, 0x31600, 1)) goto (ram, 0x72deb4, 1) |  | (ram, 0x72deb4, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x72dd54 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 181 | 0x72dd54 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 182 | 0x72dd54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 183 | 0x72dd54 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 184 | 0x72dd58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x72dd58 | (unique, 0x10000278, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 186 | 0x72dd58 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 187 | 0x72dd58 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 188 | 0x72dd58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000452, 8), (const, 0x18, 8) | inferred |
| 189 | 0x72dd5c | (unique, 0x10000288, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 190 | 0x72dd5c | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 191 | 0x72dd5c | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 192 | 0x72dd5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000462, 8), (const, 0x8, 8) | inferred |
| 193 | 0x72dd60 | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 194 | 0x72dd64 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 195 | 0x72dd68 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 196 | 0x72dd6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x72dd6c | (unique, 0x3b500, 8) = phi((unique, 0x1000056e, 8), (unique, 0x10000576, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000056e, 8), (unique, 0x10000576, 8) | inferred |
| 198 | 0x72dd6c | (unique, 0x1000056e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000056e, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x72dd6c | (unique, 0x10000576, 8) = copy((unique, 0x100005a4, 8)) | (unique, 0x10000576, 8) | (unique, 0x100005a4, 8) | inferred |
| 200 | 0x72dd6c | (unique, 0x100005a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a4, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x72dd70 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x72dd70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 203 | 0x72dd70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x171, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x171, 4) | inferred |
| 204 | 0x72dd74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x72dd74 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x72dd74 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 207 | 0x72dd74 | (unique, 0x10000472, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x72dd74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000472, 8), (const, 0x18, 8) | inferred |
| 209 | 0x72dd78 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x72dd78 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x72dd78 | (unique, 0x10000482, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x72dd78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 213 | 0x72dd7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000492, 8) | exact |
| 214 | 0x72dd7c | (unique, 0x100002c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 215 | 0x72dd7c | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 216 | 0x72dd7c | (unique, 0x10000492, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 217 | 0x72dd80 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100005ac, 8) | exact |
| 218 | 0x72dd80 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x72dd80 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 220 | 0x72dd80 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003c8, 8), (const, 0x4, 8) | inferred |
| 221 | 0x72dd80 | (unique, 0x100005ac, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005ac, 8) | (unique, 0xcb00, 8) | inferred |
| 222 | 0x72dd84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 223 | 0x72dd88 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x72dd8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 225 | 0x72dd8c | (unique, 0x3b500, 8) = phi((unique, 0x1000055e, 8), (unique, 0x10000566, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000055e, 8), (unique, 0x10000566, 8) | inferred |
| 226 | 0x72dd8c | (unique, 0x1000055e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000055e, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x72dd8c | (unique, 0x10000566, 8) = copy((unique, 0x100005b4, 8)) | (unique, 0x10000566, 8) | (unique, 0x100005b4, 8) | inferred |
| 228 | 0x72dd8c | (unique, 0x100005b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b4, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x72dd90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004a2, 8) | exact |
| 230 | 0x72dd90 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 231 | 0x72dd90 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 232 | 0x72dd90 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 233 | 0x72dd94 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 234 | 0x72dd94 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 235 | 0x72dd94 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x72dd94 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8) | inferred |
| 237 | 0x72dd94 | (unique, 0x100005bc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005bc, 8) | (unique, 0xcb00, 8) | inferred |
| 238 | 0x72dd9c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x72dda0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x72dda0 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 241 | 0x72dda0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 242 | 0x72dda0 | (register, 0x5044, 4) = subpiece((unique, 0x1000054a, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000054a, 8), (const, 0x0, 4) | inferred |
| 243 | 0x72dda0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 244 | 0x72dda0 | (register, 0x5064, 4) = subpiece((unique, 0x10000552, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000552, 8), (const, 0x0, 4) | inferred |
| 245 | 0x72dda0 | (unique, 0x1000054a, 8) = int_right((unique, 0x100005c4, 8), (const, 0x20, 4)) | (unique, 0x1000054a, 8) | (unique, 0x100005c4, 8), (const, 0x20, 4) | inferred |
| 246 | 0x72dda0 | (unique, 0x10000552, 8) = int_right((unique, 0x100005cc, 8), (const, 0x20, 4)) | (unique, 0x10000552, 8) | (unique, 0x100005cc, 8), (const, 0x20, 4) | inferred |
| 247 | 0x72dda0 | (unique, 0x100005c4, 8) = cast((register, 0x5040, 8)) | (unique, 0x100005c4, 8) | (register, 0x5040, 8) | inferred |
| 248 | 0x72dda0 | (unique, 0x100005cc, 8) = cast((register, 0x5060, 8)) | (unique, 0x100005cc, 8) | (register, 0x5060, 8) | inferred |
| 249 | 0x72dda8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 250 | 0x72dda8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 251 | 0x72ddac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x72ddac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x72ddb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 254 | 0x72ddbc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 255 | 0x72ddbc | if ((unique, 0x2800, 1)) goto (ram, 0x72deb4, 1) |  | (ram, 0x72deb4, 1), (unique, 0x2800, 1) | inferred |
| 256 | 0x72ddc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x72ddc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 258 | 0x72ddc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 259 | 0x72ddcc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 260 | 0x72ddcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 261 | 0x72ddcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e3, 4) | inferred |
| 262 | 0x72ddd0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x72ddd0 | if ((unique, 0x31400, 1)) goto (ram, 0x72de50, 1) |  | (ram, 0x72de50, 1), (unique, 0x31400, 1) | inferred |
| 264 | 0x72ddd4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 265 | 0x72ddd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 266 | 0x72ddd4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e7, 4) | inferred |
| 267 | 0x72dde8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 268 | 0x72ddec | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 269 | 0x72ddf0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 270 | 0x72ddf4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 271 | 0x72ddf8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 272 | 0x72ddfc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x32, 4) | inferred |
| 273 | 0x72de00 | if ((register, 0x108, 1)) goto (ram, 0x72de50, 1) |  | (ram, 0x72de50, 1), (register, 0x108, 1) | inferred |
| 274 | 0x72de04 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x72de04 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 276 | 0x72de0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 277 | 0x72de0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 278 | 0x72de0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21b, 4) | inferred |
| 279 | 0x72de14 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 280 | 0x72de14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 281 | 0x72de14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21e, 4) | inferred |
| 282 | 0x72de18 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 283 | 0x72de1c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 284 | 0x72de20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 285 | 0x72de24 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 286 | 0x72de24 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 287 | 0x72de28 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x117, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x117, 4) | exact |
| 288 | 0x72de3c | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x34, 4), (unique, 0x22f00, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (uniqu... | inferred |
| 289 | 0x72de3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 290 | 0x72de3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x240, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x240, 4) | inferred |
| 291 | 0x72de40 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 292 | 0x72de4c | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x100005d4, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100005d4, 8), ... | inferred |
| 293 | 0x72de4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24b, 4) | inferred |
| 294 | 0x72de4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x24b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x24b, 4) | inferred |
| 295 | 0x72de4c | (unique, 0x100005d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d4, 8) | (register, 0x4000, 8) | inferred |
| 296 | 0x72de50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x72de50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 298 | 0x72de50 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 299 | 0x72de50 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x72de50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0x10, 8) | inferred |
| 301 | 0x72de58 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x72de58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 303 | 0x72dea4 | (ram, 0x31ff90, 8)((unique, 0x10000190, 8), (unique, 0x10000160, 8), (register, 0x4008, 8), (unique, 0x1000058c, 8), (const, 0x98967f, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e19999a, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000190, 8), (unique, 0x10000160, 8... | inferred |
| 304 | 0x72dea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ab, 4) | inferred |
| 305 | 0x72dea4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ab, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ab, 4) | inferred |
| 306 | 0x72dea4 | (unique, 0x10000160, 8) = copy((const, 0x8608ff, 8)) | (unique, 0x10000160, 8) | (const, 0x8608ff, 8) | inferred |
| 307 | 0x72dea4 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 308 | 0x72dea4 | (unique, 0x1000058c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000058c, 8) | (register, 0x4018, 8) | inferred |
| 309 | 0x72dea8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 310 | 0x72dea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ae, 4) | inferred |
| 311 | 0x72dea8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ae, 4) | inferred |
| 312 | 0x72dea8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 313 | 0x72deac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x72deac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 315 | 0x72deb0 | (unique, 0x10000143, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000143, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 316 | 0x72deb0 | if ((unique, 0x10000143, 1)) goto (ram, 0x72dd38, 1) |  | (ram, 0x72dd38, 1), (unique, 0x10000143, 1) | inferred |
| 317 | 0x72deb0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 318 | 0x72deb0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 319 | 0x72deb0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 320 | 0x72deb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 321 | 0x72deb4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 322 | 0x72dec0 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000198, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000198, 8), (register, 0x4008, 8) | inferred |
| 323 | 0x72dec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x274, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x274, 4) | inferred |
| 324 | 0x72dec0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x274, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x274, 4) | inferred |
| 325 | 0x72dec0 | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 326 | 0x72dec8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 327 | 0x72dec8 | if ((unique, 0x31500, 1)) goto (ram, 0x72dee0, 1) |  | (ram, 0x72dee0, 1), (unique, 0x31500, 1) | inferred |
| 328 | 0x72dedc | (ram, 0x331160, 8)((unique, 0x100001a0, 8), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x331160, 8), (unique, 0x100001a0, 8), (register, 0x4008, 8),... | inferred |
| 329 | 0x72dedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27f, 4) | inferred |
| 330 | 0x72dedc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27f, 4) | inferred |
| 331 | 0x72dedc | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 332 | 0x72dee0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 333 | 0x72dee0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 334 | 0x72dee4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 335 | 0x72dee4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 336 | 0x72dee4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 337 | 0x72dee4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x72def8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x72def8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 340 | 0x72def8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 341 | 0x72def8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 342 | 0x72def8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 343 | 0x72def8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x72db5c\n0x72db80"]
    BB1["Block 1\n0x72dba8\n0x72dbac"]
    BB2["Block 2\n0x72db84\n0x72db88"]
    BB3["Block 3\n0x72dbb0\n0x72dbbc"]
    BB4["Block 4\n0x72db8c\n0x72dba4"]
    BB5["Block 5\n0x72dbc0\n0x72dbcc"]
    BB6["Block 6\n0x72dbd0\n0x72dbf8"]
    BB7["Block 7\n0x72dbfc\n0x72dc04"]
    BB8["Block 8\n0x72dc08\n0x72dc28"]
    BB9["Block 9\n0x72dc70\n0x72dc78"]
    BB10["Block 10\n0x72dc2c\n0x72dc30"]
    BB11["Block 11\n0x72dc78\n0x72dc78"]
    BB12["Block 12\n0x72dc34\n0x72dc34"]
    BB13["Block 13\n0x72dc38\n0x72dc5c"]
    BB14["Block 14\n0x72dc98\n0x72dca4"]
    BB15["Block 15\n0x72dc60\n0x72dc6c"]
    BB16["Block 16\n0x72dc7c\n0x72dc7c"]
    BB17["Block 17\n0x72dc80\n0x72dc94"]
    BB18["Block 18\n0x72dca8\n0x72dcb8"]
    BB19["Block 19\n0x72dcbc\n0x72dcc8"]
    BB20["Block 20\n0x72de58\n0x72deb0"]
    BB21["Block 21\n0x72dccc\n0x72dce4"]
    BB22["Block 22\n0x72dce8\n0x72dd2c"]
    BB23["Block 23\n0x72dd30\n0x72dd34"]
    BB24["Block 24\n0x72deb0\n0x72deb0"]
    BB25["Block 25\n0x72dd38\n0x72dd3c"]
    BB26["Block 26\n0x72dd40\n0x72dd44"]
    BB27["Block 27\n0x72dd48\n0x72dd50"]
    BB28["Block 28\n0x72dd54\n0x72dd6c"]
    BB29["Block 29\n0x72dd6c\n0x72dd6c"]
    BB30["Block 30\n0x72dd6c\n0x72dd8c"]
    BB31["Block 31\n0x72dd8c\n0x72dd8c"]
    BB32["Block 32\n0x72dd8c\n0x72ddbc"]
    BB33["Block 33\n0x72ddc0\n0x72ddd0"]
    BB34["Block 34\n0x72ddd4\n0x72de00"]
    BB35["Block 35\n0x72de04\n0x72de4c"]
    BB36["Block 36\n0x72de50\n0x72def8"]
    BB37["Block 37\n0x72deb4\n0x72dec8"]
    BB38["Block 38\n0x72decc\n0x72dedc"]
    BB39["Block 39\n0x72dee0\n0x72def8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72db5c | 0x72db80 | 0 | 2 |
| 1 | 0x72dba8 | 0x72dbac | 1 | 1 |
| 2 | 0x72db84 | 0x72db88 | 1 | 2 |
| 3 | 0x72dbb0 | 0x72dbbc | 1 | 1 |
| 4 | 0x72db8c | 0x72dba4 | 1 | 1 |
| 5 | 0x72dbc0 | 0x72dbcc | 2 | 1 |
| 6 | 0x72dbd0 | 0x72dbf8 | 2 | 2 |
| 7 | 0x72dbfc | 0x72dc04 | 1 | 2 |
| 8 | 0x72dc08 | 0x72dc28 | 1 | 2 |
| 9 | 0x72dc70 | 0x72dc78 | 3 | 1 |
| 10 | 0x72dc2c | 0x72dc30 | 1 | 1 |
| 11 | 0x72dc78 | 0x72dc78 | 2 | 2 |
| 12 | 0x72dc34 | 0x72dc34 | 1 | 2 |
| 13 | 0x72dc38 | 0x72dc5c | 1 | 2 |
| 14 | 0x72dc98 | 0x72dca4 | 1 | 1 |
| 15 | 0x72dc60 | 0x72dc6c | 1 | 1 |
| 16 | 0x72dc7c | 0x72dc7c | 1 | 2 |
| 17 | 0x72dc80 | 0x72dc94 | 1 | 1 |
| 18 | 0x72dca8 | 0x72dcb8 | 5 | 2 |
| 19 | 0x72dcbc | 0x72dcc8 | 1 | 2 |
| 20 | 0x72de58 | 0x72deb0 | 1 | 1 |
| 21 | 0x72dccc | 0x72dce4 | 1 | 2 |
| 22 | 0x72dce8 | 0x72dd2c | 1 | 1 |
| 23 | 0x72dd30 | 0x72dd34 | 2 | 1 |
| 24 | 0x72deb0 | 0x72deb0 | 2 | 2 |
| 25 | 0x72dd38 | 0x72dd3c | 1 | 2 |
| 26 | 0x72dd40 | 0x72dd44 | 1 | 2 |
| 27 | 0x72dd48 | 0x72dd50 | 1 | 2 |
| 28 | 0x72dd54 | 0x72dd6c | 1 | 2 |
| 29 | 0x72dd6c | 0x72dd6c | 1 | 1 |
| 30 | 0x72dd6c | 0x72dd8c | 2 | 2 |
| 31 | 0x72dd8c | 0x72dd8c | 1 | 1 |
| 32 | 0x72dd8c | 0x72ddbc | 2 | 2 |
| 33 | 0x72ddc0 | 0x72ddd0 | 1 | 2 |
| 34 | 0x72ddd4 | 0x72de00 | 1 | 2 |
| 35 | 0x72de04 | 0x72de4c | 1 | 1 |
| 36 | 0x72de50 | 0x72def8 | 3 | 0 |
| 37 | 0x72deb4 | 0x72dec8 | 6 | 2 |
| 38 | 0x72decc | 0x72dedc | 1 | 1 |
| 39 | 0x72dee0 | 0x72def8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x72db5c\n0x72db83"]
    BB1["Block 1\n0x72db84\n0x72db8b"]
    BB2["Block 2\n0x72db8c\n0x72dba7"]
    BB3["Block 3\n0x72dba8\n0x72dbaf"]
    BB4["Block 4\n0x72dbb0\n0x72dbbf"]
    BB5["Block 5\n0x72dbc0\n0x72dbcf"]
    BB6["Block 6\n0x72dbd0\n0x72dbfb"]
    BB7["Block 7\n0x72dbfc\n0x72dc07"]
    BB8["Block 8\n0x72dc08\n0x72dc2b"]
    BB9["Block 9\n0x72dc2c\n0x72dc33"]
    BB10["Block 10\n0x72dc34\n0x72dc37"]
    BB11["Block 11\n0x72dc38\n0x72dc5f"]
    BB12["Block 12\n0x72dc60\n0x72dc6f"]
    BB13["Block 13\n0x72dc70\n0x72dc7b"]
    BB14["Block 14\n0x72dc7c\n0x72dc7f"]
    BB15["Block 15\n0x72dc80\n0x72dc97"]
    BB16["Block 16\n0x72dc98\n0x72dca7"]
    BB17["Block 17\n0x72dca8\n0x72dcbb"]
    BB18["Block 18\n0x72dcbc\n0x72dccb"]
    BB19["Block 19\n0x72dccc\n0x72dce7"]
    BB20["Block 20\n0x72dce8\n0x72dd2f"]
    BB21["Block 21\n0x72dd30\n0x72dd37"]
    BB22["Block 22\n0x72dd38\n0x72dd3f"]
    BB23["Block 23\n0x72dd40\n0x72dd47"]
    BB24["Block 24\n0x72dd48\n0x72dd53"]
    BB25["Block 25\n0x72dd54\n0x72ddbf"]
    BB26["Block 26\n0x72ddc0\n0x72ddd3"]
    BB27["Block 27\n0x72ddd4\n0x72de03"]
    BB28["Block 28\n0x72de04\n0x72de4f"]
    BB29["Block 29\n0x72de50\n0x72de57"]
    BB30["Block 30\n0x72de58\n0x72deb3"]
    BB31["Block 31\n0x72deb4\n0x72decb"]
    BB32["Block 32\n0x72decc\n0x72dedf"]
    BB33["Block 33\n0x72dee0\n0x72dee3"]
    BB34["Block 34\n0x72dee4\n0x72defb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB22
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72db5c | 0x72db83 | 10 |
| 1 | 0x72db84 | 0x72db8b | 2 |
| 2 | 0x72db8c | 0x72dba7 | 7 |
| 3 | 0x72dba8 | 0x72dbaf | 2 |
| 4 | 0x72dbb0 | 0x72dbbf | 4 |
| 5 | 0x72dbc0 | 0x72dbcf | 4 |
| 6 | 0x72dbd0 | 0x72dbfb | 11 |
| 7 | 0x72dbfc | 0x72dc07 | 3 |
| 8 | 0x72dc08 | 0x72dc2b | 9 |
| 9 | 0x72dc2c | 0x72dc33 | 2 |
| 10 | 0x72dc34 | 0x72dc37 | 1 |
| 11 | 0x72dc38 | 0x72dc5f | 10 |
| 12 | 0x72dc60 | 0x72dc6f | 4 |
| 13 | 0x72dc70 | 0x72dc7b | 3 |
| 14 | 0x72dc7c | 0x72dc7f | 1 |
| 15 | 0x72dc80 | 0x72dc97 | 6 |
| 16 | 0x72dc98 | 0x72dca7 | 4 |
| 17 | 0x72dca8 | 0x72dcbb | 5 |
| 18 | 0x72dcbc | 0x72dccb | 4 |
| 19 | 0x72dccc | 0x72dce7 | 7 |
| 20 | 0x72dce8 | 0x72dd2f | 18 |
| 21 | 0x72dd30 | 0x72dd37 | 2 |
| 22 | 0x72dd38 | 0x72dd3f | 2 |
| 23 | 0x72dd40 | 0x72dd47 | 2 |
| 24 | 0x72dd48 | 0x72dd53 | 3 |
| 25 | 0x72dd54 | 0x72ddbf | 27 |
| 26 | 0x72ddc0 | 0x72ddd3 | 5 |
| 27 | 0x72ddd4 | 0x72de03 | 12 |
| 28 | 0x72de04 | 0x72de4f | 19 |
| 29 | 0x72de50 | 0x72de57 | 2 |
| 30 | 0x72de58 | 0x72deb3 | 23 |
| 31 | 0x72deb4 | 0x72decb | 6 |
| 32 | 0x72decc | 0x72dedf | 5 |
| 33 | 0x72dee0 | 0x72dee3 | 1 |
| 34 | 0x72dee4 | 0x72defb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 11 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 37 | 38 |
| 37 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStareAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x729900, 8) |
| call_arg | callee: (ram, 0x32fd10, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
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
    DoGangAbuseSpeech_callee["DoGangAbuseSpeech"]
    ControlSubTask -->|"call"| DoGangAbuseSpeech_callee
    GetLookAtEntity_callee["GetLookAtEntity"]
    ControlSubTask -->|"call"| GetLookAtEntity_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
    GetLeader_callee["GetLeader"]
    ControlSubTask -->|"call"| GetLeader_callee
    GetLeader_callee["GetLeader"]
    ControlSubTask -->|"call"| GetLeader_callee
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
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72dc40` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x72dc60` | No | Yes | AddAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72dc70` | No | Yes | IsVeryBusy |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72dc88` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72dc8c` | No | Yes | RemoveAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x72dca4` | No | Yes | RequestModel |
| `DoGangAbuseSpeech` | `CTaskComplexGangLeader` | `0x729900` | `0x72dcc0` | No | No |  |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` | `0x72dcd8` | No | Yes | GetLookAtEntity |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x72dd2c` | No | Yes | LookAt |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x72dd4c` | No | Yes | GetLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x72dd70` | No | Yes | GetLeader |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x72ddcc` | No | Yes | GetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72ddd4` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72de0c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72de14` | No | Yes | rand |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x72de3c` | No | Yes | CTaskSimpleRunAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72de4c` | No | Yes | SetTaskSecondary |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x72dea4` | No | Yes | LookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x72dec0` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x72dedc` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882518` | — | — | INDIRECTION | No | Yes |
| `0x8f9170` | — | — | DATA | No | Yes |
| `0x938aa8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexStareAtPed`

```mermaid
classDiagram
    class CTaskComplexStareAtPed {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pPed
        int32 m_timeout
        CTaskTimer m_timer
        CTaskComplexStareAtPed()
        ~CTaskComplexStareAtPed()
        CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938a38`
