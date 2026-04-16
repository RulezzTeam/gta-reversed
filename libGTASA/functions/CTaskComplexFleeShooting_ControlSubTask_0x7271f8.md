# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFleeShooting::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7271f8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFleeShooting * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeShooting` |
| **Class** | `CTaskComplexFleeShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x7271f8` .. `0x7273c3` |

## Function Metadata

**Comment:**

TaskFlee.cpp:999
DWARF DIE: f80351
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleeShooting * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7271f8
 * Qualified namespace: CTaskComplexFleeShooting
 * Class / struct (namespace): CTaskComplexFleeShooting
 * Signature: CTask * ControlSubTask(CTaskComplexFleeShooting * this, CPed * pPed)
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
 * CALLEE: ControlSubTask @ 0x726d08 | CTaskComplexSmartFleeEntity
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: int | int
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFleeShooting * | CTaskComplexFleeShooting
 * TYPE: CEntity * | CEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:999
   DWARF DIE: f80351
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleeShooting * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexFleeShooting::ControlSubTask(CTaskComplexFleeShooting *this,CPed *pPed)

{
  eWeaponType WeaponType;
  uint32 uVar1;
  uint8 uVar2;
  uint32 uVar3;
  int8 iVar4;
  int iVar5;
  CTaskSimpleUseGun *pCVar6;
  CWeaponInfo *pCVar7;
  CTask *pCVar8;
  CEntity *pTargetEntity;
  CPedIntelligence *pCVar9;
  
                    /* Unresolved local var: CTask * p@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
  pCVar6 = (CTaskSimpleUseGun *)
           CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
  if (pCVar6 == (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar2 = (this->m_gunTimer).m_bIsActive;
    (this->super_CTaskComplexSmartFleeEntity).m_iMoveState = 7;
    uVar3 = CTimer::m_snTimeInMilliseconds;
    if (uVar2 != '\0') {
      if ((this->m_gunTimer).m_bIsStopped == '\0') {
        uVar1 = (this->m_gunTimer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_gunTimer).m_bIsStopped = '\0';
        (this->m_gunTimer).m_iStartTime = uVar3;
        uVar1 = uVar3;
      }
      if ((this->m_gunTimer).m_iDuration + uVar1 <= uVar3) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
        iVar4 = CPed::GetWeaponSkill(pPed);
        pCVar7 = CWeaponInfo::GetWeaponInfo(WeaponType,iVar4);
        uVar3 = CTimer::m_snTimeInMilliseconds;
        if (((byte)pCVar7->m_nFlags >> 1 & 1) != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          iVar5 = this->m_iShootTime;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_gunTimer).m_bIsActive = '\x01';
          (this->m_gunTimer).m_iStartTime = uVar3;
          (this->m_gunTimer).m_iDuration = iVar5;
          pCVar9 = pPed->m_pPedIntelligence;
          pCVar6 = CTask::operator_new(0x58);
          CTaskSimpleUseGun::CTaskSimpleUseGun
                    (pCVar6,(this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity,
                     (CVector)ZEXT812(0),'\x03',3,'\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
          CTaskManager::SetTaskSecondary(&pCVar9->m_taskManager,(CTask *)pCVar6,0);
        }
      }
    }
    goto LAB_00727384;
  }
  (this->super_CTaskComplexSmartFleeEntity).m_iMoveState = 6;
  iVar5 = (*(pCVar6->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar6);
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (iVar5 != 0x3f9) goto LAB_00727384;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???]
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_gunTimer).m_bIsActive == '\0') {
LAB_00727370:
    pTargetEntity = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
    iVar4 = '\x03';
  }
  else {
    if ((this->m_gunTimer).m_bIsStopped == '\0') {
      uVar1 = (this->m_gunTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_gunTimer).m_bIsStopped = '\0';
      (this->m_gunTimer).m_iStartTime = uVar3;
      uVar1 = uVar3;
    }
    if (uVar3 < (this->m_gunTimer).m_iDuration + uVar1) goto LAB_00727370;
    if (pCVar6->m_nLastCommand != '\x03') goto LAB_00727384;
    iVar5 = this->m_iShootRecoverTime;
    pTargetEntity = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_gunTimer).m_bIsActive = '\x01';
    (this->m_gunTimer).m_iStartTime = uVar3;
    (this->m_gunTimer).m_iDuration = iVar5;
    iVar4 = '\x06';
  }
  CTaskSimpleUseGun::ControlGun(pCVar6,pPed,pTargetEntity,iVar4);
LAB_00727384:
  pCVar8 = CTaskComplexSmartFleeEntity::ControlSubTask
                     (&this->super_CTaskComplexSmartFleeEntity,pPed);
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72720c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72720c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x727218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72721c` | **CALL** | `(unique, 0x10000327, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x72721c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x72721c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000327, 8)` | Type cast without changing bit representation |
| 6 | `0x727224` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x727224` | **CBRANCH** | `` | `(ram, 0x727274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x72722c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 9 | `0x72722c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x72722c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72722c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x727230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 13 | `0x727230` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x727230` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x727230` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x727238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x727238` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x72723c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x72723c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x72723c` | **COPY** | `(unique, 0x10000313, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x727240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| 22 | `0x727244` | **CBRANCH** | `` | `(ram, 0x727384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x727248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x727248` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x727248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72724c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x72724c` | **CBRANCH** | `` | `(ram, 0x727370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x727250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x727250` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x727250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x727254` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x727254` | **CBRANCH** | `` | `(ram, 0x727350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x727264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x727264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x727264` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x727264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72726c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (unique, 0x10000313, 4)` | Store value to memory address |
| 38 | `0x72726c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x72726c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72726c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x727270` | **BRANCH** | `` | `(ram, 0x727360, 1)` | Unconditional jump to target address |
| 42 | `0x727270` | **COPY** | `(unique, 0x10000323, 4)` | `(unique, 0x10000313, 4)` | Direct copy/assignment of a value |
| 43 | `0x727274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x727274` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x727274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72727c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 47 | `0x72727c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x72727c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72727c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72727c` | **COPY** | `(unique, 0x10000317, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 51 | `0x727280` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x727280` | **CBRANCH** | `` | `(ram, 0x727384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x727284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x727284` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x727284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x727288` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x727288` | **CBRANCH** | `` | `(ram, 0x7272a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x727298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x727298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x727298` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x727298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000117, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7272a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (unique, 0x10000317, 4)` | Store value to memory address |
| 63 | `0x7272a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7272a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7272a0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7272a4` | **BRANCH** | `` | `(ram, 0x7272b8, 1)` | Unconditional jump to target address |
| 67 | `0x7272a4` | **COPY** | `(unique, 0x1000031f, 4)` | `(unique, 0x10000317, 4)` | Direct copy/assignment of a value |
| 68 | `0x7272ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 69 | `0x7272ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7272ac` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7272b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x7272b8` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x1000031f, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7272b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7272b8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7272b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7272bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000065, 4)` | Integer addition |
| 77 | `0x7272c4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000317, 4)` | Unsigned integer less-than-or-equal (<=) |
| 78 | `0x7272c4` | **CBRANCH** | `` | `(ram, 0x727384, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7272c8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x7272c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 81 | `0x7272c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7272d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 83 | `0x7272d4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7272d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7272d4` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7272d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 87 | `0x7272d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7272e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 89 | `0x7272e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7272e4` | **COPY** | `(unique, 0x1000031b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 91 | `0x7272e8` | **LOAD** | `(unique, 0x1000030f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x7272e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7272e8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000030f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7272ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x7272ec` | **CBRANCH** | `` | `(ram, 0x727384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7272ec` | **INT_RIGHT** | `(unique, 0x10000079, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x7272ec` | **INT_AND** | `(unique, 0x1000007a, 1)` | `(unique, 0x10000079, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x7272f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x7272f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x727308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 101 | `0x727308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x727308` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x727308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000031b, 4)` | Store value to memory address |
| 105 | `0x72730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 106 | `0x72730c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x72730c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x72730c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x72730c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x72730c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72730c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x727310` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x727310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x727314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 115 | `0x727314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x727318` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x727318` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x727318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x727338` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 120 | `0x727338` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 121 | `0x727338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x727338` | **CAST** | `(unique, 0x1000032f, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 123 | `0x72733c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x727348` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000033b, 8), (c...` | Direct function call |
| 125 | `0x727348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x727348` | **CAST** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x72734c` | **BRANCH** | `` | `(ram, 0x727384, 1)` | Unconditional jump to target address |
| 128 | `0x727354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 129 | `0x727354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x727354` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x727360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x727360` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000323, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x727360` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x727360` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x727360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x727364` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000006d, 4)` | Integer addition |
| 137 | `0x72736c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000313, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 138 | `0x72736c` | **CBRANCH** | `` | `(ram, 0x72739c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 139 | `0x727370` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x727370` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x727370` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x727370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x727374` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 144 | `0x727378` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x727378` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x727378` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x727380` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 148 | `0x727380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x727384` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x727398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x726d08, 8), (unique, 0x10000343, 8), (register, 0x4008, 8)` | Direct function call |
| 151 | `0x727398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 152 | `0x727398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x727398` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 154 | `0x727398` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x72739c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x72739c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7273a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 158 | `0x7273a4` | **CBRANCH** | `` | `(ram, 0x727384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7273a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x7273a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7273ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x7273ac` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7273ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7273b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 165 | `0x7273b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7273b4` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7273b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7273b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x10000313, 4)` | Store value to memory address |
| 169 | `0x7273b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 170 | `0x7273b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7273b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7273b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7273b8` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7273b8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7273b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000024f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7273bc` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 177 | `0x7273c0` | **BRANCH** | `` | `(ram, 0x727378, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| iVar4 | (unique, 0x59b00, 1) | ? | — | 983 | 984 | 1 |
| iVar4 | (register, 0x4000, 1) | ? | — | 256 | 260 | 4 |
| iVar4 | (register, 0x4018, 1) | ? | — | 122 | 984 | 862 |
| iVar4 | (register, 0x4018, 1) | ? | — | 982 | 984 | 2 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 273 | 288 | 15 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 162 | 175 | 13 |
| iVar5 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 41 | 1100 | 1059 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 292 | 1102 | 810 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 260 | 1044 | 784 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 253 | 260 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 339 | 887 | 548 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 182 | 905 | 723 |
| uVar1 | (unique, 0x10000065, 4) | ? | — | 224 | 887 | 663 |
| uVar1 | (unique, 0x1000006d, 4) | ? | — | 98 | 905 | 807 |
| uVar1 | (unique, 0x1000031f, 4) | ? | — | 887 | 1098 | 211 |
| uVar1 | (unique, 0x10000323, 4) | ? | — | 905 | 1099 | 194 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 190 | 197 | 7 |
| uVar3 | (unique, 0x10000313, 4) | ? | — | 90 | 1099 | 1009 |
| uVar3 | (unique, 0x10000317, 4) | ? | — | 216 | 1098 | 882 |
| uVar3 | (unique, 0x1000031b, 4) | ? | — | 286 | 1097 | 811 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 144 | 145 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1014 | 1103 | 89 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 122 | 614 | 492 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 115 | 614 | 499 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 165 | 614 | 449 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 290 | 1055 | 765 |
| pPed | (register, 0x4008, 8) | ? | — | 122 | 1052 | 930 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeShooting * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar6 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFleeShooting * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4018, 1) | 0x727378 | CALL@0x727380 |
| uVar1 | (unique, 0x10000065, 4) | 0x7272b8 | INT_ADD@0x7272bc |
| uVar1 | (unique, 0x1000006d, 4) | 0x727360 | INT_ADD@0x727364 |
| pTargetEntity | (register, 0x4010, 8) | 0x727378 | CALL@0x727380 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 95

## Decompiler AST

Nodes: 376 | Edges: 375

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7271f8 | — |
| block_1 | BlockNode | B1 | 0x727274 | — |
| block_2 | BlockNode | B2 | 0x727284 | — |
| block_3 | BlockNode | B3 | 0x7272a8 | — |
| block_4 | BlockNode | B4 | 0x72728c | — |
| block_5 | BlockNode | B5 | 0x7272b8 | — |
| block_6 | BlockNode | B6 | 0x7272c8 | — |
| block_7 | BlockNode | B7 | 0x7272f0 | — |
| block_8 | BlockNode | B8 | 0x727228 | — |
| block_9 | BlockNode | B9 | 0x727248 | — |
| block_10 | BlockNode | B10 | 0x727250 | — |
| block_11 | BlockNode | B11 | 0x727350 | — |
| block_12 | BlockNode | B12 | 0x727258 | — |
| block_13 | BlockNode | B13 | 0x727360 | — |
| block_14 | BlockNode | B14 | 0x72739c | — |
| block_15 | BlockNode | B15 | 0x7273a8 | — |
| block_16 | BlockNode | B16 | 0x727370 | — |
| block_17 | BlockNode | B17 | 0x727378 | — |
| block_18 | BlockNode | B18 | 0x727384 | — |
| stmt_0 | StmtNode | load | 0x72720c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72720c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727218 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x72721c | 3 |
| expr_7 | ExprNode | (unique, 0x10000327, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_8 | StmtNode | assignment | 0x72721c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x72721c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000327, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727224 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x727224 | 7 |
| expr_15 | ExprNode | None (ram, 0x727274, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x72722c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72722c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72722c | 10 |
| expr_21 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72722c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | load | 0x727230 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x727230 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727230 | 14 |
| expr_29 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727230 | 15 |
| expr_31 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x727238 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x727238 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x72723c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72723c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72723c | 20 |
| expr_41 | ExprNode | (unique, 0x10000313, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x727240 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x727244 | 22 |
| expr_45 | ExprNode | None (ram, 0x727384, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x727248 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x727248 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x727248 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72724c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x72724c | 27 |
| expr_55 | ExprNode | None (ram, 0x727370, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x727250 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727250 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x727250 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x727254 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x727254 | 32 |
| expr_65 | ExprNode | None (ram, 0x727350, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | store | 0x727264 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x727264 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x727264 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727264 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x9, 8) | — | — |
| stmt_74 | StmtNode | store | 0x72726c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (unique, 0x10000313, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x72726c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72726c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72726c | 40 |
| expr_81 | ExprNode | (unique, 0x100000df, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x727270 | 41 |
| expr_83 | ExprNode | None (ram, 0x727360, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x727270 | 42 |
| expr_85 | ExprNode | (unique, 0x10000323, 4) (unique, 0x10000313, 4) | — | — |
| stmt_86 | StmtNode | load | 0x727274 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x727274 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x727274 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x72727c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x72727c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x72727c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72727c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72727c | 50 |
| expr_101 | ExprNode | (unique, 0x10000317, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x727280 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x727280 | 52 |
| expr_105 | ExprNode | None (ram, 0x727384, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x727284 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x727284 | 54 |
| expr_109 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x727284 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (const, 0x9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x727288 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x727288 | 57 |
| expr_115 | ExprNode | None (ram, 0x7272a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | store | 0x727298 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x727298 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x727298 | 60 |
| expr_121 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x727298 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000117, 8), (const, 0x9, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7272a0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (unique, 0x10000317, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7272a0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7272a0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7272a0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7272a4 | 66 |
| expr_133 | ExprNode | None (ram, 0x7272b8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7272a4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000031f, 4) (unique, 0x10000317, 4) | — | — |
| stmt_136 | StmtNode | load | 0x7272ac | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7272ac | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7272ac | 70 |
| expr_141 | ExprNode | (unique, 0x1000013f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7272b8 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7272b8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000065, 4) (unique, 0x1000031f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7272b8 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7272b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7272b8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7272bc | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000065, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7272c4 | 77 |
| expr_155 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000317, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7272c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x727384, 1), (unique, 0x1d00, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7272c8 | 79 |
| expr_159 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7272c8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7272c8 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7272d4 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7272d4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7272d4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x7272d4 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7272d8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7272d8 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_176 | StmtNode | call | 0x7272e4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x7272e4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7272e4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000031b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | load | 0x7272e8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000030f, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7272e8 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7272e8 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000030f, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7272ec | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007a, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x7272ec | 95 |
| expr_191 | ExprNode | None (ram, 0x727384, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7272ec | 96 |
| expr_193 | ExprNode | (unique, 0x10000079, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7272ec | 97 |
| expr_195 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x10000079, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7272f8 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7272f8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_200 | StmtNode | store | 0x727308 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x727308 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x727308 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x727308 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x72730c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000031b, 4) | — | — |
| stmt_210 | StmtNode | store | 0x72730c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x72730c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x72730c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x72730c | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72730c | 109 |
| expr_219 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72730c | 110 |
| expr_221 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72730c | 111 |
| expr_223 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001af, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x727310 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x727310 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_228 | StmtNode | call | 0x727314 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x727314 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_232 | StmtNode | load | 0x727318 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x727318 | 117 |
| expr_235 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x727318 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | call | 0x727338 | 119 |
| expr_239 | ExprNode | None (ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_240 | StmtNode | assignment | 0x727338 | 120 |
| expr_241 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x727338 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x143, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x727338 | 122 |
| expr_245 | ExprNode | (unique, 0x1000032f, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_246 | StmtNode | assignment | 0x72733c | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x727348 | 124 |
| expr_249 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000033b, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x727348 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x727348 | 126 |
| expr_253 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x72734c | 127 |
| expr_255 | ExprNode | None (ram, 0x727384, 1) | — | — |
| stmt_256 | StmtNode | load | 0x727354 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x727354 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x727354 | 130 |
| expr_261 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x727360 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x727360 | 132 |
| expr_265 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x10000323, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x727360 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x727360 | 134 |
| expr_269 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x727360 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x727364 | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x72736c | 137 |
| expr_275 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000313, 4), (unique, 0x23d00, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x72736c | 138 |
| expr_277 | ExprNode | None (ram, 0x72739c, 1), (unique, 0x2000, 1) | — | — |
| stmt_278 | StmtNode | load | 0x727370 | 139 |
| expr_279 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x727370 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x727370 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x727370 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x727374 | 143 |
| expr_287 | ExprNode | (register, 0x4018, 1) (const, 0x3, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x727378 | 144 |
| expr_289 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x727378 | 145 |
| expr_291 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (unique, 0x59b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x727378 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | call | 0x727380 | 147 |
| expr_295 | ExprNode | None (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_296 | StmtNode | assignment | 0x727380 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x727384 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_300 | StmtNode | call | 0x727398 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x726d08, 8), (unique, 0x10000343, 8), (register,... | — | — |
| stmt_302 | StmtNode | return | 0x727398 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x727398 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x727398 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x727398 | 154 |
| expr_309 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x72739c | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72739c | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7273a0 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x7273a4 | 158 |
| expr_317 | ExprNode | None (ram, 0x727384, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | load | 0x7273a8 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7273a8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_322 | StmtNode | load | 0x7273ac | 161 |
| expr_323 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7273ac | 162 |
| expr_325 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7273ac | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7273b4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7273b4 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7273b4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7273b4 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022f, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7273b8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x10000313, 4) | — | — |
| stmt_338 | StmtNode | store | 0x7273b8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7273b8 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7273b8 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7273b8 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7273b8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000247, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7273b8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7273b8 | 175 |
| expr_351 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000024f, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7273bc | 176 |
| expr_353 | ExprNode | (unique, 0x59b00, 1) (const, 0x6, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x7273c0 | 177 |
| expr_355 | ExprNode | None (ram, 0x727378, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72720c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72720c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x727218 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x72721c | (unique, 0x10000327, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000327, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 4 | 0x72721c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 5 | 0x72721c | (register, 0x4000, 8) = cast((unique, 0x10000327, 8)) | (register, 0x4000, 8) | (unique, 0x10000327, 8) | inferred |
| 6 | 0x727224 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x727224 | if ((unique, 0x31600, 1)) goto (ram, 0x727274, 1) |  | (ram, 0x727274, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x72722c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 9 | 0x72722c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x72722c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72722c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x40, 8) | inferred |
| 12 | 0x727230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 13 | 0x727230 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x727230 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x727230 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 16 | 0x727238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x727238 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x72723c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x72723c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 20 | 0x72723c | (unique, 0x10000313, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000313, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x727240 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 22 | 0x727244 | if ((register, 0x108, 1)) goto (ram, 0x727384, 1) |  | (ram, 0x727384, 1), (register, 0x108, 1) | inferred |
| 23 | 0x727248 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x727248 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 25 | 0x727248 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x72724c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x72724c | if ((unique, 0x31500, 1)) goto (ram, 0x727370, 1) |  | (ram, 0x727370, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x727250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x727250 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 30 | 0x727250 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x9, 8) | inferred |
| 31 | 0x727254 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x727254 | if ((unique, 0x31500, 1)) goto (ram, 0x727350, 1) |  | (ram, 0x727350, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x727264 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x727264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 35 | 0x727264 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 36 | 0x727264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x9, 8) | inferred |
| 37 | 0x72726c | *((unique, 0x100000df, 8)) = (unique, 0x10000313, 4) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (unique, 0x10000313, 4) | exact |
| 38 | 0x72726c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x72726c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 40 | 0x72726c | (unique, 0x100000df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x727270 | branch((ram, 0x727360, 1)) |  | (ram, 0x727360, 1) | inferred |
| 42 | 0x727270 | (unique, 0x10000323, 4) = copy((unique, 0x10000313, 4)) | (unique, 0x10000323, 4) | (unique, 0x10000313, 4) | inferred |
| 43 | 0x727274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x727274 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 45 | 0x727274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 46 | 0x72727c | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 47 | 0x72727c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 48 | 0x72727c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72727c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8), (const, 0x40, 8) | inferred |
| 50 | 0x72727c | (unique, 0x10000317, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000317, 4) | (ram, 0xcdc558, 4) | inferred |
| 51 | 0x727280 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x727280 | if ((unique, 0x31500, 1)) goto (ram, 0x727384, 1) |  | (ram, 0x727384, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x727284 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x727284 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 55 | 0x727284 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (const, 0x9, 8) | inferred |
| 56 | 0x727288 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 57 | 0x727288 | if ((unique, 0x31500, 1)) goto (ram, 0x7272a8, 1) |  | (ram, 0x7272a8, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x727298 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 59 | 0x727298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 60 | 0x727298 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 61 | 0x727298 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000117, 8), (const, 0x9, 8) | inferred |
| 62 | 0x7272a0 | *((unique, 0x1000012f, 8)) = (unique, 0x10000317, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (unique, 0x10000317, 4) | exact |
| 63 | 0x7272a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 64 | 0x7272a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 65 | 0x7272a0 | (unique, 0x1000012f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7272a4 | branch((ram, 0x7272b8, 1)) |  | (ram, 0x7272b8, 1) | inferred |
| 67 | 0x7272a4 | (unique, 0x1000031f, 4) = copy((unique, 0x10000317, 4)) | (unique, 0x1000031f, 4) | (unique, 0x10000317, 4) | inferred |
| 68 | 0x7272ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 69 | 0x7272ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 70 | 0x7272ac | (unique, 0x1000013f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7272b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x7272b8 | (unique, 0x10000065, 4) = phi((unique, 0x1000031f, 4), (unique, 0x48f00, 4)) | (unique, 0x10000065, 4) | (unique, 0x1000031f, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x7272b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 74 | 0x7272b8 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 75 | 0x7272b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | inferred |
| 76 | 0x7272bc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000065, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000065, 4) | exact |
| 77 | 0x7272c4 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000317, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000317, 4) | inferred |
| 78 | 0x7272c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x727384, 1) |  | (ram, 0x727384, 1), (unique, 0x1d00, 1) | inferred |
| 79 | 0x7272c8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x7272c8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 81 | 0x7272c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 82 | 0x7272d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 83 | 0x7272d4 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000016f, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 84 | 0x7272d4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 85 | 0x7272d4 | (unique, 0x100002ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7272d8 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x7272d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 88 | 0x7272e4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 89 | 0x7272e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 90 | 0x7272e4 | (unique, 0x1000031b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000031b, 4) | (ram, 0xcdc558, 4) | inferred |
| 91 | 0x7272e8 | (unique, 0x1000030f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000030f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x7272e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7272e8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000030f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000030f, 4), (const, 0x0, 4) | inferred |
| 94 | 0x7272ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007a, 1), (const, 0x0, 1) | inferred |
| 95 | 0x7272ec | if ((unique, 0x30c00, 1)) goto (ram, 0x727384, 1) |  | (ram, 0x727384, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x7272ec | (unique, 0x10000079, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000079, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 97 | 0x7272ec | (unique, 0x1000007a, 1) = int_and((unique, 0x10000079, 1), (const, 0x1, 1)) | (unique, 0x1000007a, 1) | (unique, 0x10000079, 1), (const, 0x1, 1) | inferred |
| 98 | 0x7272f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x7272f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 100 | 0x727308 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 101 | 0x727308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 102 | 0x727308 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 103 | 0x727308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 104 | 0x72730c | *((unique, 0x100001a7, 8)) = (unique, 0x1000031b, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000031b, 4) | exact |
| 105 | 0x72730c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 106 | 0x72730c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 107 | 0x72730c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 108 | 0x72730c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 109 | 0x72730c | (unique, 0x100001a7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x72730c | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 111 | 0x72730c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001af, 8), (const, 0x4, 8) | inferred |
| 112 | 0x727310 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x727310 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 114 | 0x727314 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 115 | 0x727314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 116 | 0x727318 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x727318 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x727318 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (const, 0x18, 8) | inferred |
| 119 | 0x727338 | (ram, 0x31e650, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000032f, 12), (const, 0x3, 1), (const, 0x3, 2), (const, 0x0, 1)) |  | (ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 120 | 0x727338 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 121 | 0x727338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 122 | 0x727338 | (unique, 0x1000032f, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000032f, 12) | (VARIABLE, 0x0, 12) | inferred |
| 123 | 0x72733c | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 124 | 0x727348 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x1000033b, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000033b, 8), ... | inferred |
| 125 | 0x727348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 126 | 0x727348 | (unique, 0x1000033b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x72734c | branch((ram, 0x727384, 1)) |  | (ram, 0x727384, 1) | inferred |
| 128 | 0x727354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 129 | 0x727354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 130 | 0x727354 | (unique, 0x100001e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x727360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x727360 | (unique, 0x1000006d, 4) = phi((unique, 0x10000323, 4), (unique, 0x48f00, 4)) | (unique, 0x1000006d, 4) | (unique, 0x10000323, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x727360 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x727360 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 135 | 0x727360 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | inferred |
| 136 | 0x727364 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000006d, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000006d, 4) | exact |
| 137 | 0x72736c | (unique, 0x2000, 1) = int_less((unique, 0x10000313, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x10000313, 4), (unique, 0x23d00, 4) | inferred |
| 138 | 0x72736c | if ((unique, 0x2000, 1)) goto (ram, 0x72739c, 1) |  | (ram, 0x72739c, 1), (unique, 0x2000, 1) | inferred |
| 139 | 0x727370 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x727370 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 141 | 0x727370 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x727370 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x18, 8) | inferred |
| 143 | 0x727374 | (register, 0x4018, 1) = copy((const, 0x3, 1)) | (register, 0x4018, 1) | (const, 0x3, 1) | inferred |
| 144 | 0x727378 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 145 | 0x727378 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (unique, 0x59b00, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (unique, 0x59b00, 1) | inferred |
| 146 | 0x727378 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 147 | 0x727380 | (ram, 0x330830, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 148 | 0x727380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 149 | 0x727384 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 150 | 0x727398 | (register, 0x4000, 8) = (ram, 0x726d08, 8)((unique, 0x10000343, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x726d08, 8), (unique, 0x10000343, 8), (register, 0x4008, 8) | inferred |
| 151 | 0x727398 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x727398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 153 | 0x727398 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 154 | 0x727398 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 155 | 0x72739c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x72739c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x7273a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 158 | 0x7273a4 | if ((register, 0x108, 1)) goto (ram, 0x727384, 1) |  | (ram, 0x727384, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7273a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x7273a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 161 | 0x7273ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x7273ac | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7273ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8), (const, 0x18, 8) | inferred |
| 164 | 0x7273b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 165 | 0x7273b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 166 | 0x7273b4 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 167 | 0x7273b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022f, 8), (const, 0x8, 8) | inferred |
| 168 | 0x7273b8 | *((unique, 0x10000247, 8)) = (unique, 0x10000313, 4) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x10000313, 4) | exact |
| 169 | 0x7273b8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 170 | 0x7273b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 171 | 0x7273b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 172 | 0x7273b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 173 | 0x7273b8 | (unique, 0x10000247, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7273b8 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 175 | 0x7273b8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000024f, 8), (const, 0x4, 8) | inferred |
| 176 | 0x7273bc | (unique, 0x59b00, 1) = copy((const, 0x6, 1)) | (unique, 0x59b00, 1) | (const, 0x6, 1) | inferred |
| 177 | 0x7273c0 | branch((ram, 0x727378, 1)) |  | (ram, 0x727378, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7271f8\n0x727224"]
    BB1["Block 1\n0x727274\n0x727280"]
    BB2["Block 2\n0x727284\n0x727288"]
    BB3["Block 3\n0x7272a8\n0x7272b4"]
    BB4["Block 4\n0x72728c\n0x7272a4"]
    BB5["Block 5\n0x7272b8\n0x7272c4"]
    BB6["Block 6\n0x7272c8\n0x7272ec"]
    BB7["Block 7\n0x7272f0\n0x72734c"]
    BB8["Block 8\n0x727228\n0x727244"]
    BB9["Block 9\n0x727248\n0x72724c"]
    BB10["Block 10\n0x727250\n0x727254"]
    BB11["Block 11\n0x727350\n0x72735c"]
    BB12["Block 12\n0x727258\n0x727270"]
    BB13["Block 13\n0x727360\n0x72736c"]
    BB14["Block 14\n0x72739c\n0x7273a4"]
    BB15["Block 15\n0x7273a8\n0x7273c0"]
    BB16["Block 16\n0x727370\n0x727374"]
    BB17["Block 17\n0x727378\n0x727380"]
    BB18["Block 18\n0x727384\n0x727398"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7271f8 | 0x727224 | 0 | 2 |
| 1 | 0x727274 | 0x727280 | 1 | 2 |
| 2 | 0x727284 | 0x727288 | 1 | 2 |
| 3 | 0x7272a8 | 0x7272b4 | 1 | 1 |
| 4 | 0x72728c | 0x7272a4 | 1 | 1 |
| 5 | 0x7272b8 | 0x7272c4 | 2 | 2 |
| 6 | 0x7272c8 | 0x7272ec | 1 | 2 |
| 7 | 0x7272f0 | 0x72734c | 1 | 1 |
| 8 | 0x727228 | 0x727244 | 1 | 2 |
| 9 | 0x727248 | 0x72724c | 1 | 2 |
| 10 | 0x727250 | 0x727254 | 1 | 2 |
| 11 | 0x727350 | 0x72735c | 1 | 1 |
| 12 | 0x727258 | 0x727270 | 1 | 1 |
| 13 | 0x727360 | 0x72736c | 2 | 2 |
| 14 | 0x72739c | 0x7273a4 | 1 | 2 |
| 15 | 0x7273a8 | 0x7273c0 | 1 | 1 |
| 16 | 0x727370 | 0x727374 | 2 | 1 |
| 17 | 0x727378 | 0x727380 | 2 | 1 |
| 18 | 0x727384 | 0x727398 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7271f8\n0x727227"]
    BB1["Block 1\n0x727228\n0x727247"]
    BB2["Block 2\n0x727248\n0x72724f"]
    BB3["Block 3\n0x727250\n0x727257"]
    BB4["Block 4\n0x727258\n0x727273"]
    BB5["Block 5\n0x727274\n0x727283"]
    BB6["Block 6\n0x727284\n0x72728b"]
    BB7["Block 7\n0x72728c\n0x7272a7"]
    BB8["Block 8\n0x7272a8\n0x7272b7"]
    BB9["Block 9\n0x7272b8\n0x7272c7"]
    BB10["Block 10\n0x7272c8\n0x7272ef"]
    BB11["Block 11\n0x7272f0\n0x72734f"]
    BB12["Block 12\n0x727350\n0x72735f"]
    BB13["Block 13\n0x727360\n0x72736f"]
    BB14["Block 14\n0x727370\n0x727377"]
    BB15["Block 15\n0x727378\n0x727383"]
    BB16["Block 16\n0x727384\n0x72739b"]
    BB17["Block 17\n0x72739c\n0x7273a7"]
    BB18["Block 18\n0x7273a8\n0x7273c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7271f8 | 0x727227 | 12 |
| 1 | 0x727228 | 0x727247 | 8 |
| 2 | 0x727248 | 0x72724f | 2 |
| 3 | 0x727250 | 0x727257 | 2 |
| 4 | 0x727258 | 0x727273 | 7 |
| 5 | 0x727274 | 0x727283 | 4 |
| 6 | 0x727284 | 0x72728b | 2 |
| 7 | 0x72728c | 0x7272a7 | 7 |
| 8 | 0x7272a8 | 0x7272b7 | 4 |
| 9 | 0x7272b8 | 0x7272c7 | 4 |
| 10 | 0x7272c8 | 0x7272ef | 10 |
| 11 | 0x7272f0 | 0x72734f | 24 |
| 12 | 0x727350 | 0x72735f | 4 |
| 13 | 0x727360 | 0x72736f | 4 |
| 14 | 0x727370 | 0x727377 | 2 |
| 15 | 0x727378 | 0x727383 | 3 |
| 16 | 0x727384 | 0x72739b | 6 |
| 17 | 0x72739c | 0x7273a7 | 3 |
| 18 | 0x7273a8 | 0x7273c3 | 7 |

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
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 9 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeShooting * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e650, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x330830, 8) |
| call_arg | callee: (ram, 0x726d08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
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
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x72721c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72723c` | Yes | No |  |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x7272d8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x7272e4` | No | Yes | GetWeaponInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x727314` | No | Yes | operator_new |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x31e650` | `0x727338` | No | Yes | CTaskSimpleUseGun |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x727348` | No | Yes | SetTaskSecondary |
| `ControlGun` | `CTaskSimpleUseGun` | `0x330830` | `0x727380` | No | Yes | ControlGun |
| `ControlSubTask` | `CTaskComplexSmartFleeEntity` | `0x726d08` | `0x727398` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882230` | — | — | INDIRECTION | No | Yes |
| `0x8f8478` | — | — | DATA | No | Yes |
| `0x9386f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeShooting`

```mermaid
classDiagram
    class CTaskComplexFleeShooting {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        int m_iShootTime
        int m_iShootRecoverTime
        CTaskTimer m_gunTimer
        CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938680`
