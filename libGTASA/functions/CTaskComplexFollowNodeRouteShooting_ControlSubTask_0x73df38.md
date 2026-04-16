# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFollowNodeRouteShooting::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73df38` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFollowNodeRouteShooting * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRouteShooting` |
| **Class** | `CTaskComplexFollowNodeRouteShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x73df38` .. `0x73e10b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:7100
DWARF DIE: fcea6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowNodeRouteShooting * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73df38
 * Qualified namespace: CTaskComplexFollowNodeRouteShooting
 * Class / struct (namespace): CTaskComplexFollowNodeRouteShooting
 * Signature: CTask * ControlSubTask(CTaskComplexFollowNodeRouteShooting * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleUseGun @ 0x31e650 | CTaskSimpleUseGun
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: ControlGun @ 0x330830 | CTaskSimpleUseGun
 * CALLEE: ControlSubTask @ 0x736178 | CTaskComplexFollowNodeRoute
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexFollowNodeRouteShooting * | CTaskComplexFollowNodeRouteShooting
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:7100
   DWARF DIE: fcea6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowNodeRouteShooting * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexFollowNodeRouteShooting::ControlSubTask
          (CTaskComplexFollowNodeRouteShooting *this,CPed *pPed)

{
  eWeaponType WeaponType;
  uint32 uVar1;
  uint32 uVar2;
  int8 iVar3;
  int iVar4;
  CTaskSimpleUseGun *pCVar5;
  CWeaponInfo *pCVar6;
  CTask *pCVar7;
  CPed *pTargetEntity;
  CPedIntelligence *pCVar8;
  
  if (this->m_pTargetPed == (CPed *)0x0) goto LAB_0073e0c4;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTask * p@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
  pCVar5 = (CTaskSimpleUseGun *)
           CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (pCVar5 == (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_gunTimer).m_bIsActive != '\0') {
      if ((this->m_gunTimer).m_bIsStopped == '\0') {
        uVar1 = (this->m_gunTimer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_gunTimer).m_bIsStopped = '\0';
        (this->m_gunTimer).m_iStartTime = uVar2;
        uVar1 = uVar2;
      }
      if ((this->m_gunTimer).m_iDuration + uVar1 <= uVar2) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
        iVar3 = CPed::GetWeaponSkill(pPed);
        pCVar6 = CWeaponInfo::GetWeaponInfo(WeaponType,iVar3);
        uVar2 = CTimer::m_snTimeInMilliseconds;
        iVar4 = ms_iShootTime;
        if (((byte)pCVar6->m_nFlags >> 1 & 1) != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_gunTimer).m_bIsActive = '\x01';
          (this->m_gunTimer).m_iStartTime = uVar2;
          (this->m_gunTimer).m_iDuration = iVar4;
          pCVar8 = pPed->m_pPedIntelligence;
          pCVar5 = CTask::operator_new(0x58);
          CTaskSimpleUseGun::CTaskSimpleUseGun
                    (pCVar5,(CEntity *)this->m_pTargetPed,(CVector)ZEXT812(0),'\x03',3,'\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
          CTaskManager::SetTaskSecondary(&pCVar8->m_taskManager,(CTask *)pCVar5,0);
        }
      }
    }
    goto LAB_0073e0c4;
  }
  iVar4 = (*(pCVar5->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar5);
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (iVar4 != 0x3f9) goto LAB_0073e0c4;
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???]
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_gunTimer).m_bIsActive == '\0') {
LAB_0073e0b0:
    pTargetEntity = this->m_pTargetPed;
    iVar3 = '\x03';
  }
  else {
    if ((this->m_gunTimer).m_bIsStopped == '\0') {
      uVar1 = (this->m_gunTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_gunTimer).m_bIsStopped = '\0';
      (this->m_gunTimer).m_iStartTime = uVar2;
      uVar1 = uVar2;
    }
    iVar4 = ms_iShootRecoverTime;
    if (uVar2 < (this->m_gunTimer).m_iDuration + uVar1) goto LAB_0073e0b0;
    if (pCVar5->m_nLastCommand != '\x03') goto LAB_0073e0c4;
    pTargetEntity = this->m_pTargetPed;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    iVar3 = '\x06';
    (this->m_gunTimer).m_bIsActive = '\x01';
    (this->m_gunTimer).m_iStartTime = uVar2;
    (this->m_gunTimer).m_iDuration = iVar4;
  }
  CTaskSimpleUseGun::ControlGun(pCVar5,pPed,(CEntity *)pTargetEntity,iVar3);
LAB_0073e0c4:
  pCVar7 = CTaskComplexFollowNodeRoute::ControlSubTask
                     (&this->super_CTaskComplexFollowNodeRoute,pPed);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73df4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73df4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73df54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x73df54` | **CBRANCH** | `` | `(ram, 0x73e0c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73df58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73df58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73df60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73df64` | **CALL** | `(unique, 0x100002c7, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x73df64` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x73df64` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x73df64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x73df64` | **COPY** | `(unique, 0x100002b3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12 | `0x73df64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 13 | `0x73df6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x73df6c` | **CBRANCH** | `` | `(ram, 0x73dfb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x73df70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 16 | `0x73df70` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73df70` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73df70` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73df78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x73df78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x73df7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x73df7c` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x73df7c` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x73df7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x73df7c` | **COPY** | `(unique, 0x100002b7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 26 | `0x73df80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| 27 | `0x73df84` | **CBRANCH** | `` | `(ram, 0x73e0c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x73df88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x73df88` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73df88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73df8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x73df8c` | **CBRANCH** | `` | `(ram, 0x73e0b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73df90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x73df90` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73df90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000af, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73df94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x73df94` | **CBRANCH** | `` | `(ram, 0x73e090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x73dfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x73dfa4` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x73dfa4` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x73dfa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73dfa4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73dfa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73dfac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100002b7, 4)` | Store value to memory address |
| 45 | `0x73dfac` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73dfac` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x73dfac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x73dfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73dfac` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73dfb0` | **BRANCH** | `` | `(ram, 0x73e0a0, 1)` | Unconditional jump to target address |
| 51 | `0x73dfb0` | **COPY** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002b7, 4)` | Direct copy/assignment of a value |
| 52 | `0x73dfb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x73dfb4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73dfb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73dfb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x73dfb8` | **CBRANCH** | `` | `(ram, 0x73e0c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x73dfbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x73dfbc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73dfbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73dfc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x73dfc0` | **CBRANCH** | `` | `(ram, 0x73dfe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x73dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x73dfd0` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x73dfd0` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x73dfd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x73dfd0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73dfd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73dfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x100002b3, 4)` | Store value to memory address |
| 69 | `0x73dfd8` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x73dfd8` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73dfd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x73dfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73dfd8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73dfdc` | **BRANCH** | `` | `(ram, 0x73dff0, 1)` | Unconditional jump to target address |
| 75 | `0x73dfdc` | **COPY** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| 76 | `0x73dfe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 77 | `0x73dfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73dfe4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73dff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x73dff0` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x100002bf, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x73dff0` | **MULTIEQUAL** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (ram, 0x98cddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x73dff0` | **MULTIEQUAL** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (ram, 0x98cde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x73dff0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x73dff0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73dff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73dff4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000065, 4)` | Integer addition |
| 87 | `0x73dffc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100002b3, 4)` | Unsigned integer less-than-or-equal (<=) |
| 88 | `0x73dffc` | **CBRANCH** | `` | `(ram, 0x73e0c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x73e000` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x73e000` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 91 | `0x73e000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73e00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 93 | `0x73e00c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73e00c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x73e00c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73e010` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x73e010` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x73e010` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x73e010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x73e01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 101 | `0x73e01c` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x73e01c` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x73e01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x73e01c` | **COPY** | `(unique, 0x100002ab, 4)` | `(ram, 0x98cddc, 4)` | Direct copy/assignment of a value |
| 105 | `0x73e01c` | **COPY** | `(unique, 0x100002bb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x73e020` | **LOAD** | `(unique, 0x100002a7, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x73e020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73e020` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x73e024` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x73e024` | **CBRANCH** | `` | `(ram, 0x73e0c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x73e024` | **INT_RIGHT** | `(unique, 0x10000079, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x73e024` | **INT_AND** | `(unique, 0x1000007a, 1)` | `(unique, 0x10000079, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x73e048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 114 | `0x73e048` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x73e048` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x73e048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x73e048` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73e048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73e04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002bb, 4)` | Store value to memory address |
| 120 | `0x73e04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002ab, 4)` | Store value to memory address |
| 121 | `0x73e04c` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x73e04c` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x73e04c` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x73e04c` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x73e04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x73e04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x73e04c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73e04c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x73e04c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x73e04c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x73e050` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x73e050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73e054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 134 | `0x73e054` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x73e054` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x73e054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x73e058` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x73e058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x73e078` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (unique, 0x100002cf, 8), (...` | Direct function call |
| 140 | `0x73e078` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 141 | `0x73e078` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x73e078` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x73e078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x73e078` | **CAST** | `(unique, 0x100002cf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 145 | `0x73e078` | **CAST** | `(unique, 0x100002d7, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 146 | `0x73e07c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x73e088` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100002e3, 8), (c...` | Direct function call |
| 148 | `0x73e088` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x73e088` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x73e088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x73e088` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x73e08c` | **BRANCH** | `` | `(ram, 0x73e0c4, 1)` | Unconditional jump to target address |
| 153 | `0x73e094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 154 | `0x73e094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x73e094` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x73e0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x73e0a0` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x100002c3, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x73e0a0` | **MULTIEQUAL** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (ram, 0x98cddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x73e0a0` | **MULTIEQUAL** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (ram, 0x98cde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x73e0a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x73e0a0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x73e0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73e0a0` | **COPY** | `(unique, 0x100002af, 4)` | `(ram, 0x98cde0, 4)` | Direct copy/assignment of a value |
| 164 | `0x73e0a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000006d, 4)` | Integer addition |
| 165 | `0x73e0ac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100002b7, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 166 | `0x73e0ac` | **CBRANCH** | `` | `(ram, 0x73e0dc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 167 | `0x73e0b0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x73e0b0` | **MULTIEQUAL** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (ram, 0x98cddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x73e0b0` | **MULTIEQUAL** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (ram, 0x98cde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x73e0b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x73e0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x73e0b4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 173 | `0x73e0b8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x73e0b8` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x73e0b8` | **MULTIEQUAL** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (ram, 0x98cddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x73e0b8` | **MULTIEQUAL** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (ram, 0x98cde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x73e0b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x73e0c0` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 179 | `0x73e0c0` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x73e0c0` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x73e0c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x73e0c0` | **CAST** | `(unique, 0x100002eb, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 183 | `0x73e0c4` | **MULTIEQUAL** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x73e0c4` | **MULTIEQUAL** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x73e0c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x73e0d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x736178, 8), (unique, 0x100002f3, 8), (register, 0x4008, 8)` | Direct function call |
| 187 | `0x73e0d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 188 | `0x73e0d8` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x73e0d8` | **COPY** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4)` | Direct copy/assignment of a value |
| 190 | `0x73e0d8` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x73e0d8` | **COPY** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4)` | Direct copy/assignment of a value |
| 192 | `0x73e0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x73e0d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 194 | `0x73e0d8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x73e0dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x73e0dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x73e0e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 198 | `0x73e0e4` | **CBRANCH** | `` | `(ram, 0x73e0c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x73e0f0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x73e0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x73e0f8` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 202 | `0x73e100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 203 | `0x73e100` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x73e100` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x73e100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x73e100` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x73e100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x73e104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x100002b7, 4)` | Store value to memory address |
| 209 | `0x73e104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002af, 4)` | Store value to memory address |
| 210 | `0x73e104` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x73e104` | **INDIRECT** | `(ram, 0x98cddc, 4)` | `(ram, 0x98cddc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x73e104` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x73e104` | **INDIRECT** | `(ram, 0x98cde0, 4)` | `(ram, 0x98cde0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x73e104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x73e104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x73e104` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73e104` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73e104` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73e104` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000020f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x73e108` | **BRANCH** | `` | `(ram, 0x73e0b8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x59b00, 1) | ? | — | 980 | 981 | 1 |
| iVar3 | (register, 0x4000, 1) | ? | — | 253 | 257 | 4 |
| iVar3 | (register, 0x4018, 1) | ? | — | 121 | 981 | 860 |
| iVar3 | (register, 0x4018, 1) | ? | — | 979 | 981 | 2 |
| iVar4 | (unique, 0x100002ab, 4) | ? | — | 288 | 1127 | 839 |
| iVar4 | (unique, 0x100002af, 4) | ? | — | 180 | 1128 | 948 |
| iVar4 | (register, 0x4000, 4) | ? | — | 54 | 60 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 121 | 1093 | 972 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 339 | 884 | 545 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 184 | 902 | 718 |
| uVar1 | (unique, 0x10000065, 4) | ? | — | 221 | 884 | 663 |
| uVar1 | (unique, 0x1000006d, 4) | ? | — | 97 | 902 | 805 |
| uVar1 | (unique, 0x100002bf, 4) | ? | — | 884 | 1132 | 248 |
| uVar1 | (unique, 0x100002c3, 4) | ? | — | 902 | 1133 | 231 |
| uVar2 | (unique, 0x100002b3, 4) | ? | — | 213 | 1132 | 919 |
| uVar2 | (unique, 0x100002b7, 4) | ? | — | 89 | 1133 | 1044 |
| uVar2 | (unique, 0x100002bb, 4) | ? | — | 286 | 1131 | 845 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 143 | 144 | 1 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 615 | 1138 | 523 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 114 | 615 | 501 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 164 | 615 | 451 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 45 | 1134 | 1089 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 292 | 1137 | 845 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 257 | 1086 | 829 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 290 | 1095 | 805 |
| this | (register, 0x4000, 8) | ? | — | 1057 | 1139 | 82 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 250 | 257 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowNodeRouteShooting * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar5 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar6 | CWeaponInfo * | (register, 0x4000, 8) |
| this | CTaskComplexFollowNodeRouteShooting * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4018, 1) | 0x73e0b8 | CALL@0x73e0c0 |
| uVar1 | (unique, 0x10000065, 4) | 0x73dff0 | INT_ADD@0x73dff4 |
| uVar1 | (unique, 0x1000006d, 4) | 0x73e0a0 | INT_ADD@0x73e0a4 |
| pTargetEntity | (register, 0x4010, 8) | 0x73e0b8 | CAST@0x73e0c0 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 90

## Decompiler AST

Nodes: 463 | Edges: 462

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73df38 | — |
| block_1 | BlockNode | B1 | 0x73df58 | — |
| block_2 | BlockNode | B2 | 0x73dfb4 | — |
| block_3 | BlockNode | B3 | 0x73dfbc | — |
| block_4 | BlockNode | B4 | 0x73dfe0 | — |
| block_5 | BlockNode | B5 | 0x73dfc4 | — |
| block_6 | BlockNode | B6 | 0x73dff0 | — |
| block_7 | BlockNode | B7 | 0x73e000 | — |
| block_8 | BlockNode | B8 | 0x73e028 | — |
| block_9 | BlockNode | B9 | 0x73df70 | — |
| block_10 | BlockNode | B10 | 0x73df88 | — |
| block_11 | BlockNode | B11 | 0x73df90 | — |
| block_12 | BlockNode | B12 | 0x73e090 | — |
| block_13 | BlockNode | B13 | 0x73df98 | — |
| block_14 | BlockNode | B14 | 0x73e0a0 | — |
| block_15 | BlockNode | B15 | 0x73e0dc | — |
| block_16 | BlockNode | B16 | 0x73e0e8 | — |
| block_17 | BlockNode | B17 | 0x73e0b0 | — |
| block_18 | BlockNode | B18 | 0x73e0b8 | — |
| block_19 | BlockNode | B19 | 0x73e0c4 | — |
| stmt_0 | StmtNode | load | 0x73df4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73df4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73df54 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x73df54 | 3 |
| expr_7 | ExprNode | None (ram, 0x73e0c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x73df58 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73df58 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73df60 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73df64 | 7 |
| expr_15 | ExprNode | (unique, 0x100002c7, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_16 | StmtNode | assignment | 0x73df64 | 8 |
| expr_17 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x73df64 | 9 |
| expr_19 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x73df64 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73df64 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73df64 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73df6c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x73df6c | 14 |
| expr_29 | ExprNode | None (ram, 0x73dfb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x73df70 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73df70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73df70 | 17 |
| expr_35 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73df70 | 18 |
| expr_37 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x73df78 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73df78 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x73df7c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73df7c | 22 |
| expr_45 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73df7c | 23 |
| expr_47 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73df7c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x73df7c | 25 |
| expr_51 | ExprNode | (unique, 0x100002b7, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73df80 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x73df84 | 27 |
| expr_55 | ExprNode | None (ram, 0x73e0c4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x73df88 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73df88 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73df88 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73df8c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x73df8c | 32 |
| expr_65 | ExprNode | None (ram, 0x73e0b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x73df90 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73df90 | 34 |
| expr_69 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73df90 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000af, 8), (const, 0x9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73df94 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x73df94 | 37 |
| expr_75 | ExprNode | None (ram, 0x73e090, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | store | 0x73dfa4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x73dfa4 | 39 |
| expr_79 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x73dfa4 | 40 |
| expr_81 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73dfa4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x73dfa4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73dfa4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8), (const, 0x9, 8) | — | — |
| stmt_88 | StmtNode | store | 0x73dfac | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100002b7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x73dfac | 45 |
| expr_91 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73dfac | 46 |
| expr_93 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x73dfac | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x73dfac | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73dfac | 49 |
| expr_99 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x73dfb0 | 50 |
| expr_101 | ExprNode | None (ram, 0x73e0a0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x73dfb0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002c3, 4) (unique, 0x100002b7, 4) | — | — |
| stmt_104 | StmtNode | load | 0x73dfb4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73dfb4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73dfb4 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73dfb8 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x73dfb8 | 56 |
| expr_113 | ExprNode | None (ram, 0x73e0c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | load | 0x73dfbc | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73dfbc | 58 |
| expr_117 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73dfbc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x9, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73dfc0 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x73dfc0 | 61 |
| expr_123 | ExprNode | None (ram, 0x73dfe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | store | 0x73dfd0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x73dfd0 | 63 |
| expr_127 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0xd2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x73dfd0 | 64 |
| expr_129 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0xd2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73dfd0 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x73dfd0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73dfd0 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x9, 8) | — | — |
| stmt_136 | StmtNode | store | 0x73dfd8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x100002b3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x73dfd8 | 69 |
| expr_139 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0xd5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x73dfd8 | 70 |
| expr_141 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0xd5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73dfd8 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x73dfd8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73dfd8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000117, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x73dfdc | 74 |
| expr_149 | ExprNode | None (ram, 0x73dff0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x73dfdc | 75 |
| expr_151 | ExprNode | (unique, 0x100002bf, 4) (unique, 0x100002b3, 4) | — | — |
| stmt_152 | StmtNode | load | 0x73dfe4 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73dfe4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73dfe4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000127, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x73dff0 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73dff0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000065, 4) (unique, 0x100002bf, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x73dff0 | 81 |
| expr_163 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73dff0 | 82 |
| expr_165 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73dff0 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73dff0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73dff0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73dff4 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000065, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73dffc | 87 |
| expr_175 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x100002b3, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x73dffc | 88 |
| expr_177 | ExprNode | None (ram, 0x73e0c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_178 | StmtNode | load | 0x73e000 | 89 |
| expr_179 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73e000 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x73e000 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_184 | StmtNode | load | 0x73e00c | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73e00c | 93 |
| expr_187 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73e00c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x73e00c | 95 |
| expr_191 | ExprNode | (unique, 0x10000297, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x73e010 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73e010 | 97 |
| expr_195 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0xfd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73e010 | 98 |
| expr_197 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0xfd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x73e010 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_200 | StmtNode | call | 0x73e01c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x73e01c | 101 |
| expr_203 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x101, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73e01c | 102 |
| expr_205 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x101, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x73e01c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73e01c | 104 |
| expr_209 | ExprNode | (unique, 0x100002ab, 4) (ram, 0x98cddc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x73e01c | 105 |
| expr_211 | ExprNode | (unique, 0x100002bb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | load | 0x73e020 | 106 |
| expr_213 | ExprNode | (unique, 0x100002a7, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73e020 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73e020 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002a7, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73e024 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007a, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x73e024 | 110 |
| expr_221 | ExprNode | None (ram, 0x73e0c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x73e024 | 111 |
| expr_223 | ExprNode | (unique, 0x10000079, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73e024 | 112 |
| expr_225 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x10000079, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | store | 0x73e048 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x73e048 | 114 |
| expr_229 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x11a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x73e048 | 115 |
| expr_231 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x11a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73e048 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x73e048 | 117 |
| expr_235 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73e048 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016f, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x73e04c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002bb, 4) | — | — |
| stmt_240 | StmtNode | store | 0x73e04c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002ab, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73e04c | 121 |
| expr_243 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x11e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x73e04c | 122 |
| expr_245 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x120, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73e04c | 123 |
| expr_247 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x11e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73e04c | 124 |
| expr_249 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x120, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73e04c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x73e04c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x73e04c | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73e04c | 128 |
| expr_257 | ExprNode | (unique, 0x10000187, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73e04c | 129 |
| expr_259 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73e04c | 130 |
| expr_261 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x73e050 | 131 |
| expr_263 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73e050 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_266 | StmtNode | call | 0x73e054 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73e054 | 134 |
| expr_269 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x124, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x73e054 | 135 |
| expr_271 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x124, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x73e054 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_274 | StmtNode | load | 0x73e058 | 137 |
| expr_275 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x73e058 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_278 | StmtNode | call | 0x73e078 | 139 |
| expr_279 | ExprNode | None (ram, 0x31e650, 8), (register, 0x4000, 8), (unique, 0x100002cf, 8), (uni... | — | — |
| stmt_280 | StmtNode | assignment | 0x73e078 | 140 |
| expr_281 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73e078 | 141 |
| expr_283 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x143, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x73e078 | 142 |
| expr_285 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x143, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x73e078 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x143, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x73e078 | 144 |
| expr_289 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73e078 | 145 |
| expr_291 | ExprNode | (unique, 0x100002d7, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_292 | StmtNode | assignment | 0x73e07c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x73e088 | 147 |
| expr_295 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100002e3, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x73e088 | 148 |
| expr_297 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x14f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x73e088 | 149 |
| expr_299 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x14f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73e088 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x73e088 | 151 |
| expr_303 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x73e08c | 152 |
| expr_305 | ExprNode | None (ram, 0x73e0c4, 1) | — | — |
| stmt_306 | StmtNode | load | 0x73e094 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73e094 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73e094 | 155 |
| expr_311 | ExprNode | (unique, 0x100001bf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x73e0a0 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73e0a0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x100002c3, 4), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x73e0a0 | 158 |
| expr_317 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x73e0a0 | 159 |
| expr_319 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73e0a0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x73e0a0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73e0a0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x73e0a0 | 163 |
| expr_327 | ExprNode | (unique, 0x100002af, 4) (ram, 0x98cde0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x73e0a4 | 164 |
| expr_329 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x73e0ac | 165 |
| expr_331 | ExprNode | (unique, 0x2000, 1) (unique, 0x100002b7, 4), (unique, 0x23d00, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x73e0ac | 166 |
| expr_333 | ExprNode | None (ram, 0x73e0dc, 1), (unique, 0x2000, 1) | — | — |
| stmt_334 | StmtNode | load | 0x73e0b0 | 167 |
| expr_335 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73e0b0 | 168 |
| expr_337 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x73e0b0 | 169 |
| expr_339 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x73e0b0 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x73e0b0 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73e0b4 | 172 |
| expr_345 | ExprNode | (register, 0x4018, 1) (const, 0x3, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x73e0b8 | 173 |
| expr_347 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73e0b8 | 174 |
| expr_349 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (unique, 0x59b00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x73e0b8 | 175 |
| expr_351 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x73e0b8 | 176 |
| expr_353 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x73e0b8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | call | 0x73e0c0 | 178 |
| expr_357 | ExprNode | None (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_358 | StmtNode | assignment | 0x73e0c0 | 179 |
| expr_359 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x79, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x73e0c0 | 180 |
| expr_361 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x79, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x73e0c0 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x73e0c0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4010, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73e0c4 | 183 |
| expr_367 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4)... | — | — |
| stmt_368 | StmtNode | assignment | 0x73e0c4 | 184 |
| expr_369 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x73e0c4 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_372 | StmtNode | call | 0x73e0d8 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x736178, 8), (unique, 0x100002f3, 8), (register,... | — | — |
| stmt_374 | StmtNode | return | 0x73e0d8 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73e0d8 | 188 |
| expr_377 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0x8f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x73e0d8 | 189 |
| expr_379 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x73e0d8 | 190 |
| expr_381 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0x8f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x73e0d8 | 191 |
| expr_383 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x73e0d8 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x73e0d8 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x73e0d8 | 194 |
| expr_389 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | load | 0x73e0dc | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x73e0dc | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73e0e0 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x73e0e4 | 198 |
| expr_397 | ExprNode | None (ram, 0x73e0c4, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | load | 0x73e0f0 | 199 |
| expr_399 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73e0f0 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73e0f8 | 201 |
| expr_403 | ExprNode | (unique, 0x59b00, 1) (const, 0x6, 1) | — | — |
| stmt_404 | StmtNode | store | 0x73e100 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x73e100 | 203 |
| expr_407 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0xae, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x73e100 | 204 |
| expr_409 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0xae, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x73e100 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x73e100 | 206 |
| expr_413 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x73e100 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | store | 0x73e104 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x100002b7, 4) | — | — |
| stmt_418 | StmtNode | store | 0x73e104 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002af, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x73e104 | 210 |
| expr_421 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0xb2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x73e104 | 211 |
| expr_423 | ExprNode | (ram, 0x98cddc, 4) (ram, 0x98cddc, 4), (const, 0xb4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x73e104 | 212 |
| expr_425 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0xb2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x73e104 | 213 |
| expr_427 | ExprNode | (ram, 0x98cde0, 4) (ram, 0x98cde0, 4), (const, 0xb4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x73e104 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x73e104 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x73e104 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73e104 | 217 |
| expr_435 | ExprNode | (unique, 0x10000207, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x73e104 | 218 |
| expr_437 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x73e104 | 219 |
| expr_439 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000020f, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x73e108 | 220 |
| expr_441 | ExprNode | None (ram, 0x73e0b8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73df4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73df4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 2 | 0x73df54 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73df54 | if ((unique, 0x31600, 1)) goto (ram, 0x73e0c4, 1) |  | (ram, 0x73e0c4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x73df58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73df58 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x73df60 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73df64 | (unique, 0x100002c7, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002c7, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 8 | 0x73df64 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x2b, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x73df64 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x2b, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x73df64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x73df64 | (unique, 0x100002b3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002b3, 4) | (ram, 0xcdc558, 4) | inferred |
| 12 | 0x73df64 | (register, 0x4000, 8) = cast((unique, 0x100002c7, 8)) | (register, 0x4000, 8) | (unique, 0x100002c7, 8) | inferred |
| 13 | 0x73df6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73df6c | if ((unique, 0x31600, 1)) goto (ram, 0x73dfb4, 1) |  | (ram, 0x73dfb4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x73df70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 16 | 0x73df70 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73df70 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73df70 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73df78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x73df78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x73df7c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x73df7c | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x36, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x36, 4) | inferred |
| 23 | 0x73df7c | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x36, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x36, 4) | inferred |
| 24 | 0x73df7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 25 | 0x73df7c | (unique, 0x100002b7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002b7, 4) | (ram, 0xcdc558, 4) | inferred |
| 26 | 0x73df80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 27 | 0x73df84 | if ((register, 0x108, 1)) goto (ram, 0x73e0c4, 1) |  | (ram, 0x73e0c4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x73df88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x73df88 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 30 | 0x73df88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 31 | 0x73df8c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x73df8c | if ((unique, 0x31500, 1)) goto (ram, 0x73e0b0, 1) |  | (ram, 0x73e0b0, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x73df90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x73df90 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 35 | 0x73df90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000af, 8), (const, 0x9, 8) | inferred |
| 36 | 0x73df94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x73df94 | if ((unique, 0x31500, 1)) goto (ram, 0x73e090, 1) |  | (ram, 0x73e090, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x73dfa4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x73dfa4 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x56, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x56, 4) | inferred |
| 40 | 0x73dfa4 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x56, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x56, 4) | inferred |
| 41 | 0x73dfa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 42 | 0x73dfa4 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 43 | 0x73dfa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8), (const, 0x9, 8) | inferred |
| 44 | 0x73dfac | *((unique, 0x100000d7, 8)) = (unique, 0x100002b7, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100002b7, 4) | exact |
| 45 | 0x73dfac | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x59, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x59, 4) | inferred |
| 46 | 0x73dfac | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x59, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x59, 4) | inferred |
| 47 | 0x73dfac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 48 | 0x73dfac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 49 | 0x73dfac | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73dfb0 | branch((ram, 0x73e0a0, 1)) |  | (ram, 0x73e0a0, 1) | inferred |
| 51 | 0x73dfb0 | (unique, 0x100002c3, 4) = copy((unique, 0x100002b7, 4)) | (unique, 0x100002c3, 4) | (unique, 0x100002b7, 4) | inferred |
| 52 | 0x73dfb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x73dfb4 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 54 | 0x73dfb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 55 | 0x73dfb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 56 | 0x73dfb8 | if ((unique, 0x31500, 1)) goto (ram, 0x73e0c4, 1) |  | (ram, 0x73e0c4, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x73dfbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x73dfbc | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 59 | 0x73dfbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x9, 8) | inferred |
| 60 | 0x73dfc0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x73dfc0 | if ((unique, 0x31500, 1)) goto (ram, 0x73dfe0, 1) |  | (ram, 0x73dfe0, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x73dfd0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 63 | 0x73dfd0 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0xd2, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0xd2, 4) | inferred |
| 64 | 0x73dfd0 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0xd2, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0xd2, 4) | inferred |
| 65 | 0x73dfd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 66 | 0x73dfd0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 67 | 0x73dfd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x9, 8) | inferred |
| 68 | 0x73dfd8 | *((unique, 0x10000117, 8)) = (unique, 0x100002b3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x100002b3, 4) | exact |
| 69 | 0x73dfd8 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0xd5, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0xd5, 4) | inferred |
| 70 | 0x73dfd8 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0xd5, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0xd5, 4) | inferred |
| 71 | 0x73dfd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 72 | 0x73dfd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 73 | 0x73dfd8 | (unique, 0x10000117, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73dfdc | branch((ram, 0x73dff0, 1)) |  | (ram, 0x73dff0, 1) | inferred |
| 75 | 0x73dfdc | (unique, 0x100002bf, 4) = copy((unique, 0x100002b3, 4)) | (unique, 0x100002bf, 4) | (unique, 0x100002b3, 4) | inferred |
| 76 | 0x73dfe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 77 | 0x73dfe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 78 | 0x73dfe4 | (unique, 0x10000127, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73dff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x73dff0 | (unique, 0x10000065, 4) = phi((unique, 0x100002bf, 4), (unique, 0x48f00, 4)) | (unique, 0x10000065, 4) | (unique, 0x100002bf, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x73dff0 | (ram, 0x98cddc, 4) = phi((ram, 0x98cddc, 4), (ram, 0x98cddc, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | inferred |
| 82 | 0x73dff0 | (ram, 0x98cde0, 4) = phi((ram, 0x98cde0, 4), (ram, 0x98cde0, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | inferred |
| 83 | 0x73dff0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x73dff0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 85 | 0x73dff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | inferred |
| 86 | 0x73dff4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000065, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000065, 4) | exact |
| 87 | 0x73dffc | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100002b3, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100002b3, 4) | inferred |
| 88 | 0x73dffc | if ((unique, 0x1d00, 1)) goto (ram, 0x73e0c4, 1) |  | (ram, 0x73e0c4, 1), (unique, 0x1d00, 1) | inferred |
| 89 | 0x73e000 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x73e000 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 91 | 0x73e000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 92 | 0x73e00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 93 | 0x73e00c | (unique, 0x10000157, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 94 | 0x73e00c | (unique, 0xc000, 8) = ptradd((unique, 0x10000157, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 95 | 0x73e00c | (unique, 0x10000297, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73e010 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x73e010 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0xfd, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0xfd, 4) | inferred |
| 98 | 0x73e010 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0xfd, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0xfd, 4) | inferred |
| 99 | 0x73e010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 100 | 0x73e01c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 101 | 0x73e01c | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x101, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x101, 4) | inferred |
| 102 | 0x73e01c | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x101, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x101, 4) | inferred |
| 103 | 0x73e01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 104 | 0x73e01c | (unique, 0x100002ab, 4) = copy((ram, 0x98cddc, 4)) | (unique, 0x100002ab, 4) | (ram, 0x98cddc, 4) | inferred |
| 105 | 0x73e01c | (unique, 0x100002bb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002bb, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x73e020 | (unique, 0x100002a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a7, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x73e020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 108 | 0x73e020 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002a7, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002a7, 4), (const, 0x0, 4) | inferred |
| 109 | 0x73e024 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007a, 1), (const, 0x0, 1) | inferred |
| 110 | 0x73e024 | if ((unique, 0x30c00, 1)) goto (ram, 0x73e0c4, 1) |  | (ram, 0x73e0c4, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x73e024 | (unique, 0x10000079, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000079, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 112 | 0x73e024 | (unique, 0x1000007a, 1) = int_and((unique, 0x10000079, 1), (const, 0x1, 1)) | (unique, 0x1000007a, 1) | (unique, 0x10000079, 1), (const, 0x1, 1) | inferred |
| 113 | 0x73e048 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 114 | 0x73e048 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x11a, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x11a, 4) | inferred |
| 115 | 0x73e048 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x11a, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x11a, 4) | inferred |
| 116 | 0x73e048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 117 | 0x73e048 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 118 | 0x73e048 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 119 | 0x73e04c | *((unique, 0x10000187, 8)) = (unique, 0x100002bb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002bb, 4) | exact |
| 120 | 0x73e04c | *((unique, 0x73e00, 8)) = (unique, 0x100002ab, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002ab, 4) | exact |
| 121 | 0x73e04c | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x11e, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x11e, 4) | inferred |
| 122 | 0x73e04c | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x120, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x120, 4) | inferred |
| 123 | 0x73e04c | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x11e, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x11e, 4) | inferred |
| 124 | 0x73e04c | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x120, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x120, 4) | inferred |
| 125 | 0x73e04c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 126 | 0x73e04c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 127 | 0x73e04c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 128 | 0x73e04c | (unique, 0x10000187, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x73e04c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 130 | 0x73e04c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 131 | 0x73e050 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x73e050 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 133 | 0x73e054 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 134 | 0x73e054 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x124, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x124, 4) | inferred |
| 135 | 0x73e054 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x124, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x124, 4) | inferred |
| 136 | 0x73e054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 137 | 0x73e058 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x73e058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 139 | 0x73e078 | (ram, 0x31e650, 8)((register, 0x4000, 8), (unique, 0x100002cf, 8), (unique, 0x100002d7, 12), (const, 0x3, 1), (const, 0x3, 2), (const, 0x0, 1)) |  | (ram, 0x31e650, 8), (register, 0x4000, 8), (unique, 0x100002cf, 8),... | inferred |
| 140 | 0x73e078 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 141 | 0x73e078 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x143, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x143, 4) | inferred |
| 142 | 0x73e078 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x143, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x143, 4) | inferred |
| 143 | 0x73e078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 144 | 0x73e078 | (unique, 0x100002cf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002cf, 8) | (register, 0x4008, 8) | inferred |
| 145 | 0x73e078 | (unique, 0x100002d7, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100002d7, 12) | (VARIABLE, 0x0, 12) | inferred |
| 146 | 0x73e07c | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 147 | 0x73e088 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x100002e3, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100002e3, 8), ... | inferred |
| 148 | 0x73e088 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x14f, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x14f, 4) | inferred |
| 149 | 0x73e088 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x14f, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x14f, 4) | inferred |
| 150 | 0x73e088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 151 | 0x73e088 | (unique, 0x100002e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x73e08c | branch((ram, 0x73e0c4, 1)) |  | (ram, 0x73e0c4, 1) | inferred |
| 153 | 0x73e094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 154 | 0x73e094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 155 | 0x73e094 | (unique, 0x100001bf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x73e0a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x73e0a0 | (unique, 0x1000006d, 4) = phi((unique, 0x100002c3, 4), (unique, 0x48f00, 4)) | (unique, 0x1000006d, 4) | (unique, 0x100002c3, 4), (unique, 0x48f00, 4) | inferred |
| 158 | 0x73e0a0 | (ram, 0x98cddc, 4) = phi((ram, 0x98cddc, 4), (ram, 0x98cddc, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | inferred |
| 159 | 0x73e0a0 | (ram, 0x98cde0, 4) = phi((ram, 0x98cde0, 4), (ram, 0x98cde0, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | inferred |
| 160 | 0x73e0a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 161 | 0x73e0a0 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 162 | 0x73e0a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 163 | 0x73e0a0 | (unique, 0x100002af, 4) = copy((ram, 0x98cde0, 4)) | (unique, 0x100002af, 4) | (ram, 0x98cde0, 4) | inferred |
| 164 | 0x73e0a4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000006d, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000006d, 4) | exact |
| 165 | 0x73e0ac | (unique, 0x2000, 1) = int_less((unique, 0x100002b7, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x100002b7, 4), (unique, 0x23d00, 4) | inferred |
| 166 | 0x73e0ac | if ((unique, 0x2000, 1)) goto (ram, 0x73e0dc, 1) |  | (ram, 0x73e0dc, 1), (unique, 0x2000, 1) | inferred |
| 167 | 0x73e0b0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x73e0b0 | (ram, 0x98cddc, 4) = phi((ram, 0x98cddc, 4), (ram, 0x98cddc, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | inferred |
| 169 | 0x73e0b0 | (ram, 0x98cde0, 4) = phi((ram, 0x98cde0, 4), (ram, 0x98cde0, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | inferred |
| 170 | 0x73e0b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 171 | 0x73e0b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 172 | 0x73e0b4 | (register, 0x4018, 1) = copy((const, 0x3, 1)) | (register, 0x4018, 1) | (const, 0x3, 1) | inferred |
| 173 | 0x73e0b8 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 174 | 0x73e0b8 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (unique, 0x59b00, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (unique, 0x59b00, 1) | inferred |
| 175 | 0x73e0b8 | (ram, 0x98cddc, 4) = phi((ram, 0x98cddc, 4), (ram, 0x98cddc, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (ram, 0x98cddc, 4) | inferred |
| 176 | 0x73e0b8 | (ram, 0x98cde0, 4) = phi((ram, 0x98cde0, 4), (ram, 0x98cde0, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (ram, 0x98cde0, 4) | inferred |
| 177 | 0x73e0b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x73e0c0 | (ram, 0x330830, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x100002eb, 8), (register, 0x4018, 1)) |  | (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 179 | 0x73e0c0 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x79, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x79, 4) | inferred |
| 180 | 0x73e0c0 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x79, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x79, 4) | inferred |
| 181 | 0x73e0c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 182 | 0x73e0c0 | (unique, 0x100002eb, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002eb, 8) | (register, 0x4010, 8) | inferred |
| 183 | 0x73e0c4 | (ram, 0x98cddc, 4) = phi((ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0x98cddc, 4), (ram, 0... | inferred |
| 184 | 0x73e0c4 | (ram, 0x98cde0, 4) = phi((ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0x98cde0, 4), (ram, 0... | inferred |
| 185 | 0x73e0c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 186 | 0x73e0d8 | (register, 0x4000, 8) = (ram, 0x736178, 8)((unique, 0x100002f3, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x736178, 8), (unique, 0x100002f3, 8), (register, 0x4008, 8) | inferred |
| 187 | 0x73e0d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x73e0d8 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0x8f, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0x8f, 4) | inferred |
| 189 | 0x73e0d8 | (ram, 0x98cddc, 4) = copy((ram, 0x98cddc, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4) | inferred |
| 190 | 0x73e0d8 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0x8f, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0x8f, 4) | inferred |
| 191 | 0x73e0d8 | (ram, 0x98cde0, 4) = copy((ram, 0x98cde0, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4) | inferred |
| 192 | 0x73e0d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 193 | 0x73e0d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 194 | 0x73e0d8 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 195 | 0x73e0dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x73e0dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 197 | 0x73e0e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 198 | 0x73e0e4 | if ((register, 0x108, 1)) goto (ram, 0x73e0c4, 1) |  | (ram, 0x73e0c4, 1), (register, 0x108, 1) | inferred |
| 199 | 0x73e0f0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x73e0f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 201 | 0x73e0f8 | (unique, 0x59b00, 1) = copy((const, 0x6, 1)) | (unique, 0x59b00, 1) | (const, 0x6, 1) | inferred |
| 202 | 0x73e100 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 203 | 0x73e100 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0xae, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0xae, 4) | inferred |
| 204 | 0x73e100 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0xae, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0xae, 4) | inferred |
| 205 | 0x73e100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 206 | 0x73e100 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 207 | 0x73e100 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 208 | 0x73e104 | *((unique, 0x10000207, 8)) = (unique, 0x100002b7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x100002b7, 4) | exact |
| 209 | 0x73e104 | *((unique, 0x73e00, 8)) = (unique, 0x100002af, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002af, 4) | exact |
| 210 | 0x73e104 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0xb2, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0xb2, 4) | inferred |
| 211 | 0x73e104 | (ram, 0x98cddc, 4) = indirect((ram, 0x98cddc, 4), (const, 0xb4, 4)) | (ram, 0x98cddc, 4) | (ram, 0x98cddc, 4), (const, 0xb4, 4) | inferred |
| 212 | 0x73e104 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0xb2, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0xb2, 4) | inferred |
| 213 | 0x73e104 | (ram, 0x98cde0, 4) = indirect((ram, 0x98cde0, 4), (const, 0xb4, 4)) | (ram, 0x98cde0, 4) | (ram, 0x98cde0, 4), (const, 0xb4, 4) | inferred |
| 214 | 0x73e104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 215 | 0x73e104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 216 | 0x73e104 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 217 | 0x73e104 | (unique, 0x10000207, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 218 | 0x73e104 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 219 | 0x73e104 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000020f, 8), (const, 0x4, 8) | inferred |
| 220 | 0x73e108 | branch((ram, 0x73e0b8, 1)) |  | (ram, 0x73e0b8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x73df38\n0x73df54"]
    BB1["Block 1\n0x73df58\n0x73df6c"]
    BB2["Block 2\n0x73dfb4\n0x73dfb8"]
    BB3["Block 3\n0x73dfbc\n0x73dfc0"]
    BB4["Block 4\n0x73dfe0\n0x73dfec"]
    BB5["Block 5\n0x73dfc4\n0x73dfdc"]
    BB6["Block 6\n0x73dff0\n0x73dffc"]
    BB7["Block 7\n0x73e000\n0x73e024"]
    BB8["Block 8\n0x73e028\n0x73e08c"]
    BB9["Block 9\n0x73df70\n0x73df84"]
    BB10["Block 10\n0x73df88\n0x73df8c"]
    BB11["Block 11\n0x73df90\n0x73df94"]
    BB12["Block 12\n0x73e090\n0x73e09c"]
    BB13["Block 13\n0x73df98\n0x73dfb0"]
    BB14["Block 14\n0x73e0a0\n0x73e0ac"]
    BB15["Block 15\n0x73e0dc\n0x73e0e4"]
    BB16["Block 16\n0x73e0e8\n0x73e108"]
    BB17["Block 17\n0x73e0b0\n0x73e0b4"]
    BB18["Block 18\n0x73e0b8\n0x73e0c0"]
    BB19["Block 19\n0x73e0c4\n0x73e0d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73df38 | 0x73df54 | 0 | 2 |
| 1 | 0x73df58 | 0x73df6c | 1 | 2 |
| 2 | 0x73dfb4 | 0x73dfb8 | 1 | 2 |
| 3 | 0x73dfbc | 0x73dfc0 | 1 | 2 |
| 4 | 0x73dfe0 | 0x73dfec | 1 | 1 |
| 5 | 0x73dfc4 | 0x73dfdc | 1 | 1 |
| 6 | 0x73dff0 | 0x73dffc | 2 | 2 |
| 7 | 0x73e000 | 0x73e024 | 1 | 2 |
| 8 | 0x73e028 | 0x73e08c | 1 | 1 |
| 9 | 0x73df70 | 0x73df84 | 1 | 2 |
| 10 | 0x73df88 | 0x73df8c | 1 | 2 |
| 11 | 0x73df90 | 0x73df94 | 1 | 2 |
| 12 | 0x73e090 | 0x73e09c | 1 | 1 |
| 13 | 0x73df98 | 0x73dfb0 | 1 | 1 |
| 14 | 0x73e0a0 | 0x73e0ac | 2 | 2 |
| 15 | 0x73e0dc | 0x73e0e4 | 1 | 2 |
| 16 | 0x73e0e8 | 0x73e108 | 1 | 1 |
| 17 | 0x73e0b0 | 0x73e0b4 | 2 | 1 |
| 18 | 0x73e0b8 | 0x73e0c0 | 2 | 1 |
| 19 | 0x73e0c4 | 0x73e0d8 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x73df38\n0x73df57"]
    BB1["Block 1\n0x73df58\n0x73df6f"]
    BB2["Block 2\n0x73df70\n0x73df87"]
    BB3["Block 3\n0x73df88\n0x73df8f"]
    BB4["Block 4\n0x73df90\n0x73df97"]
    BB5["Block 5\n0x73df98\n0x73dfb3"]
    BB6["Block 6\n0x73dfb4\n0x73dfbb"]
    BB7["Block 7\n0x73dfbc\n0x73dfc3"]
    BB8["Block 8\n0x73dfc4\n0x73dfdf"]
    BB9["Block 9\n0x73dfe0\n0x73dfef"]
    BB10["Block 10\n0x73dff0\n0x73dfff"]
    BB11["Block 11\n0x73e000\n0x73e027"]
    BB12["Block 12\n0x73e028\n0x73e08f"]
    BB13["Block 13\n0x73e090\n0x73e09f"]
    BB14["Block 14\n0x73e0a0\n0x73e0af"]
    BB15["Block 15\n0x73e0b0\n0x73e0b7"]
    BB16["Block 16\n0x73e0b8\n0x73e0c3"]
    BB17["Block 17\n0x73e0c4\n0x73e0db"]
    BB18["Block 18\n0x73e0dc\n0x73e0e7"]
    BB19["Block 19\n0x73e0e8\n0x73e10b"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73df38 | 0x73df57 | 8 |
| 1 | 0x73df58 | 0x73df6f | 6 |
| 2 | 0x73df70 | 0x73df87 | 6 |
| 3 | 0x73df88 | 0x73df8f | 2 |
| 4 | 0x73df90 | 0x73df97 | 2 |
| 5 | 0x73df98 | 0x73dfb3 | 7 |
| 6 | 0x73dfb4 | 0x73dfbb | 2 |
| 7 | 0x73dfbc | 0x73dfc3 | 2 |
| 8 | 0x73dfc4 | 0x73dfdf | 7 |
| 9 | 0x73dfe0 | 0x73dfef | 4 |
| 10 | 0x73dff0 | 0x73dfff | 4 |
| 11 | 0x73e000 | 0x73e027 | 10 |
| 12 | 0x73e028 | 0x73e08f | 26 |
| 13 | 0x73e090 | 0x73e09f | 4 |
| 14 | 0x73e0a0 | 0x73e0af | 4 |
| 15 | 0x73e0b0 | 0x73e0b7 | 2 |
| 16 | 0x73e0b8 | 0x73e0c3 | 3 |
| 17 | 0x73e0c4 | 0x73e0db | 6 |
| 18 | 0x73e0dc | 0x73e0e7 | 3 |
| 19 | 0x73e0e8 | 0x73e10b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 10 | 17 |
| 10 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowNodeRouteShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e650, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x330830, 8) |
| call_arg | callee: (ram, 0x736178, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0x73e00, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ControlSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ControlSubTask -->|"call"| GetWeaponInfo_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleUseGun_callee["CTaskSimpleUseGun"]
    ControlSubTask -->|"call"| CTaskSimpleUseGun_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    ControlGun_callee["ControlGun"]
    ControlSubTask -->|"call"| ControlGun_callee
    ControlSubTask_callee["ControlSubTask"]
    ControlSubTask -->|"call"| ControlSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x73df64` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73df7c` | Yes | No |  |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x73e010` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x73e01c` | No | Yes | GetWeaponInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x73e054` | No | Yes | operator_new |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x31e650` | `0x73e078` | No | Yes | CTaskSimpleUseGun |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x73e088` | No | Yes | SetTaskSecondary |
| `ControlGun` | `CTaskSimpleUseGun` | `0x330830` | `0x73e0c0` | No | Yes | ControlGun |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` | `0x73e0d8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e88` | — | — | INDIRECTION | No | Yes |
| `0x8fb8a0` | — | — | DATA | No | Yes |
| `0x939b90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRouteShooting`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRouteShooting {
        CTaskComplexFollowNodeRoute super_CTaskComplexFollowNodeRoute
        CPed * m_pTargetPed
        CTaskTimer m_gunTimer
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexFollowNodeRouteShooting()
        virtual ~CTaskComplexFollowNodeRouteShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b20`
