# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleFightingControl::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dd1a0` |
| **Signature** | `bool ProcessPed(CTaskSimpleFightingControl * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFightingControl` |
| **Class** | `CTaskSimpleFightingControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 261 |
| **Body Range** | `0x6dd1a0` .. `0x6dd5b3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1977
DWARF DIE: ea7523
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleFightingControl * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dd1a0
 * Qualified namespace: CTaskSimpleFightingControl
 * Class / struct (namespace): CTaskSimpleFightingControl
 * Signature: bool ProcessPed(CTaskSimpleFightingControl * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GiveWeaponAtStartOfFight @ 0x328e00 | CPed
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: CalcMoveCommand @ 0x6dd5b4 | CTaskSimpleFightingControl
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: char | char
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CTaskSimpleFightingControl * | CTaskSimpleFightingControl
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:1977
   DWARF DIE: ea7523
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleFightingControl * this, CPed * pPed) */

bool __thiscall CTaskSimpleFightingControl::ProcessPed(CTaskSimpleFightingControl *this,CPed *pPed)

{
  long lVar1;
  int iVar2;
  int16 iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  CTask *pCVar7;
  CEntity *pCVar8;
  uint32 uVar9;
  uint32 uVar10;
  CEntity *this_00;
  CTask *ppAddress;
  char cVar11;
  CPedIntelligence *pCVar13;
  float fVar14;
  float fVar15;
  int16 iVar12;
  
                    /* Unresolved local var: eMeleeCommand nCommand@[???]
                       Unresolved local var: float fShootRate@[???]
                       Unresolved local var: CTaskSimpleFight * pTaskFight@[???] */
  if ((this->m_pTargetEntity == (CEntity *)0x0) || (this->m_bIsFinished != false)) {
    return true;
  }
  fVar15 = (float)pPed->m_nShootRate;
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (((pPed->CharCreatedBy != '\x02') && (pPed->m_nShootRate == 0x28)) && (pPed->m_nPedType != 6))
  {
    fVar15 = (float)NEON_ucvtf((uint)pPed->m_pPedStats->m_nStatFlags);
  }
  CPed::GiveWeaponAtStartOfFight(pPed);
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
  pCVar7 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
  pCVar13 = pPed->m_pPedIntelligence;
  if (pCVar7 == (CTask *)0x0) {
    pCVar7 = CTask::operator_new(0x40);
    pCVar8 = this->m_pTargetEntity;
    uVar6 = (uint)FIGHT_CONTROL_TIME_TO_IDLE;
                    /* Begin: inline void CTaskSimpleFight(CTaskSimpleFight * this, CEntity *
                       pTargetEntity, int nCommand, uint32 nIdlePeriod) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
    *(undefined2 *)&pCVar7[1]._vptr_CTask = 0x100;
    *(undefined1 *)((long)&pCVar7[1]._vptr_CTask + 2) = 0;
    *(undefined2 *)((long)&pCVar7[1].m_pParent + 2) = 0;
    *(undefined2 *)((long)&pCVar7[1].m_pParent + 4) = 0;
    *(undefined4 *)((long)&pCVar7[1]._vptr_CTask + 4) = 0x21;
    pCVar7->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFight_00933808;
    pCVar7[2]._vptr_CTask = (_func_int **)pCVar8;
    pCVar7[2].m_pParent = (CTask *)0x0;
    pCVar7[3]._vptr_CTask = (_func_int **)0x0;
    *(undefined4 *)&pCVar7[3].m_pParent = 0xffff;
    if (pCVar8 != (CEntity *)0x0) {
      CEntity::RegisterReference(pCVar8,(CEntity **)(pCVar7 + 2));
    }
    if (0x752 < uVar6 >> 5) {
      uVar6 = 60000;
    }
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
    *(short *)&pCVar7[1].m_pParent = (short)uVar6;
    CTaskManager::SetTaskSecondary(&pCVar13->m_taskManager,pCVar7,0);
    iVar12 = 0;
    this->m_nNextAttackTime = 0;
    goto LAB_006dd470;
  }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
  pCVar7 = CTaskManager::GetTaskSecondary(&pCVar13->m_taskManager,0);
  iVar4 = (*pCVar7->_vptr_CTask[5])();
  if (iVar4 != 0x3f8) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar7 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
    (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,1,0);
    return false;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->m_nNextAttackTime <= CTimer::m_snTimeInMilliseconds) {
    this->m_nNextAttackTime = 0;
    iVar12 = 0xb;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if ((pPed->m_nExtraMeleeCombo != '\x04') &&
       (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_UNARMED)) {
      iVar12 = 0xc;
    }
    goto LAB_006dd470;
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)this->m_pTargetEntity->m_info & 7) == 3) {
    uVar9 = this->m_nBlockCounter;
    if (uVar9 != 0) goto LAB_006dd430;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar5 = rand();
    iVar2 = FIGHT_CONTROL_BLOCK_MAXTIME;
    iVar4 = FIGHT_CONTROL_BLOCK_MINTIME;
    if ((fVar15 * FIGHT_CONTROL_BLOCK_CHANCE) / 40.0 <= (float)iVar5 * 4.656613e-10 * 100.0 + 0.0)
    goto LAB_006dd428;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar6 = rand();
    uVar10 = iVar4 + (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * (float)(iVar2 - iVar4));
  }
  else {
LAB_006dd428:
    uVar9 = this->m_nBlockCounter;
    if (uVar9 == 0) {
      iVar12 = 0;
      goto LAB_006dd470;
    }
LAB_006dd430:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar6 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    uVar10 = uVar9 - uVar6;
    if (uVar9 < uVar6 || uVar10 == 0) {
      uVar10 = 0;
    }
  }
  iVar12 = 2;
  this->m_nBlockCounter = uVar10;
LAB_006dd470:
  cVar11 = (char)iVar12;
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
  pCVar7 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
                    /* Begin: inline float GetRange(CTaskSimpleFight * this)
                       Begin: inline float GetAttackRange(CTaskSimpleFight * this) */
  lVar1 = 0;
  if ('\x03' < *(char *)&pCVar7[3].m_pParent) {
    lVar1 = (long)*(char *)&pCVar7[3].m_pParent + -4;
  }
  this->m_fAttackRange = CTaskSimpleFight::m_aComboData[lVar1].fGroupRange;
  if (this->m_nNextAttackTime == 0) {
                    /* Begin: lexical_block_20
                       Unresolved local var: float fAttackTimeMult@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar14 = (float)NEON_ucvtf(DEFAULT_FIGHT_ATTACK_PERIOD);
    this->m_nNextAttackTime =
         CTimer::m_snTimeInMilliseconds +
         (int)((((float)iVar4 * 4.656613e-10 + 0.25) /
               (((fVar15 * this->m_fAttackFreq) / 40.0) * 0.7 + 0.3)) * fVar14);
  }
  if (pCVar7 != (CTask *)0x0) {
    if (*(char *)&pCVar7[3].m_pParent < '\x02') {
                    /* Begin: lexical_block_22
                       Unresolved local var: int16 nMoveCommand@[???] */
      iVar3 = CalcMoveCommand(this,pPed);
      if (iVar3 < 0) {
        iVar3 = iVar12;
      }
      cVar11 = (char)iVar3;
    }
    this_00 = this->m_pTargetEntity;
    ppAddress = pCVar7 + 2;
                    /* Begin: inline bool ControlFight(CTaskSimpleFight * this, CEntity *
                       pTargetEntity, int8 nCommand) */
    pCVar8 = (CEntity *)ppAddress->_vptr_CTask;
    *(undefined1 *)((long)&pCVar7[1]._vptr_CTask + 1) = 1;
    if (pCVar8 != this_00) {
      if (pCVar8 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(pCVar8,(CEntity **)ppAddress);
      }
      ppAddress->_vptr_CTask = (_func_int **)this_00;
      if (this_00 != (CEntity *)0x0) {
        CEntity::RegisterReference(this_00,(CEntity **)ppAddress);
      }
    }
    if (*(char *)((long)&pCVar7[3].m_pParent + 2) < cVar11) {
      *(char *)((long)&pCVar7[3].m_pParent + 2) = cVar11;
      return false;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dd1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6dd1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dd1c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6dd1c4` | **CBRANCH** | `` | `(ram, 0x6dd1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6dd1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6dd1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dd1cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x6dd1cc` | **CBRANCH** | `` | `(ram, 0x6dd1ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6dd1d4` | **COPY** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4)` | Direct copy/assignment of a value |
| 9 | `0x6dd1d4` | **COPY** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4)` | Direct copy/assignment of a value |
| 10 | `0x6dd1d4` | **COPY** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4)` | Direct copy/assignment of a value |
| 11 | `0x6dd1d4` | **COPY** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4)` | Direct copy/assignment of a value |
| 12 | `0x6dd1d4` | **COPY** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4)` | Direct copy/assignment of a value |
| 13 | `0x6dd1d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x6dd1d4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 15 | `0x6dd1e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x6dd1e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4)` | Direct copy/assignment of a value |
| 18 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4)` | Direct copy/assignment of a value |
| 19 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4)` | Direct copy/assignment of a value |
| 20 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4)` | Direct copy/assignment of a value |
| 21 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4)` | Direct copy/assignment of a value |
| 22 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 24 | `0x6dd1e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4)` | Direct copy/assignment of a value |
| 26 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4)` | Direct copy/assignment of a value |
| 27 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4)` | Direct copy/assignment of a value |
| 28 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4)` | Direct copy/assignment of a value |
| 29 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4)` | Direct copy/assignment of a value |
| 30 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 31 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 32 | `0x6dd1e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x6dd1e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4)` | Direct copy/assignment of a value |
| 35 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4)` | Direct copy/assignment of a value |
| 36 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4)` | Direct copy/assignment of a value |
| 37 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4)` | Direct copy/assignment of a value |
| 38 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4)` | Direct copy/assignment of a value |
| 39 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 40 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 41 | `0x6dd1e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x6dd1e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4)` | Direct copy/assignment of a value |
| 44 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4)` | Direct copy/assignment of a value |
| 45 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4)` | Direct copy/assignment of a value |
| 46 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4)` | Direct copy/assignment of a value |
| 47 | `0x6dd1e8` | **COPY** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4)` | Direct copy/assignment of a value |
| 48 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 49 | `0x6dd1e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 50 | `0x6dd1e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x6dd1ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x6dd1ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6dd1f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x6dd1f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dd, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6dd1f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 56 | `0x6dd1f8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x1000016b, 4)` | P-code operation |
| 57 | `0x6dd1f8` | **INT_ZEXT** | `(unique, 0x1000016b, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x6dd1fc` | **CBRANCH** | `` | `(ram, 0x6dd220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6dd200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 60 | `0x6dd204` | **CBRANCH** | `` | `(ram, 0x6dd220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6dd208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6dd208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dd20c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 64 | `0x6dd210` | **CBRANCH** | `` | `(ram, 0x6dd220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6dd214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6dd214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6dd218` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x6dd218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6dd21c` | **CALLOTHER** | `(unique, 0x10000475, 4)` | `(const, 0x10a, 4), (unique, 0x10000099, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x6dd21c` | **INT_ZEXT** | `(unique, 0x10000099, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x6dd21c` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| 72 | `0x6dd220` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6dd224` | **CALL** | `` | `(ram, 0x328e00, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x6dd224` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6dd224` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6dd224` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6dd224` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6dd224` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6dd224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6dd224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6dd228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6dd228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6dd230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6dd234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 85 | `0x6dd234` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6dd234` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6dd234` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6dd234` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6dd234` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6dd234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6dd234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6dd238` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6dd238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6dd23c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x6dd23c` | **CBRANCH** | `` | `(ram, 0x6dd328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6dd240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6dd248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 98 | `0x6dd248` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6dd248` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6dd248` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6dd248` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6dd248` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6dd248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6dd248` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6dd24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 106 | `0x6dd24c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6dd250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6dd250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6dd254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x6dd254` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6dd254` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6dd254` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6dd254` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6dd254` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6dd254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6dd254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6dd258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f8, 4)` | Integer inequality comparison (!=) |
| 118 | `0x6dd25c` | **CBRANCH** | `` | `(ram, 0x6dd3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6dd26c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 120 | `0x6dd26c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6dd278` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x49300, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 122 | `0x6dd278` | **CBRANCH** | `` | `(ram, 0x6dd3fc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6dd27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6dd27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6dd280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x6dd280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6dd284` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004f1, 1), (const, 0x7, 1)` | Bitwise AND |
| 128 | `0x6dd284` | **CAST** | `(unique, 0x100004f1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 129 | `0x6dd288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 130 | `0x6dd28c` | **CBRANCH** | `` | `(ram, 0x6dd428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6dd290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6dd290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6dd294` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x6dd294` | **CBRANCH** | `` | `(ram, 0x6dd430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6dd298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 136 | `0x6dd298` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6dd298` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6dd298` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6dd298` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6dd298` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6dd298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6dd298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6dd298` | **COPY** | `(unique, 0x10000459, 4)` | `(ram, 0x98cd68, 4)` | Direct copy/assignment of a value |
| 144 | `0x6dd298` | **COPY** | `(unique, 0x1000045d, 4)` | `(ram, 0x98cd6c, 4)` | Direct copy/assignment of a value |
| 145 | `0x6dd2b4` | **INT2FLOAT** | `(unique, 0x100000e1, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 146 | `0x6dd2b8` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 147 | `0x6dd2cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000e5, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 148 | `0x6dd2cc` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 149 | `0x6dd2d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (ram, 0x98cd64, 4)` | Floating-point multiplication |
| 150 | `0x6dd2d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point division |
| 151 | `0x6dd2d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x100000e9, 4)` | Floating-point less-than-or-equal |
| 152 | `0x6dd2dc` | **CBRANCH** | `` | `(ram, 0x6dd428, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6dd2f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 154 | `0x6dd2f8` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6dd2f8` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6dd2f8` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6dd2f8` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6dd2f8` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6dd2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6dd2f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6dd304` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 162 | `0x6dd308` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000045d, 4), (unique, 0x10000459, 4)` | Integer subtraction |
| 163 | `0x6dd30c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 164 | `0x6dd310` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 165 | `0x6dd314` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 166 | `0x6dd318` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 167 | `0x6dd31c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100000f5, 4)` | P-code operation |
| 168 | `0x6dd320` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000459, 4), (register, 0x4040, 4)` | Integer addition |
| 169 | `0x6dd324` | **BRANCH** | `` | `(ram, 0x6dd460, 1)` | Unconditional jump to target address |
| 170 | `0x6dd32c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 171 | `0x6dd32c` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6dd32c` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6dd32c` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6dd32c` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6dd32c` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6dd32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6dd32c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6dd338` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x6dd338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6dd344` | **TRUNC** | `(register, 0x40c0, 4)` | `(ram, 0x98cd60, 4)` | P-code operation |
| 181 | `0x6dd348` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000479, 8)` | Direct function call |
| 182 | `0x6dd348` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6dd348` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6dd348` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6dd348` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6dd348` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6dd348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6dd348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6dd348` | **CAST** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x6dd358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x100, 2)` | Store value to memory address |
| 191 | `0x6dd358` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6dd358` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6dd358` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6dd358` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6dd358` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6dd358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6dd358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6dd358` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6dd358` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6dd358` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 201 | `0x6dd368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x6dd368` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6dd368` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6dd368` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6dd368` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6dd368` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6dd368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6dd368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6dd368` | **PTRADD** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6dd368` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6dd368` | **INT_ADD** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x2, 8)` | Integer addition |
| 212 | `0x6dd368` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 213 | `0x6dd368` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000491, 8)` | Type cast without changing bit representation |
| 214 | `0x6dd36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 215 | `0x6dd36c` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6dd36c` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6dd36c` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6dd36c` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6dd36c` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6dd36c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6dd36c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6dd36c` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x6dd36c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6dd36c` | **INT_ADD** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x2, 8)` | Integer addition |
| 225 | `0x6dd36c` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 226 | `0x6dd36c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 227 | `0x6dd370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 228 | `0x6dd370` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6dd370` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6dd370` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6dd370` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6dd370` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6dd370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6dd370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6dd370` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6dd370` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6dd370` | **INT_ADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004a9, 8), (const, 0x4, 8)` | Integer addition |
| 238 | `0x6dd370` | **CAST** | `(unique, 0x100004a9, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 239 | `0x6dd370` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b1, 8)` | Type cast without changing bit representation |
| 240 | `0x6dd374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 241 | `0x6dd374` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6dd374` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6dd374` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6dd374` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6dd374` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6dd374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6dd374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6dd374` | **PTRADD** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x6dd374` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6dd374` | **INT_ADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (const, 0x4, 8)` | Integer addition |
| 251 | `0x6dd374` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 252 | `0x6dd374` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004c1, 8)` | Type cast without changing bit representation |
| 253 | `0x6dd378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x100004c9, 8)` | Store value to memory address |
| 254 | `0x6dd378` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6dd378` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6dd378` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6dd378` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6dd378` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6dd378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6dd378` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6dd378` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0x933808, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6dd378` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6dd378` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 264 | `0x6dd380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x100004d1, 8)` | Store value to memory address |
| 265 | `0x6dd380` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6dd380` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6dd380` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6dd380` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6dd380` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6dd380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6dd380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6dd380` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x6dd380` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6dd380` | **CAST** | `(unique, 0x100004d1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 275 | `0x6dd384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x6dd384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8), (const, 0x0, 8)` | Store value to memory address |
| 277 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6dd384` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6dd384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6dd384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6dd384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6dd384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6dd384` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x6dd384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6dd384` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x6dd384` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6dd388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8), (const, 0xffff, 4)` | Store value to memory address |
| 296 | `0x6dd388` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6dd388` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6dd388` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6dd388` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6dd388` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6dd388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6dd388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6dd388` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x6dd388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6dd388` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 306 | `0x6dd38c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 307 | `0x6dd38c` | **CBRANCH** | `` | `(ram, 0x6dd398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6dd394` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40b0, 8), (unique, 0x100004e1, 8)` | Direct function call |
| 309 | `0x6dd394` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6dd394` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6dd394` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6dd394` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6dd394` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6dd394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6dd394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6dd394` | **CAST** | `(unique, 0x100004e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 317 | `0x6dd398` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40c0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x6dd398` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6dd398` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6dd398` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6dd398` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6dd398` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6dd398` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6dd398` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6dd3a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x752, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 326 | `0x6dd3a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6dd3a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xea60, 4)` | Direct copy/assignment of a value |
| 328 | `0x6dd3a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6dd3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6dd3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 331 | `0x6dd3b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x6dd3b4` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6dd3b4` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6dd3b4` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6dd3b4` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6dd3b4` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6dd3b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6dd3b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6dd3b4` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x6dd3b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6dd3b4` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 342 | `0x6dd3b8` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 343 | `0x6dd3b8` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6dd3b8` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6dd3b8` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6dd3b8` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6dd3b8` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6dd3b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6dd3b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6dd3c0` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 351 | `0x6dd3c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 352 | `0x6dd3c4` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6dd3c4` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6dd3c4` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6dd3c4` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6dd3c4` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6dd3c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6dd3c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6dd3c4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6dd3c8` | **BRANCH** | `` | `(ram, 0x6dd470, 1)` | Unconditional jump to target address |
| 361 | `0x6dd3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x6dd3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6dd3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6dd3d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 365 | `0x6dd3d8` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6dd3d8` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6dd3d8` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6dd3d8` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6dd3d8` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6dd3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6dd3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6dd3dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 373 | `0x6dd3dc` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6dd3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x6dd3ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x6dd3f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 377 | `0x6dd3f0` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6dd3f0` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6dd3f0` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6dd3f0` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6dd3f0` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6dd3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6dd3f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6dd3fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x6dd3fc` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6dd3fc` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6dd3fc` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6dd3fc` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6dd3fc` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6dd3fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6dd3fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6dd400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 393 | `0x6dd400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6dd404` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 395 | `0x6dd408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 396 | `0x6dd40c` | **CBRANCH** | `` | `(ram, 0x6dd470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x6dd410` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 398 | `0x6dd410` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 399 | `0x6dd410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6dd418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 401 | `0x6dd418` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6dd418` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x6dd418` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6dd41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 405 | `0x6dd420` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x6dd420` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xc, 2)` | Direct copy/assignment of a value |
| 407 | `0x6dd428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x6dd428` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6dd428` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6dd428` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6dd428` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6dd428` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6dd428` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6dd428` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6dd428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6dd42c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 417 | `0x6dd42c` | **CBRANCH** | `` | `(ram, 0x6dd46c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6dd430` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6dd430` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6dd430` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6dd430` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6dd430` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6dd430` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6dd430` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6dd430` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6dd44c` | **FLOAT_DIV** | `(unique, 0x10000101, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 427 | `0x6dd450` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 428 | `0x6dd454` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x10000105, 4)` | P-code operation |
| 429 | `0x6dd458` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 430 | `0x6dd458` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 431 | `0x6dd458` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 432 | `0x6dd45c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000179, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6dd45c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x6dd45c` | **BOOL_OR** | `(unique, 0x10000179, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 435 | `0x6dd460` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x7b600, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6dd460` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 437 | `0x6dd460` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6dd460` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6dd460` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6dd460` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6dd460` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6dd460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6dd460` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6dd464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 445 | `0x6dd464` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6dd464` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6dd464` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6dd464` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6dd464` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6dd464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6dd464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6dd464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6dd468` | **BRANCH** | `` | `(ram, 0x6dd470, 1)` | Unconditional jump to target address |
| 454 | `0x6dd46c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 455 | `0x6dd470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x6dd470` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x40b8, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6dd470` | **SUBPIECE** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x6dd470` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6dd470` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6dd470` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6dd470` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6dd470` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6dd470` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6dd470` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6dd470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6dd470` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6dd478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6dd47c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 469 | `0x6dd47c` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6dd47c` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6dd47c` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6dd47c` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6dd47c` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6dd47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6dd47c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6dd484` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 477 | `0x6dd484` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 478 | `0x6dd484` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x6dd484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6dd484` | **CAST** | `(unique, 0x100004f2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 481 | `0x6dd48c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 482 | `0x6dd494` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 483 | `0x6dd494` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 484 | `0x6dd494` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 485 | `0x6dd494` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000461, 8), (unique, 0x10000469, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6dd494` | **COPY** | `(unique, 0x10000461, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 487 | `0x6dd494` | **COPY** | `(unique, 0x10000469, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 488 | `0x6dd4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x6dd4a8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6dd4a8` | **PTRADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000018c, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x6dd4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6dd4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 493 | `0x6dd4ac` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6dd4ac` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6dd4ac` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6dd4ac` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6dd4ac` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6dd4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6dd4ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6dd4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6dd4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 502 | `0x6dd4b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 503 | `0x6dd4b4` | **CBRANCH** | `` | `(ram, 0x6dd4c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6dd4c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 505 | `0x6dd4c0` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6dd4c0` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6dd4c0` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6dd4c0` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6dd4c0` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6dd4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6dd4c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6dd4cc` | **INT2FLOAT** | `(unique, 0x10000109, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 513 | `0x6dd4d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 514 | `0x6dd4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6dd4e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000109, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 516 | `0x6dd4e8` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x176400, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 517 | `0x6dd4fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 518 | `0x6dd500` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42200000, 4)` | Floating-point division |
| 519 | `0x6dd504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 520 | `0x6dd504` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 521 | `0x6dd514` | **FLOAT_DIV** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (register, 0x5020, 4)` | Floating-point division |
| 522 | `0x6dd518` | **CALLOTHER** | `(unique, 0x100004fa, 4)` | `(const, 0x10a, 4), (ram, 0x98cd5c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 523 | `0x6dd518` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| 524 | `0x6dd51c` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 525 | `0x6dd524` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x10000115, 4)` | P-code operation |
| 526 | `0x6dd528` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4048, 4)` | Integer addition |
| 527 | `0x6dd52c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 528 | `0x6dd52c` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6dd52c` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6dd52c` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6dd52c` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6dd52c` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6dd52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6dd52c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6dd530` | **INT_NOTEQUAL** | `(unique, 0x1000041c, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 536 | `0x6dd530` | **CBRANCH** | `` | `(ram, 0x6dd5ac, 1), (unique, 0x1000041c, 1)` | Conditional branch based on boolean condition |
| 537 | `0x6dd530` | **MULTIEQUAL** | `(unique, 0x1000041d, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6dd530` | **MULTIEQUAL** | `(unique, 0x10000421, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6dd530` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6dd530` | **MULTIEQUAL** | `(unique, 0x10000429, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6dd530` | **MULTIEQUAL** | `(unique, 0x1000042d, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6dd530` | **MULTIEQUAL** | `(unique, 0x10000431, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6dd530` | **MULTIEQUAL** | `(unique, 0x10000435, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6dd534` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8)` | Load value from memory address |
| 545 | `0x6dd534` | **PTRADD** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x6dd534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6dd534` | **CAST** | `(unique, 0x100004fe, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 548 | `0x6dd53c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 549 | `0x6dd53c` | **CBRANCH** | `` | `(ram, 0x6dd558, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 550 | `0x6dd548` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x6dd5b4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 551 | `0x6dd548` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(unique, 0x1000041d, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6dd548` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(unique, 0x10000421, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6dd548` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(unique, 0x10000425, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6dd548` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(unique, 0x10000429, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6dd548` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(unique, 0x1000042d, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6dd548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000431, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6dd548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000435, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6dd550` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 559 | `0x6dd554` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 560 | `0x6dd554` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000471, 2), (unique, 0x10000473, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6dd554` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x6dd554` | **COPY** | `(unique, 0x10000471, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 563 | `0x6dd554` | **COPY** | `(unique, 0x10000473, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 564 | `0x6dd558` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 565 | `0x6dd558` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6dd558` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(unique, 0x1000041d, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6dd558` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(unique, 0x10000421, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6dd558` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(unique, 0x10000425, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6dd558` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(unique, 0x10000429, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6dd558` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(unique, 0x1000042d, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6dd558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000431, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6dd558` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000435, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6dd558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6dd560` | **LOAD** | `(unique, 0x10000506, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8)` | Load value from memory address |
| 575 | `0x6dd560` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x6dd560` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6dd560` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000506, 8)` | Type cast without changing bit representation |
| 578 | `0x6dd568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 579 | `0x6dd56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 580 | `0x6dd56c` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6dd56c` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6dd56c` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6dd56c` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6dd56c` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6dd56c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6dd56c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6dd56c` | **PTRADD** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x6dd56c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6dd56c` | **INT_ADD** | `(unique, 0x10000516, 8)` | `(unique, 0x1000050e, 8), (const, 0x1, 8)` | Integer addition |
| 590 | `0x6dd56c` | **CAST** | `(unique, 0x1000050e, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 591 | `0x6dd56c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000516, 8)` | Type cast without changing bit representation |
| 592 | `0x6dd570` | **CBRANCH** | `` | `(ram, 0x6dd594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x6dd574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 594 | `0x6dd574` | **CBRANCH** | `` | `(ram, 0x6dd580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 595 | `0x6dd57c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000051e, 8)` | Direct function call |
| 596 | `0x6dd57c` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6dd57c` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6dd57c` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6dd57c` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6dd57c` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6dd57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6dd57c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6dd57c` | **CAST** | `(unique, 0x1000051e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 604 | `0x6dd580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8), (unique, 0x10000526, 8)` | Store value to memory address |
| 605 | `0x6dd580` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6dd580` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6dd580` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6dd580` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6dd580` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6dd580` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6dd580` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6dd580` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6dd580` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6dd580` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6dd580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6dd580` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6dd580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6dd580` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6dd580` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6dd580` | **CAST** | `(unique, 0x10000526, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 621 | `0x6dd584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 622 | `0x6dd584` | **CBRANCH** | `` | `(ram, 0x6dd594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 623 | `0x6dd590` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4098, 8), (unique, 0x1000052e, 8)` | Direct function call |
| 624 | `0x6dd590` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6dd590` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6dd590` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6dd590` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6dd590` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6dd590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6dd590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6dd590` | **CAST** | `(unique, 0x1000052e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 632 | `0x6dd594` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 633 | `0x6dd594` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x6dd594` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x6dd594` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x6dd594` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6dd594` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x6dd594` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x6dd594` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x6dd594` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x6dd594` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6dd594` | **INT_ADD** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0x2, 8)` | Integer addition |
| 643 | `0x6dd594` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 644 | `0x6dd594` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 645 | `0x6dd59c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4ab00, 1), (register, 0x40b8, 1)` | Signed integer less-than (<) |
| 646 | `0x6dd59c` | **CBRANCH** | `` | `(ram, 0x6dd5ac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 647 | `0x6dd5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 648 | `0x6dd5a4` | **INDIRECT** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6dd5a4` | **INDIRECT** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6dd5a4` | **INDIRECT** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6dd5a4` | **INDIRECT** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6dd5a4` | **INDIRECT** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6dd5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6dd5a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6dd5a4` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x6dd5a4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6dd5a4` | **INT_ADD** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x2, 8)` | Integer addition |
| 658 | `0x6dd5a4` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 659 | `0x6dd5a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054e, 8)` | Type cast without changing bit representation |
| 660 | `0x6dd5ac` | **MULTIEQUAL** | `(ram, 0x98cd5c, 4)` | `(ram, 0x98cd5c, 4), (unique, 0x1000041d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6dd5ac` | **MULTIEQUAL** | `(ram, 0x98cd60, 4)` | `(ram, 0x98cd60, 4), (unique, 0x10000421, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6dd5ac` | **MULTIEQUAL** | `(ram, 0x98cd64, 4)` | `(ram, 0x98cd64, 4), (unique, 0x10000425, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6dd5ac` | **MULTIEQUAL** | `(ram, 0x98cd68, 4)` | `(ram, 0x98cd68, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6dd5ac` | **MULTIEQUAL** | `(ram, 0x98cd6c, 4)` | `(ram, 0x98cd6c, 4), (unique, 0x1000042d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6dd5ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000431, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6dd5ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 137 | 3450 | 3313 |
| fVar15 | (register, 0x5100, 4) | ? | — | 281 | 2670 | 2389 |
| fVar15 | (register, 0x5100, 4) | ? | — | 94 | 2670 | 2576 |
| fVar15 | (register, 0x5100, 4) | ? | — | 2670 | 3544 | 874 |
| fVar14 | (register, 0x5020, 4) | ? | — | 593 | 3562 | 2969 |
| pCVar13 | (register, 0x40b8, 8) | ? | — | 152 | 3435 | 3283 |
| iVar12 | (unique, 0x34700, 2) | ? | — | 2766 | 2769 | 3 |
| iVar12 | (register, 0x40b8, 2) | ? | — | 2766 | 3543 | 777 |
| iVar12 | (register, 0x40b8, 2) | ? | — | 2766 | 2772 | 6 |
| iVar12 | (register, 0x40b8, 2) | ? | — | 2766 | 2771 | 5 |
| iVar12 | (register, 0x40b8, 2) | ? | — | 2766 | 2770 | 4 |
| iVar12 | (register, 0x40b8, 2) | ? | — | 2766 | 2767 | 1 |
| cVar11 | (unique, 0x3b200, 1) | ? | — | 3053 | 3054 | 1 |
| cVar11 | (register, 0x40b8, 1) | ? | — | 507 | 3054 | 2547 |
| cVar11 | (register, 0x40b8, 1) | ? | — | 3052 | 3054 | 2 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 3461 | 3569 | 108 |
| this_00 | (register, 0x4098, 8) | ? | — | 460 | 3568 | 3108 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 355 | 2705 | 2350 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 670 | 2705 | 2035 |
| uVar10 | (unique, 0x7b600, 4) | ? | — | 657 | 2705 | 2048 |
| uVar10 | (register, 0x4040, 4) | ? | — | 362 | 2705 | 2343 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 227 | 2686 | 2459 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 615 | 2686 | 2071 |
| uVar9 | (register, 0x4040, 4) | ? | — | 655 | 2686 | 2031 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 469 | 3564 | 3095 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 755 | 3556 | 2801 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 150 | 153 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 750 | 3545 | 2795 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 165 | 3406 | 3241 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 734 | 3441 | 2707 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 376 | 3470 | 3094 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 1076 | 1118 | 42 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 836 | 1076 | 240 |
| uVar6 | (register, 0x4000, 4) | ? | — | 318 | 326 | 8 |
| uVar6 | (register, 0x4048, 4) | ? | — | 652 | 657 | 5 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 763 | 1076 | 313 |
| iVar5 | (register, 0x4000, 4) | ? | — | 232 | 250 | 18 |
| iVar4 | (unique, 0x10000459, 4) | ? | — | 328 | 3538 | 3210 |
| iVar4 | (register, 0x4000, 4) | ? | — | 172 | 178 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 516 | 524 | 8 |
| iVar3 | (unique, 0x3b200, 2) | ? | — | 2764 | 3053 | 289 |
| iVar3 | (unique, 0x10000471, 2) | ? | — | 2764 | 3542 | 778 |
| iVar3 | (unique, 0x10000473, 2) | ? | — | 2764 | 3543 | 779 |
| iVar3 | (register, 0x4000, 2) | ? | — | 440 | 3542 | 3102 |
| iVar2 | (unique, 0x1000045d, 4) | ? | — | 328 | 3539 | 3211 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1077 | 3473 | 2396 |
| lVar1 | (unique, 0x10000461, 8) | ? | — | 1077 | 3540 | 2463 |
| lVar1 | (unique, 0x10000469, 8) | ? | — | 1077 | 3541 | 2464 |
| this | (register, 0x4000, 8) | ? | — | 440 | 3460 | 3020 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleFightingControl * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5100, 4) | 0x6dd220 | FLOAT_MULT@0x6dd2d0, FLOAT_MULT@0x6dd4fc |
| iVar12 | (register, 0x40b8, 2) | 0x6dd470 | SUBPIECE@0x6dd470, COPY@0x6dd554 |
| cVar11 | (register, 0x40b8, 1) | 0x6dd558 | INT_SLESS@0x6dd59c, STORE@0x6dd5a4 |
| uVar10 | (register, 0x4040, 4) | 0x6dd460 | STORE@0x6dd464 |
| uVar9 | (register, 0x4040, 4) | 0x6dd430 | INT_LESS@0x6dd458, INT_SUB@0x6dd458 |
| uVar6 | (unique, 0x3b200, 4) | 0x6dd3a4 | SUBPIECE@0x6dd3b4 |
| iVar3 | (unique, 0x3b200, 2) | 0x6dd554 | SUBPIECE@0x6dd554 |
| lVar1 | (unique, 0x3b500, 8) | 0x6dd494 | PTRADD@0x6dd4a8 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 166

## Decompiler AST

Nodes: 1380 | Edges: 1379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dd1a0 | — |
| block_1 | BlockNode | B1 | 0x6dd1c8 | — |
| block_2 | BlockNode | B2 | 0x6dd1d0 | — |
| block_3 | BlockNode | B3 | 0x6dd1ec | — |
| block_4 | BlockNode | B4 | 0x6dd200 | — |
| block_5 | BlockNode | B5 | 0x6dd208 | — |
| block_6 | BlockNode | B6 | 0x6dd214 | — |
| block_7 | BlockNode | B7 | 0x6dd220 | — |
| block_8 | BlockNode | B8 | 0x6dd328 | — |
| block_9 | BlockNode | B9 | 0x6dd390 | — |
| block_10 | BlockNode | B10 | 0x6dd398 | — |
| block_11 | BlockNode | B11 | 0x6dd3a4 | — |
| block_12 | BlockNode | B12 | 0x6dd3a4 | — |
| block_13 | BlockNode | B13 | 0x6dd240 | — |
| block_14 | BlockNode | B14 | 0x6dd1d4 | — |
| block_15 | BlockNode | B15 | 0x6dd260 | — |
| block_16 | BlockNode | B16 | 0x6dd3fc | — |
| block_17 | BlockNode | B17 | 0x6dd410 | — |
| block_18 | BlockNode | B18 | 0x6dd420 | — |
| block_19 | BlockNode | B19 | 0x6dd27c | — |
| block_20 | BlockNode | B20 | 0x6dd290 | — |
| block_21 | BlockNode | B21 | 0x6dd298 | — |
| block_22 | BlockNode | B22 | 0x6dd428 | — |
| block_23 | BlockNode | B23 | 0x6dd46c | — |
| block_24 | BlockNode | B24 | 0x6dd430 | — |
| block_25 | BlockNode | B25 | 0x6dd45c | — |
| block_26 | BlockNode | B26 | 0x6dd2e0 | — |
| block_27 | BlockNode | B27 | 0x6dd460 | — |
| block_28 | BlockNode | B28 | 0x6dd470 | — |
| block_29 | BlockNode | B29 | 0x6dd494 | — |
| block_30 | BlockNode | B30 | 0x6dd494 | — |
| block_31 | BlockNode | B31 | 0x6dd4c0 | — |
| block_32 | BlockNode | B32 | 0x6dd530 | — |
| block_33 | BlockNode | B33 | 0x6dd534 | — |
| block_34 | BlockNode | B34 | 0x6dd540 | — |
| block_35 | BlockNode | B35 | 0x6dd554 | — |
| block_36 | BlockNode | B36 | 0x6dd554 | — |
| block_37 | BlockNode | B37 | 0x6dd558 | — |
| block_38 | BlockNode | B38 | 0x6dd574 | — |
| block_39 | BlockNode | B39 | 0x6dd578 | — |
| block_40 | BlockNode | B40 | 0x6dd580 | — |
| block_41 | BlockNode | B41 | 0x6dd588 | — |
| block_42 | BlockNode | B42 | 0x6dd594 | — |
| block_43 | BlockNode | B43 | 0x6dd1d4 | — |
| block_44 | BlockNode | B44 | 0x6dd1d4 | — |
| stmt_0 | StmtNode | load | 0x6dd1bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dd1bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dd1c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6dd1c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6dd1d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6dd1c8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dd1c8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dd1cc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6dd1cc | 7 |
| expr_15 | ExprNode | None (ram, 0x6dd1ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dd1d4 | 8 |
| expr_17 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dd1d4 | 9 |
| expr_19 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dd1d4 | 10 |
| expr_21 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dd1d4 | 11 |
| expr_23 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dd1d4 | 12 |
| expr_25 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dd1d4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dd1d4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_30 | StmtNode | return | 0x6dd1e8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dd1e8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dd1e8 | 17 |
| expr_35 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dd1e8 | 18 |
| expr_37 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dd1e8 | 19 |
| expr_39 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dd1e8 | 20 |
| expr_41 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dd1e8 | 21 |
| expr_43 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dd1e8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dd1e8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dd1e8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dd1e8 | 25 |
| expr_51 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dd1e8 | 26 |
| expr_53 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dd1e8 | 27 |
| expr_55 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dd1e8 | 28 |
| expr_57 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dd1e8 | 29 |
| expr_59 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dd1e8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dd1e8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_64 | StmtNode | return | 0x6dd1e8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dd1e8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dd1e8 | 34 |
| expr_69 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dd1e8 | 35 |
| expr_71 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dd1e8 | 36 |
| expr_73 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dd1e8 | 37 |
| expr_75 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dd1e8 | 38 |
| expr_77 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dd1e8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dd1e8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | return | 0x6dd1e8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dd1e8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dd1e8 | 43 |
| expr_87 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dd1e8 | 44 |
| expr_89 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dd1e8 | 45 |
| expr_91 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dd1e8 | 46 |
| expr_93 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dd1e8 | 47 |
| expr_95 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dd1e8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dd1e8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_100 | StmtNode | return | 0x6dd1e8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6dd1ec | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dd1ec | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6dd1f0 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dd1f0 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dd, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6dd1f4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6dd1f8 | 56 |
| expr_113 | ExprNode | (register, 0x5100, 4) (unique, 0x1000016b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6dd1f8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016b, 4) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x6dd1fc | 58 |
| expr_117 | ExprNode | None (ram, 0x6dd220, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dd200 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x28, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6dd204 | 60 |
| expr_121 | ExprNode | None (ram, 0x6dd220, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6dd208 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dd208 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6dd20c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6dd210 | 64 |
| expr_129 | ExprNode | None (ram, 0x6dd220, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6dd214 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6dd214 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6dd218 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dd218 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6dd21c | 69 |
| expr_139 | ExprNode | (unique, 0x10000475, 4) (const, 0x10a, 4), (unique, 0x10000099, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6dd21c | 70 |
| expr_141 | ExprNode | (unique, 0x10000099, 4) (register, 0x5000, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x6dd21c | 71 |
| expr_143 | ExprNode | (register, 0x5100, 4) (unique, 0x10000475, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6dd220 | 72 |
| expr_145 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_146 | StmtNode | call | 0x6dd224 | 73 |
| expr_147 | ExprNode | None (ram, 0x328e00, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dd224 | 74 |
| expr_149 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6dd224 | 75 |
| expr_151 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dd224 | 76 |
| expr_153 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dd224 | 77 |
| expr_155 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6dd224 | 78 |
| expr_157 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x89, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6dd224 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dd224 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x89, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6dd228 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dd228 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dd230 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6dd234 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6dd234 | 85 |
| expr_171 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6dd234 | 86 |
| expr_173 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dd234 | 87 |
| expr_175 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6dd234 | 88 |
| expr_177 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dd234 | 89 |
| expr_179 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x96, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dd234 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dd234 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x96, 4) | — | — |
| stmt_184 | StmtNode | load | 0x6dd238 | 92 |
| expr_185 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dd238 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6dd23c | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6dd23c | 95 |
| expr_191 | ExprNode | None (ram, 0x6dd328, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dd240 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x6dd248 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6dd248 | 98 |
| expr_197 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0xa5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6dd248 | 99 |
| expr_199 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0xa5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6dd248 | 100 |
| expr_201 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0xa5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6dd248 | 101 |
| expr_203 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0xa5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6dd248 | 102 |
| expr_205 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0xa5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dd248 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6dd248 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_210 | StmtNode | load | 0x6dd24c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dd24c | 106 |
| expr_213 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6dd250 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6dd250 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6dd254 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dd254 | 110 |
| expr_221 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6dd254 | 111 |
| expr_223 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0xac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6dd254 | 112 |
| expr_225 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6dd254 | 113 |
| expr_227 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0xac, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dd254 | 114 |
| expr_229 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0xac, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6dd254 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6dd254 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6dd258 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f8, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6dd25c | 118 |
| expr_237 | ExprNode | None (ram, 0x6dd3cc, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6dd26c | 119 |
| expr_239 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6dd26c | 120 |
| expr_241 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6dd278 | 121 |
| expr_243 | ExprNode | (unique, 0x2000, 1) (unique, 0x49300, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6dd278 | 122 |
| expr_245 | ExprNode | None (ram, 0x6dd3fc, 1), (unique, 0x2000, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6dd27c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dd27c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6dd280 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6dd280 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6dd284 | 127 |
| expr_255 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004f1, 1), (const, 0x7, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6dd284 | 128 |
| expr_257 | ExprNode | (unique, 0x100004f1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6dd288 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x6dd28c | 130 |
| expr_261 | ExprNode | None (ram, 0x6dd428, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6dd290 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dd290 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6dd294 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6dd294 | 134 |
| expr_269 | ExprNode | None (ram, 0x6dd430, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | call | 0x6dd298 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6dd298 | 136 |
| expr_273 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0xe8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dd298 | 137 |
| expr_275 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0xe8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dd298 | 138 |
| expr_277 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0xe8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6dd298 | 139 |
| expr_279 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0xe8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6dd298 | 140 |
| expr_281 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0xe8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dd298 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6dd298 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dd298 | 143 |
| expr_287 | ExprNode | (unique, 0x10000459, 4) (ram, 0x98cd68, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6dd298 | 144 |
| expr_289 | ExprNode | (unique, 0x1000045d, 4) (ram, 0x98cd6c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6dd2b4 | 145 |
| expr_291 | ExprNode | (unique, 0x100000e1, 4) (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6dd2b8 | 146 |
| expr_293 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x100000e1, 4), (const, 0x30000000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dd2cc | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000e5, 4), (const, 0x42c80000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dd2cc | 148 |
| expr_297 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dd2d0 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (ram, 0x98cd64, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6dd2d4 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42200000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6dd2d8 | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x6dd2dc | 152 |
| expr_305 | ExprNode | None (ram, 0x6dd428, 1), (register, 0x100, 1) | — | — |
| stmt_306 | StmtNode | call | 0x6dd2f8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dd2f8 | 154 |
| expr_309 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x13e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dd2f8 | 155 |
| expr_311 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x13e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6dd2f8 | 156 |
| expr_313 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x13e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dd2f8 | 157 |
| expr_315 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x13e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6dd2f8 | 158 |
| expr_317 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x13e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dd2f8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6dd2f8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dd304 | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dd308 | 162 |
| expr_325 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000045d, 4), (unique, 0x10000459, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6dd30c | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6dd310 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (unique, 0x79a00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6dd314 | 165 |
| expr_331 | ExprNode | (unique, 0x100000f1, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dd318 | 166 |
| expr_333 | ExprNode | (unique, 0x100000f5, 4) (unique, 0x100000f1, 4), (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6dd31c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (unique, 0x100000f5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6dd320 | 168 |
| expr_337 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000459, 4), (register, 0x4040, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x6dd324 | 169 |
| expr_339 | ExprNode | None (ram, 0x6dd460, 1) | — | — |
| stmt_340 | StmtNode | call | 0x6dd32c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6dd32c | 171 |
| expr_343 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x2ee, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6dd32c | 172 |
| expr_345 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x2ee, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dd32c | 173 |
| expr_347 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x2ee, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6dd32c | 174 |
| expr_349 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x2ee, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6dd32c | 175 |
| expr_351 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x2ee, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6dd32c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ee, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6dd32c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2ee, 4) | — | — |
| stmt_356 | StmtNode | load | 0x6dd338 | 178 |
| expr_357 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dd338 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dd344 | 180 |
| expr_361 | ExprNode | (register, 0x40c0, 4) (ram, 0x98cd60, 4) | — | — |
| stmt_362 | StmtNode | call | 0x6dd348 | 181 |
| expr_363 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000479, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6dd348 | 182 |
| expr_365 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x2fe, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dd348 | 183 |
| expr_367 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x2fe, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dd348 | 184 |
| expr_369 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x2fe, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6dd348 | 185 |
| expr_371 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x2fe, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dd348 | 186 |
| expr_373 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x2fe, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6dd348 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2fe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6dd348 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2fe, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6dd348 | 189 |
| expr_379 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | store | 0x6dd358 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x100, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dd358 | 191 |
| expr_383 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x305, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6dd358 | 192 |
| expr_385 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x305, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6dd358 | 193 |
| expr_387 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x305, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6dd358 | 194 |
| expr_389 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x305, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6dd358 | 195 |
| expr_391 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x305, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dd358 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x305, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6dd358 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x305, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6dd358 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6dd358 | 199 |
| expr_399 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6dd358 | 200 |
| expr_401 | ExprNode | (unique, 0x10000481, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6dd368 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6dd368 | 202 |
| expr_405 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x312, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6dd368 | 203 |
| expr_407 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x312, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6dd368 | 204 |
| expr_409 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x312, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6dd368 | 205 |
| expr_411 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x312, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6dd368 | 206 |
| expr_413 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x312, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6dd368 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x312, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6dd368 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x312, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6dd368 | 209 |
| expr_419 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6dd368 | 210 |
| expr_421 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6dd368 | 211 |
| expr_423 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000489, 8), (const, 0x2, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6dd368 | 212 |
| expr_425 | ExprNode | (unique, 0x10000489, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6dd368 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000491, 8) | — | — |
| stmt_428 | StmtNode | store | 0x6dd36c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x6dd36c | 215 |
| expr_431 | ExprNode | (ram, 0x98cd5c, 4) (ram, 0x98cd5c, 4), (const, 0x316, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6dd36c | 216 |
| expr_433 | ExprNode | (ram, 0x98cd60, 4) (ram, 0x98cd60, 4), (const, 0x316, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6dd36c | 217 |
| expr_435 | ExprNode | (ram, 0x98cd64, 4) (ram, 0x98cd64, 4), (const, 0x316, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6dd36c | 218 |
| expr_437 | ExprNode | (ram, 0x98cd68, 4) (ram, 0x98cd68, 4), (const, 0x316, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6dd36c | 219 |
| expr_439 | ExprNode | (ram, 0x98cd6c, 4) (ram, 0x98cd6c, 4), (const, 0x316, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6dd36c | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x316, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6dd36c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x316, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6dd36c | 222 |
| expr_445 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6dd36c | 223 |
| expr_447 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6dd36c | 224 |
| expr_449 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x2, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6dd36c | 225 |
| expr_451 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000254, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6dd36c | 226 |
| expr_453 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004a1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dd1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6dd1bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6dd1c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6dd1c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6dd1d0, 1) |  | (ram, 0x6dd1d0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6dd1c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6dd1c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6dd1cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6dd1cc | if ((unique, 0x31500, 1)) goto (ram, 0x6dd1ec, 1) |  | (ram, 0x6dd1ec, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6dd1d4 | (ram, 0x98cd5c, 4) = copy((ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4) | inferred |
| 9 | 0x6dd1d4 | (ram, 0x98cd60, 4) = copy((ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4) | inferred |
| 10 | 0x6dd1d4 | (ram, 0x98cd64, 4) = copy((ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4) | inferred |
| 11 | 0x6dd1d4 | (ram, 0x98cd68, 4) = copy((ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4) | inferred |
| 12 | 0x6dd1d4 | (ram, 0x98cd6c, 4) = copy((ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4) | inferred |
| 13 | 0x6dd1d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x6dd1d4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 15 | 0x6dd1e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x6dd1e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x6dd1e8 | (ram, 0x98cd5c, 4) = copy((ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4) | inferred |
| 18 | 0x6dd1e8 | (ram, 0x98cd60, 4) = copy((ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4) | inferred |
| 19 | 0x6dd1e8 | (ram, 0x98cd64, 4) = copy((ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4) | inferred |
| 20 | 0x6dd1e8 | (ram, 0x98cd68, 4) = copy((ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4) | inferred |
| 21 | 0x6dd1e8 | (ram, 0x98cd6c, 4) = copy((ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4) | inferred |
| 22 | 0x6dd1e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x6dd1e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 24 | 0x6dd1e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x6dd1e8 | (ram, 0x98cd5c, 4) = copy((ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4) | inferred |
| 26 | 0x6dd1e8 | (ram, 0x98cd60, 4) = copy((ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4) | inferred |
| 27 | 0x6dd1e8 | (ram, 0x98cd64, 4) = copy((ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4) | inferred |
| 28 | 0x6dd1e8 | (ram, 0x98cd68, 4) = copy((ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4) | inferred |
| 29 | 0x6dd1e8 | (ram, 0x98cd6c, 4) = copy((ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4) | inferred |
| 30 | 0x6dd1e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 31 | 0x6dd1e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 32 | 0x6dd1e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x6dd1e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x6dd1e8 | (ram, 0x98cd5c, 4) = copy((ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4) | inferred |
| 35 | 0x6dd1e8 | (ram, 0x98cd60, 4) = copy((ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4) | inferred |
| 36 | 0x6dd1e8 | (ram, 0x98cd64, 4) = copy((ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4) | inferred |
| 37 | 0x6dd1e8 | (ram, 0x98cd68, 4) = copy((ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4) | inferred |
| 38 | 0x6dd1e8 | (ram, 0x98cd6c, 4) = copy((ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4) | inferred |
| 39 | 0x6dd1e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 40 | 0x6dd1e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 41 | 0x6dd1e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x6dd1e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x6dd1e8 | (ram, 0x98cd5c, 4) = copy((ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4) | inferred |
| 44 | 0x6dd1e8 | (ram, 0x98cd60, 4) = copy((ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4) | inferred |
| 45 | 0x6dd1e8 | (ram, 0x98cd64, 4) = copy((ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4) | inferred |
| 46 | 0x6dd1e8 | (ram, 0x98cd68, 4) = copy((ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4) | inferred |
| 47 | 0x6dd1e8 | (ram, 0x98cd6c, 4) = copy((ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4) | inferred |
| 48 | 0x6dd1e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 49 | 0x6dd1e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 50 | 0x6dd1e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x6dd1ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x6dd1ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 53 | 0x6dd1f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x6dd1f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dd, 8) | inferred |
| 55 | 0x6dd1f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 56 | 0x6dd1f8 | (register, 0x5100, 4) = int2float((unique, 0x1000016b, 4)) | (register, 0x5100, 4) | (unique, 0x1000016b, 4) | inferred |
| 57 | 0x6dd1f8 | (unique, 0x1000016b, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000016b, 4) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x6dd1fc | if ((register, 0x108, 1)) goto (ram, 0x6dd220, 1) |  | (ram, 0x6dd220, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6dd200 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x28, 1) | inferred |
| 60 | 0x6dd204 | if ((register, 0x108, 1)) goto (ram, 0x6dd220, 1) |  | (ram, 0x6dd220, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6dd208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6dd208 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 63 | 0x6dd20c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 64 | 0x6dd210 | if ((register, 0x108, 1)) goto (ram, 0x6dd220, 1) |  | (ram, 0x6dd220, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6dd214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6dd214 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 67 | 0x6dd218 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x6dd218 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 69 | 0x6dd21c | (unique, 0x10000475, 4) = (const, 0x10a, 4)((unique, 0x10000099, 4)) | (unique, 0x10000475, 4) | (const, 0x10a, 4), (unique, 0x10000099, 4) | inferred |
| 70 | 0x6dd21c | (unique, 0x10000099, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000099, 4) | (register, 0x5000, 2) | inferred |
| 71 | 0x6dd21c | (register, 0x5100, 4) = cast((unique, 0x10000475, 4)) | (register, 0x5100, 4) | (unique, 0x10000475, 4) | inferred |
| 72 | 0x6dd220 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 73 | 0x6dd224 | (ram, 0x328e00, 8)((register, 0x4008, 8)) |  | (ram, 0x328e00, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x6dd224 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x89, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x89, 4) | inferred |
| 75 | 0x6dd224 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x89, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x89, 4) | inferred |
| 76 | 0x6dd224 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x89, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x89, 4) | inferred |
| 77 | 0x6dd224 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x89, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x89, 4) | inferred |
| 78 | 0x6dd224 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x89, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x89, 4) | inferred |
| 79 | 0x6dd224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 80 | 0x6dd224 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x89, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x89, 4) | inferred |
| 81 | 0x6dd228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6dd228 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 83 | 0x6dd230 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6dd234 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 85 | 0x6dd234 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x96, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x96, 4) | inferred |
| 86 | 0x6dd234 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x96, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x96, 4) | inferred |
| 87 | 0x6dd234 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x96, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x96, 4) | inferred |
| 88 | 0x6dd234 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x96, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x96, 4) | inferred |
| 89 | 0x6dd234 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x96, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x96, 4) | inferred |
| 90 | 0x6dd234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 91 | 0x6dd234 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x96, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x96, 4) | inferred |
| 92 | 0x6dd238 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6dd238 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 94 | 0x6dd23c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6dd23c | if ((unique, 0x31600, 1)) goto (ram, 0x6dd328, 1) |  | (ram, 0x6dd328, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x6dd240 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6dd248 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 98 | 0x6dd248 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0xa5, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0xa5, 4) | inferred |
| 99 | 0x6dd248 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0xa5, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0xa5, 4) | inferred |
| 100 | 0x6dd248 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0xa5, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0xa5, 4) | inferred |
| 101 | 0x6dd248 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0xa5, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0xa5, 4) | inferred |
| 102 | 0x6dd248 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0xa5, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0xa5, 4) | inferred |
| 103 | 0x6dd248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 104 | 0x6dd248 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 105 | 0x6dd24c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 106 | 0x6dd24c | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6dd250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6dd250 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6dd254 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 110 | 0x6dd254 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0xac, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0xac, 4) | inferred |
| 111 | 0x6dd254 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0xac, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0xac, 4) | inferred |
| 112 | 0x6dd254 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0xac, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0xac, 4) | inferred |
| 113 | 0x6dd254 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0xac, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0xac, 4) | inferred |
| 114 | 0x6dd254 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0xac, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0xac, 4) | inferred |
| 115 | 0x6dd254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 116 | 0x6dd254 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 117 | 0x6dd258 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f8, 4) | inferred |
| 118 | 0x6dd25c | if ((register, 0x108, 1)) goto (ram, 0x6dd3cc, 1) |  | (ram, 0x6dd3cc, 1), (register, 0x108, 1) | inferred |
| 119 | 0x6dd26c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 120 | 0x6dd26c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x6dd278 | (unique, 0x2000, 1) = int_lessequal((unique, 0x49300, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x49300, 4), (ram, 0xcdc558, 4) | inferred |
| 122 | 0x6dd278 | if ((unique, 0x2000, 1)) goto (ram, 0x6dd3fc, 1) |  | (ram, 0x6dd3fc, 1), (unique, 0x2000, 1) | inferred |
| 123 | 0x6dd27c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6dd27c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x6dd280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x6dd280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 127 | 0x6dd284 | (unique, 0x24300, 1) = int_and((unique, 0x100004f1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004f1, 1), (const, 0x7, 1) | inferred |
| 128 | 0x6dd284 | (unique, 0x100004f1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004f1, 1) | (unique, 0x4a100, 1) | inferred |
| 129 | 0x6dd288 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 130 | 0x6dd28c | if ((register, 0x108, 1)) goto (ram, 0x6dd428, 1) |  | (ram, 0x6dd428, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6dd290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6dd290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 133 | 0x6dd294 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x6dd294 | if ((unique, 0x31300, 1)) goto (ram, 0x6dd430, 1) |  | (ram, 0x6dd430, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x6dd298 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 136 | 0x6dd298 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0xe8, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0xe8, 4) | inferred |
| 137 | 0x6dd298 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0xe8, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0xe8, 4) | inferred |
| 138 | 0x6dd298 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0xe8, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0xe8, 4) | inferred |
| 139 | 0x6dd298 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0xe8, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0xe8, 4) | inferred |
| 140 | 0x6dd298 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0xe8, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0xe8, 4) | inferred |
| 141 | 0x6dd298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 142 | 0x6dd298 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 143 | 0x6dd298 | (unique, 0x10000459, 4) = copy((ram, 0x98cd68, 4)) | (unique, 0x10000459, 4) | (ram, 0x98cd68, 4) | inferred |
| 144 | 0x6dd298 | (unique, 0x1000045d, 4) = copy((ram, 0x98cd6c, 4)) | (unique, 0x1000045d, 4) | (ram, 0x98cd6c, 4) | inferred |
| 145 | 0x6dd2b4 | (unique, 0x100000e1, 4) = int2float((register, 0x4000, 4)) | (unique, 0x100000e1, 4) | (register, 0x4000, 4) | inferred |
| 146 | 0x6dd2b8 | (unique, 0x100000e5, 4) = float_mult((unique, 0x100000e1, 4), (const, 0x30000000, 4)) | (unique, 0x100000e5, 4) | (unique, 0x100000e1, 4), (const, 0x30000000, 4) | inferred |
| 147 | 0x6dd2cc | (unique, 0x176400, 4) = float_mult((unique, 0x100000e5, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000e5, 4), (const, 0x42c80000, 4) | inferred |
| 148 | 0x6dd2cc | (unique, 0x100000e9, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (unique, 0x100000e9, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 149 | 0x6dd2d0 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (ram, 0x98cd64, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (ram, 0x98cd64, 4) | inferred |
| 150 | 0x6dd2d4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 151 | 0x6dd2d8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x100000e9, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x100000e9, 4) | inferred |
| 152 | 0x6dd2dc | if ((register, 0x100, 1)) goto (ram, 0x6dd428, 1) |  | (ram, 0x6dd428, 1), (register, 0x100, 1) | inferred |
| 153 | 0x6dd2f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 154 | 0x6dd2f8 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x13e, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x13e, 4) | inferred |
| 155 | 0x6dd2f8 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x13e, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x13e, 4) | inferred |
| 156 | 0x6dd2f8 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x13e, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x13e, 4) | inferred |
| 157 | 0x6dd2f8 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x13e, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x13e, 4) | inferred |
| 158 | 0x6dd2f8 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x13e, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x13e, 4) | inferred |
| 159 | 0x6dd2f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 160 | 0x6dd2f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13e, 4) | inferred |
| 161 | 0x6dd304 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 162 | 0x6dd308 | (unique, 0x79a00, 4) = (unique, 0x1000045d, 4) - (unique, 0x10000459, 4) | (unique, 0x79a00, 4) | (unique, 0x1000045d, 4), (unique, 0x10000459, 4) | exact |
| 163 | 0x6dd30c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 164 | 0x6dd310 | (register, 0x5040, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 4) | (unique, 0x79a00, 4) | inferred |
| 165 | 0x6dd314 | (unique, 0x100000f1, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (unique, 0x100000f1, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 166 | 0x6dd318 | (unique, 0x100000f5, 4) = float_mult((unique, 0x100000f1, 4), (register, 0x5040, 4)) | (unique, 0x100000f5, 4) | (unique, 0x100000f1, 4), (register, 0x5040, 4) | inferred |
| 167 | 0x6dd31c | (register, 0x4040, 4) = trunc((unique, 0x100000f5, 4)) | (register, 0x4040, 4) | (unique, 0x100000f5, 4) | inferred |
| 168 | 0x6dd320 | (unique, 0x23d00, 4) = (unique, 0x10000459, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x10000459, 4), (register, 0x4040, 4) | exact |
| 169 | 0x6dd324 | branch((ram, 0x6dd460, 1)) |  | (ram, 0x6dd460, 1) | inferred |
| 170 | 0x6dd32c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 171 | 0x6dd32c | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x2ee, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x2ee, 4) | inferred |
| 172 | 0x6dd32c | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x2ee, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x2ee, 4) | inferred |
| 173 | 0x6dd32c | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x2ee, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x2ee, 4) | inferred |
| 174 | 0x6dd32c | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x2ee, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x2ee, 4) | inferred |
| 175 | 0x6dd32c | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x2ee, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x2ee, 4) | inferred |
| 176 | 0x6dd32c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ee, 4) | inferred |
| 177 | 0x6dd32c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ee, 4) | inferred |
| 178 | 0x6dd338 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x6dd338 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x6dd344 | (register, 0x40c0, 4) = trunc((ram, 0x98cd60, 4)) | (register, 0x40c0, 4) | (ram, 0x98cd60, 4) | inferred |
| 181 | 0x6dd348 | (ram, 0x32b7f0, 8)((unique, 0x10000479, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000479, 8) | inferred |
| 182 | 0x6dd348 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x2fe, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x2fe, 4) | inferred |
| 183 | 0x6dd348 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x2fe, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x2fe, 4) | inferred |
| 184 | 0x6dd348 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x2fe, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x2fe, 4) | inferred |
| 185 | 0x6dd348 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x2fe, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x2fe, 4) | inferred |
| 186 | 0x6dd348 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x2fe, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x2fe, 4) | inferred |
| 187 | 0x6dd348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fe, 4) | inferred |
| 188 | 0x6dd348 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2fe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2fe, 4) | inferred |
| 189 | 0x6dd348 | (unique, 0x10000479, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x6dd358 | *((unique, 0x10000481, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x100, 2) | exact |
| 191 | 0x6dd358 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x305, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x305, 4) | inferred |
| 192 | 0x6dd358 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x305, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x305, 4) | inferred |
| 193 | 0x6dd358 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x305, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x305, 4) | inferred |
| 194 | 0x6dd358 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x305, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x305, 4) | inferred |
| 195 | 0x6dd358 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x305, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x305, 4) | inferred |
| 196 | 0x6dd358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x305, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x305, 4) | inferred |
| 197 | 0x6dd358 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x305, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x305, 4) | inferred |
| 198 | 0x6dd358 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 199 | 0x6dd358 | (unique, 0x1000022c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6dd358 | (unique, 0x10000481, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x10000481, 8) | (unique, 0x1000022c, 8) | inferred |
| 201 | 0x6dd368 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 202 | 0x6dd368 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x312, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x312, 4) | inferred |
| 203 | 0x6dd368 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x312, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x312, 4) | inferred |
| 204 | 0x6dd368 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x312, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x312, 4) | inferred |
| 205 | 0x6dd368 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x312, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x312, 4) | inferred |
| 206 | 0x6dd368 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x312, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x312, 4) | inferred |
| 207 | 0x6dd368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x312, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x312, 4) | inferred |
| 208 | 0x6dd368 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x312, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x312, 4) | inferred |
| 209 | 0x6dd368 | (unique, 0x10000234, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 210 | 0x6dd368 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6dd368 | (unique, 0x10000491, 8) = (unique, 0x10000489, 8) + (const, 0x2, 8) | (unique, 0x10000491, 8) | (unique, 0x10000489, 8), (const, 0x2, 8) | exact |
| 212 | 0x6dd368 | (unique, 0x10000489, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x10000489, 8) | (unique, 0x1000023c, 8) | inferred |
| 213 | 0x6dd368 | (unique, 0xbc00, 8) = cast((unique, 0x10000491, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000491, 8) | inferred |
| 214 | 0x6dd36c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 215 | 0x6dd36c | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x316, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x316, 4) | inferred |
| 216 | 0x6dd36c | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x316, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x316, 4) | inferred |
| 217 | 0x6dd36c | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x316, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x316, 4) | inferred |
| 218 | 0x6dd36c | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x316, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x316, 4) | inferred |
| 219 | 0x6dd36c | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x316, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x316, 4) | inferred |
| 220 | 0x6dd36c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x316, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x316, 4) | inferred |
| 221 | 0x6dd36c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x316, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x316, 4) | inferred |
| 222 | 0x6dd36c | (unique, 0x1000024c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 223 | 0x6dd36c | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 224 | 0x6dd36c | (unique, 0x100004a1, 8) = (unique, 0x10000499, 8) + (const, 0x2, 8) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x2, 8) | exact |
| 225 | 0x6dd36c | (unique, 0x10000499, 8) = cast((unique, 0x10000254, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000254, 8) | inferred |
| 226 | 0x6dd36c | (unique, 0xbe00, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a1, 8) | inferred |
| 227 | 0x6dd370 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 228 | 0x6dd370 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x31a, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x31a, 4) | inferred |
| 229 | 0x6dd370 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x31a, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x31a, 4) | inferred |
| 230 | 0x6dd370 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x31a, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x31a, 4) | inferred |
| 231 | 0x6dd370 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x31a, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x31a, 4) | inferred |
| 232 | 0x6dd370 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x31a, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x31a, 4) | inferred |
| 233 | 0x6dd370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31a, 4) | inferred |
| 234 | 0x6dd370 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31a, 4) | inferred |
| 235 | 0x6dd370 | (unique, 0x10000264, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 236 | 0x6dd370 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 237 | 0x6dd370 | (unique, 0x100004b1, 8) = (unique, 0x100004a9, 8) + (const, 0x4, 8) | (unique, 0x100004b1, 8) | (unique, 0x100004a9, 8), (const, 0x4, 8) | exact |
| 238 | 0x6dd370 | (unique, 0x100004a9, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x100004a9, 8) | (unique, 0x1000026c, 8) | inferred |
| 239 | 0x6dd370 | (unique, 0xbe00, 8) = cast((unique, 0x100004b1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b1, 8) | inferred |
| 240 | 0x6dd374 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 241 | 0x6dd374 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x31c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x31c, 4) | inferred |
| 242 | 0x6dd374 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x31c, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x31c, 4) | inferred |
| 243 | 0x6dd374 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x31c, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x31c, 4) | inferred |
| 244 | 0x6dd374 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x31c, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x31c, 4) | inferred |
| 245 | 0x6dd374 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x31c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x31c, 4) | inferred |
| 246 | 0x6dd374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31c, 4) | inferred |
| 247 | 0x6dd374 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31c, 4) | inferred |
| 248 | 0x6dd374 | (unique, 0x1000027c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 249 | 0x6dd374 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6dd374 | (unique, 0x100004c1, 8) = (unique, 0x100004b9, 8) + (const, 0x4, 8) | (unique, 0x100004c1, 8) | (unique, 0x100004b9, 8), (const, 0x4, 8) | exact |
| 251 | 0x6dd374 | (unique, 0x100004b9, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000284, 8) | inferred |
| 252 | 0x6dd374 | (unique, 0xc000, 8) = cast((unique, 0x100004c1, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c1, 8) | inferred |
| 253 | 0x6dd378 | *((unique, 0x10000294, 8)) = (unique, 0x100004c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x100004c9, 8) | exact |
| 254 | 0x6dd378 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x31e, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x31e, 4) | inferred |
| 255 | 0x6dd378 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x31e, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x31e, 4) | inferred |
| 256 | 0x6dd378 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x31e, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x31e, 4) | inferred |
| 257 | 0x6dd378 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x31e, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x31e, 4) | inferred |
| 258 | 0x6dd378 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x31e, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x31e, 4) | inferred |
| 259 | 0x6dd378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31e, 4) | inferred |
| 260 | 0x6dd378 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31e, 4) | inferred |
| 261 | 0x6dd378 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0x933808, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0x933808, 8) | inferred |
| 262 | 0x6dd378 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6dd378 | (unique, 0x100004c9, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000184, 8) | inferred |
| 264 | 0x6dd380 | *((unique, 0x100002a4, 8)) = (unique, 0x100004d1, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x100004d1, 8) | exact |
| 265 | 0x6dd380 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x324, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x324, 4) | inferred |
| 266 | 0x6dd380 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x324, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x324, 4) | inferred |
| 267 | 0x6dd380 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x324, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x324, 4) | inferred |
| 268 | 0x6dd380 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x324, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x324, 4) | inferred |
| 269 | 0x6dd380 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x324, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x324, 4) | inferred |
| 270 | 0x6dd380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x324, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x324, 4) | inferred |
| 271 | 0x6dd380 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x324, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x324, 4) | inferred |
| 272 | 0x6dd380 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 273 | 0x6dd380 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6dd380 | (unique, 0x100004d1, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100004d1, 8) | (register, 0x40b0, 8) | inferred |
| 275 | 0x6dd384 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 276 | 0x6dd384 | *((unique, 0x100002c4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c4, 8), (const, 0x0, 8) | exact |
| 277 | 0x6dd384 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x32a, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x32a, 4) | inferred |
| 278 | 0x6dd384 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x32c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x32c, 4) | inferred |
| 279 | 0x6dd384 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x32a, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x32a, 4) | inferred |
| 280 | 0x6dd384 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x32c, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x32c, 4) | inferred |
| 281 | 0x6dd384 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x32a, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x32a, 4) | inferred |
| 282 | 0x6dd384 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x32c, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x32c, 4) | inferred |
| 283 | 0x6dd384 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x32a, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x32a, 4) | inferred |
| 284 | 0x6dd384 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x32c, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x32c, 4) | inferred |
| 285 | 0x6dd384 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x32a, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x32a, 4) | inferred |
| 286 | 0x6dd384 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x32c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x32c, 4) | inferred |
| 287 | 0x6dd384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32a, 4) | inferred |
| 288 | 0x6dd384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32c, 4) | inferred |
| 289 | 0x6dd384 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32a, 4) | inferred |
| 290 | 0x6dd384 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32c, 4) | inferred |
| 291 | 0x6dd384 | (unique, 0x100002ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 292 | 0x6dd384 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 293 | 0x6dd384 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 294 | 0x6dd384 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 295 | 0x6dd388 | *((unique, 0x100004d9, 8)) = (const, 0xffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d9, 8), (const, 0xffff, 4) | exact |
| 296 | 0x6dd388 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x32e, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x32e, 4) | inferred |
| 297 | 0x6dd388 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x32e, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x32e, 4) | inferred |
| 298 | 0x6dd388 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x32e, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x32e, 4) | inferred |
| 299 | 0x6dd388 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x32e, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x32e, 4) | inferred |
| 300 | 0x6dd388 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x32e, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x32e, 4) | inferred |
| 301 | 0x6dd388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32e, 4) | inferred |
| 302 | 0x6dd388 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32e, 4) | inferred |
| 303 | 0x6dd388 | (unique, 0x100002cc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 304 | 0x6dd388 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 305 | 0x6dd388 | (unique, 0x100004d9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004d9, 8) | (unique, 0xc000, 8) | inferred |
| 306 | 0x6dd38c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6dd38c | if ((unique, 0x31600, 1)) goto (ram, 0x6dd398, 1) |  | (ram, 0x6dd398, 1), (unique, 0x31600, 1) | inferred |
| 308 | 0x6dd394 | (ram, 0x325aa0, 8)((register, 0x40b0, 8), (unique, 0x100004e1, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40b0, 8), (unique, 0x100004e1, 8) | inferred |
| 309 | 0x6dd394 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x333, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x333, 4) | inferred |
| 310 | 0x6dd394 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x333, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x333, 4) | inferred |
| 311 | 0x6dd394 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x333, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x333, 4) | inferred |
| 312 | 0x6dd394 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x333, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x333, 4) | inferred |
| 313 | 0x6dd394 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x333, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x333, 4) | inferred |
| 314 | 0x6dd394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x333, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x333, 4) | inferred |
| 315 | 0x6dd394 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x333, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x333, 4) | inferred |
| 316 | 0x6dd394 | (unique, 0x100004e1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004e1, 8) | (register, 0x4008, 8) | inferred |
| 317 | 0x6dd398 | (unique, 0x50c00, 4) = int_right((register, 0x40c0, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (register, 0x40c0, 4), (const, 0x5, 4) | inferred |
| 318 | 0x6dd398 | (ram, 0x98cd5c, 4) = phi((ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4) | inferred |
| 319 | 0x6dd398 | (ram, 0x98cd60, 4) = phi((ram, 0x98cd60, 4), (ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (ram, 0x98cd60, 4) | inferred |
| 320 | 0x6dd398 | (ram, 0x98cd64, 4) = phi((ram, 0x98cd64, 4), (ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (ram, 0x98cd64, 4) | inferred |
| 321 | 0x6dd398 | (ram, 0x98cd68, 4) = phi((ram, 0x98cd68, 4), (ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (ram, 0x98cd68, 4) | inferred |
| 322 | 0x6dd398 | (ram, 0x98cd6c, 4) = phi((ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4) | inferred |
| 323 | 0x6dd398 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 324 | 0x6dd398 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 325 | 0x6dd3a0 | (register, 0x105, 1) = int_less((const, 0x752, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x752, 4), (unique, 0x50c00, 4) | inferred |
| 326 | 0x6dd3a4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 327 | 0x6dd3a4 | (unique, 0x3b200, 4) = copy((const, 0xea60, 4)) | (unique, 0x3b200, 4) | (const, 0xea60, 4) | inferred |
| 328 | 0x6dd3a4 | (unique, 0x3b200, 4) = phi((register, 0x40c0, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | inferred |
| 329 | 0x6dd3a8 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 330 | 0x6dd3b4 | *((unique, 0x100004e9, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x74a00, 2) | exact |
| 331 | 0x6dd3b4 | (unique, 0x74a00, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 332 | 0x6dd3b4 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x352, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x352, 4) | inferred |
| 333 | 0x6dd3b4 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x352, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x352, 4) | inferred |
| 334 | 0x6dd3b4 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x352, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x352, 4) | inferred |
| 335 | 0x6dd3b4 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x352, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x352, 4) | inferred |
| 336 | 0x6dd3b4 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x352, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x352, 4) | inferred |
| 337 | 0x6dd3b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x352, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x352, 4) | inferred |
| 338 | 0x6dd3b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x352, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x352, 4) | inferred |
| 339 | 0x6dd3b4 | (unique, 0x100002e4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 340 | 0x6dd3b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 341 | 0x6dd3b4 | (unique, 0x100004e9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004e9, 8) | (unique, 0xbe00, 8) | inferred |
| 342 | 0x6dd3b8 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 343 | 0x6dd3b8 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x354, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x354, 4) | inferred |
| 344 | 0x6dd3b8 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x354, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x354, 4) | inferred |
| 345 | 0x6dd3b8 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x354, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x354, 4) | inferred |
| 346 | 0x6dd3b8 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x354, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x354, 4) | inferred |
| 347 | 0x6dd3b8 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x354, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x354, 4) | inferred |
| 348 | 0x6dd3b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x354, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x354, 4) | inferred |
| 349 | 0x6dd3b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x354, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x354, 4) | inferred |
| 350 | 0x6dd3c0 | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 351 | 0x6dd3c4 | *((register, 0x40b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 4) | exact |
| 352 | 0x6dd3c4 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x35b, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x35b, 4) | inferred |
| 353 | 0x6dd3c4 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x35b, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x35b, 4) | inferred |
| 354 | 0x6dd3c4 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x35b, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x35b, 4) | inferred |
| 355 | 0x6dd3c4 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x35b, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x35b, 4) | inferred |
| 356 | 0x6dd3c4 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x35b, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x35b, 4) | inferred |
| 357 | 0x6dd3c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35b, 4) | inferred |
| 358 | 0x6dd3c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35b, 4) | inferred |
| 359 | 0x6dd3c4 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 360 | 0x6dd3c8 | branch((ram, 0x6dd470, 1)) |  | (ram, 0x6dd470, 1) | inferred |
| 361 | 0x6dd3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x6dd3cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 363 | 0x6dd3d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 364 | 0x6dd3d8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 365 | 0x6dd3d8 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x2de, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x2de, 4) | inferred |
| 366 | 0x6dd3d8 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x2de, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x2de, 4) | inferred |
| 367 | 0x6dd3d8 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x2de, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x2de, 4) | inferred |
| 368 | 0x6dd3d8 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x2de, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x2de, 4) | inferred |
| 369 | 0x6dd3d8 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x2de, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x2de, 4) | inferred |
| 370 | 0x6dd3d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2de, 4) | inferred |
| 371 | 0x6dd3d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2de, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2de, 4) | inferred |
| 372 | 0x6dd3dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 373 | 0x6dd3dc | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x6dd3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x6dd3ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 376 | 0x6dd3f0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 377 | 0x6dd3f0 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x2e8, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x2e8, 4) | inferred |
| 378 | 0x6dd3f0 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x2e8, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x2e8, 4) | inferred |
| 379 | 0x6dd3f0 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x2e8, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x2e8, 4) | inferred |
| 380 | 0x6dd3f0 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x2e8, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x2e8, 4) | inferred |
| 381 | 0x6dd3f0 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x2e8, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x2e8, 4) | inferred |
| 382 | 0x6dd3f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e8, 4) | inferred |
| 383 | 0x6dd3f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e8, 4) | inferred |
| 384 | 0x6dd3fc | *((register, 0x40b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 4) | exact |
| 385 | 0x6dd3fc | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x2a4, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x2a4, 4) | inferred |
| 386 | 0x6dd3fc | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x2a4, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x2a4, 4) | inferred |
| 387 | 0x6dd3fc | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x2a4, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x2a4, 4) | inferred |
| 388 | 0x6dd3fc | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x2a4, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x2a4, 4) | inferred |
| 389 | 0x6dd3fc | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x2a4, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x2a4, 4) | inferred |
| 390 | 0x6dd3fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a4, 4) | inferred |
| 391 | 0x6dd3fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a4, 4) | inferred |
| 392 | 0x6dd400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 393 | 0x6dd400 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fd, 8) | inferred |
| 394 | 0x6dd404 | (register, 0x40b8, 2) = copy((const, 0xb, 2)) | (register, 0x40b8, 2) | (const, 0xb, 2) | inferred |
| 395 | 0x6dd408 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 396 | 0x6dd40c | if ((register, 0x108, 1)) goto (ram, 0x6dd470, 1) |  | (ram, 0x6dd470, 1), (register, 0x108, 1) | inferred |
| 397 | 0x6dd410 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 398 | 0x6dd410 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 399 | 0x6dd410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 400 | 0x6dd418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 401 | 0x6dd418 | (unique, 0x10000334, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000334, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 402 | 0x6dd418 | (unique, 0xc000, 8) = ptradd((unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 403 | 0x6dd418 | (unique, 0x10000451, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6dd41c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x6dd420 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 406 | 0x6dd420 | (unique, 0x34700, 2) = copy((const, 0xc, 2)) | (unique, 0x34700, 2) | (const, 0xc, 2) | inferred |
| 407 | 0x6dd428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x6dd428 | (ram, 0x98cd5c, 4) = phi((ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4) | inferred |
| 409 | 0x6dd428 | (ram, 0x98cd60, 4) = phi((ram, 0x98cd60, 4), (ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (ram, 0x98cd60, 4) | inferred |
| 410 | 0x6dd428 | (ram, 0x98cd64, 4) = phi((ram, 0x98cd64, 4), (ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (ram, 0x98cd64, 4) | inferred |
| 411 | 0x6dd428 | (ram, 0x98cd68, 4) = phi((ram, 0x98cd68, 4), (ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (ram, 0x98cd68, 4) | inferred |
| 412 | 0x6dd428 | (ram, 0x98cd6c, 4) = phi((ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4) | inferred |
| 413 | 0x6dd428 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 414 | 0x6dd428 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 415 | 0x6dd428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 416 | 0x6dd42c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 417 | 0x6dd42c | if ((unique, 0x31500, 1)) goto (ram, 0x6dd46c, 1) |  | (ram, 0x6dd46c, 1), (unique, 0x31500, 1) | inferred |
| 418 | 0x6dd430 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 419 | 0x6dd430 | (ram, 0x98cd5c, 4) = phi((ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4) | inferred |
| 420 | 0x6dd430 | (ram, 0x98cd60, 4) = phi((ram, 0x98cd60, 4), (ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (ram, 0x98cd60, 4) | inferred |
| 421 | 0x6dd430 | (ram, 0x98cd64, 4) = phi((ram, 0x98cd64, 4), (ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (ram, 0x98cd64, 4) | inferred |
| 422 | 0x6dd430 | (ram, 0x98cd68, 4) = phi((ram, 0x98cd68, 4), (ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (ram, 0x98cd68, 4) | inferred |
| 423 | 0x6dd430 | (ram, 0x98cd6c, 4) = phi((ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4) | inferred |
| 424 | 0x6dd430 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 425 | 0x6dd430 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 426 | 0x6dd44c | (unique, 0x10000101, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (unique, 0x10000101, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 427 | 0x6dd450 | (unique, 0x10000105, 4) = float_mult((unique, 0x10000101, 4), (const, 0x447a0000, 4)) | (unique, 0x10000105, 4) | (unique, 0x10000101, 4), (const, 0x447a0000, 4) | inferred |
| 428 | 0x6dd454 | (register, 0x4048, 4) = trunc((unique, 0x10000105, 4)) | (register, 0x4048, 4) | (unique, 0x10000105, 4) | inferred |
| 429 | 0x6dd458 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 430 | 0x6dd458 | (unique, 0x7b600, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 431 | 0x6dd458 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 432 | 0x6dd45c | if ((unique, 0x10000179, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000179, 1) | inferred |
| 433 | 0x6dd45c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 434 | 0x6dd45c | (unique, 0x10000179, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000179, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 435 | 0x6dd460 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x7b600, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x7b600, 4), (unique, 0x3b200, 4) | inferred |
| 436 | 0x6dd460 | (register, 0x40b8, 2) = copy((const, 0x2, 2)) | (register, 0x40b8, 2) | (const, 0x2, 2) | inferred |
| 437 | 0x6dd460 | (ram, 0x98cd5c, 4) = phi((ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4) | inferred |
| 438 | 0x6dd460 | (ram, 0x98cd60, 4) = phi((ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4) | inferred |
| 439 | 0x6dd460 | (ram, 0x98cd64, 4) = phi((ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4) | inferred |
| 440 | 0x6dd460 | (ram, 0x98cd68, 4) = phi((ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4) | inferred |
| 441 | 0x6dd460 | (ram, 0x98cd6c, 4) = phi((ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4) | inferred |
| 442 | 0x6dd460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 443 | 0x6dd460 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 444 | 0x6dd464 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 445 | 0x6dd464 | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x16a, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x16a, 4) | inferred |
| 446 | 0x6dd464 | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x16a, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x16a, 4) | inferred |
| 447 | 0x6dd464 | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x16a, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x16a, 4) | inferred |
| 448 | 0x6dd464 | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x16a, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x16a, 4) | inferred |
| 449 | 0x6dd464 | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x16a, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x16a, 4) | inferred |
| 450 | 0x6dd464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16a, 4) | inferred |
| 451 | 0x6dd464 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16a, 4) | inferred |
| 452 | 0x6dd464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 453 | 0x6dd468 | branch((ram, 0x6dd470, 1)) |  | (ram, 0x6dd470, 1) | inferred |
| 454 | 0x6dd46c | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 455 | 0x6dd470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x6dd470 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x40b8, 2), (unique, 0x34700, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x40b8, 2)... | inferred |
| 457 | 0x6dd470 | (register, 0x40b8, 1) = subpiece((register, 0x40b8, 2), (const, 0x0, 4)) | (register, 0x40b8, 1) | (register, 0x40b8, 2), (const, 0x0, 4) | inferred |
| 458 | 0x6dd470 | (ram, 0x98cd5c, 4) = phi((ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0x98cd5c, 4), (ram, 0... | inferred |
| 459 | 0x6dd470 | (ram, 0x98cd60, 4) = phi((ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0x98cd60, 4), (ram, 0... | inferred |
| 460 | 0x6dd470 | (ram, 0x98cd64, 4) = phi((ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0x98cd64, 4), (ram, 0... | inferred |
| 461 | 0x6dd470 | (ram, 0x98cd68, 4) = phi((ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0x98cd68, 4), (ram, 0... | inferred |
| 462 | 0x6dd470 | (ram, 0x98cd6c, 4) = phi((ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0x98cd6c, 4), (ram, 0... | inferred |
| 463 | 0x6dd470 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 464 | 0x6dd470 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 465 | 0x6dd470 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 466 | 0x6dd470 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 467 | 0x6dd478 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 468 | 0x6dd47c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 469 | 0x6dd47c | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x178, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x178, 4) | inferred |
| 470 | 0x6dd47c | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x178, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x178, 4) | inferred |
| 471 | 0x6dd47c | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x178, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x178, 4) | inferred |
| 472 | 0x6dd47c | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x178, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x178, 4) | inferred |
| 473 | 0x6dd47c | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x178, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x178, 4) | inferred |
| 474 | 0x6dd47c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 475 | 0x6dd47c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x178, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x178, 4) | inferred |
| 476 | 0x6dd484 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 477 | 0x6dd484 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 478 | 0x6dd484 | (unique, 0x1000036c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 479 | 0x6dd484 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036c, 8), (const, 0x8, 8) | inferred |
| 480 | 0x6dd484 | (unique, 0x100004f2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004f2, 8) | (unique, 0xbc00, 8) | inferred |
| 481 | 0x6dd48c | (register, 0x4050, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 482 | 0x6dd494 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 483 | 0x6dd494 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 484 | 0x6dd494 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 485 | 0x6dd494 | (unique, 0x3b500, 8) = phi((unique, 0x10000461, 8), (unique, 0x10000469, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000461, 8), (unique, 0x10000469, 8) | inferred |
| 486 | 0x6dd494 | (unique, 0x10000461, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000461, 8) | (unique, 0x3b500, 8) | inferred |
| 487 | 0x6dd494 | (unique, 0x10000469, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000469, 8) | (register, 0x4050, 8) | inferred |
| 488 | 0x6dd4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x6dd4a8 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 490 | 0x6dd4a8 | (unique, 0x1000040c, 8) = ptradd((unique, 0x1000018c, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (unique, 0x1000040c, 8) | (unique, 0x1000018c, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 491 | 0x6dd4a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040c, 8), (const, 0x4, 8) | inferred |
| 492 | 0x6dd4ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 493 | 0x6dd4ac | (ram, 0x98cd5c, 4) = indirect((ram, 0x98cd5c, 4), (const, 0x198, 4)) | (ram, 0x98cd5c, 4) | (ram, 0x98cd5c, 4), (const, 0x198, 4) | inferred |
| 494 | 0x6dd4ac | (ram, 0x98cd60, 4) = indirect((ram, 0x98cd60, 4), (const, 0x198, 4)) | (ram, 0x98cd60, 4) | (ram, 0x98cd60, 4), (const, 0x198, 4) | inferred |
| 495 | 0x6dd4ac | (ram, 0x98cd64, 4) = indirect((ram, 0x98cd64, 4), (const, 0x198, 4)) | (ram, 0x98cd64, 4) | (ram, 0x98cd64, 4), (const, 0x198, 4) | inferred |
| 496 | 0x6dd4ac | (ram, 0x98cd68, 4) = indirect((ram, 0x98cd68, 4), (const, 0x198, 4)) | (ram, 0x98cd68, 4) | (ram, 0x98cd68, 4), (const, 0x198, 4) | inferred |
| 497 | 0x6dd4ac | (ram, 0x98cd6c, 4) = indirect((ram, 0x98cd6c, 4), (const, 0x198, 4)) | (ram, 0x98cd6c, 4) | (ram, 0x98cd6c, 4), (const, 0x198, 4) | inferred |
| 498 | 0x6dd4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 499 | 0x6dd4ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x198, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x198, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd1a0\n0x6dd1c4"]
    BB1["Block 1\n0x6dd1c8\n0x6dd1cc"]
    BB2["Block 2\n0x6dd1d0\n0x6dd1e8"]
    BB3["Block 3\n0x6dd1ec\n0x6dd1fc"]
    BB4["Block 4\n0x6dd200\n0x6dd204"]
    BB5["Block 5\n0x6dd208\n0x6dd210"]
    BB6["Block 6\n0x6dd214\n0x6dd21c"]
    BB7["Block 7\n0x6dd220\n0x6dd23c"]
    BB8["Block 8\n0x6dd328\n0x6dd38c"]
    BB9["Block 9\n0x6dd390\n0x6dd394"]
    BB10["Block 10\n0x6dd398\n0x6dd3a4"]
    BB11["Block 11\n0x6dd3a4\n0x6dd3a4"]
    BB12["Block 12\n0x6dd3a4\n0x6dd3c8"]
    BB13["Block 13\n0x6dd240\n0x6dd25c"]
    BB14["Block 14\n0x6dd1d4\n0x6dd3f8"]
    BB15["Block 15\n0x6dd260\n0x6dd278"]
    BB16["Block 16\n0x6dd3fc\n0x6dd40c"]
    BB17["Block 17\n0x6dd410\n0x6dd420"]
    BB18["Block 18\n0x6dd420\n0x6dd420"]
    BB19["Block 19\n0x6dd27c\n0x6dd28c"]
    BB20["Block 20\n0x6dd290\n0x6dd294"]
    BB21["Block 21\n0x6dd298\n0x6dd2dc"]
    BB22["Block 22\n0x6dd428\n0x6dd42c"]
    BB23["Block 23\n0x6dd46c\n0x6dd46c"]
    BB24["Block 24\n0x6dd430\n0x6dd45c"]
    BB25["Block 25\n0x6dd45c\n0x6dd45c"]
    BB26["Block 26\n0x6dd2e0\n0x6dd324"]
    BB27["Block 27\n0x6dd460\n0x6dd468"]
    BB28["Block 28\n0x6dd470\n0x6dd494"]
    BB29["Block 29\n0x6dd494\n0x6dd494"]
    BB30["Block 30\n0x6dd494\n0x6dd4b4"]
    BB31["Block 31\n0x6dd4c0\n0x6dd530"]
    BB32["Block 32\n0x6dd530\n0x6dd530"]
    BB33["Block 33\n0x6dd534\n0x6dd53c"]
    BB34["Block 34\n0x6dd540\n0x6dd554"]
    BB35["Block 35\n0x6dd554\n0x6dd554"]
    BB36["Block 36\n0x6dd554\n0x6dd554"]
    BB37["Block 37\n0x6dd558\n0x6dd570"]
    BB38["Block 38\n0x6dd574\n0x6dd574"]
    BB39["Block 39\n0x6dd578\n0x6dd57c"]
    BB40["Block 40\n0x6dd580\n0x6dd584"]
    BB41["Block 41\n0x6dd588\n0x6dd590"]
    BB42["Block 42\n0x6dd594\n0x6dd59c"]
    BB43["Block 43\n0x6dd1d4\n0x6dd5a8"]
    BB44["Block 44\n0x6dd1d4\n0x6dd5b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB44
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dd1a0 | 0x6dd1c4 | 0 | 2 |
| 1 | 0x6dd1c8 | 0x6dd1cc | 1 | 2 |
| 2 | 0x6dd1d0 | 0x6dd1e8 | 2 | 0 |
| 3 | 0x6dd1ec | 0x6dd1fc | 1 | 2 |
| 4 | 0x6dd200 | 0x6dd204 | 1 | 2 |
| 5 | 0x6dd208 | 0x6dd210 | 1 | 2 |
| 6 | 0x6dd214 | 0x6dd21c | 1 | 1 |
| 7 | 0x6dd220 | 0x6dd23c | 4 | 2 |
| 8 | 0x6dd328 | 0x6dd38c | 1 | 2 |
| 9 | 0x6dd390 | 0x6dd394 | 1 | 1 |
| 10 | 0x6dd398 | 0x6dd3a4 | 2 | 2 |
| 11 | 0x6dd3a4 | 0x6dd3a4 | 1 | 1 |
| 12 | 0x6dd3a4 | 0x6dd3c8 | 2 | 1 |
| 13 | 0x6dd240 | 0x6dd25c | 1 | 2 |
| 14 | 0x6dd1d4 | 0x6dd3f8 | 1 | 0 |
| 15 | 0x6dd260 | 0x6dd278 | 1 | 2 |
| 16 | 0x6dd3fc | 0x6dd40c | 1 | 2 |
| 17 | 0x6dd410 | 0x6dd420 | 1 | 2 |
| 18 | 0x6dd420 | 0x6dd420 | 1 | 1 |
| 19 | 0x6dd27c | 0x6dd28c | 1 | 2 |
| 20 | 0x6dd290 | 0x6dd294 | 1 | 2 |
| 21 | 0x6dd298 | 0x6dd2dc | 1 | 2 |
| 22 | 0x6dd428 | 0x6dd42c | 2 | 2 |
| 23 | 0x6dd46c | 0x6dd46c | 1 | 1 |
| 24 | 0x6dd430 | 0x6dd45c | 2 | 2 |
| 25 | 0x6dd45c | 0x6dd45c | 1 | 1 |
| 26 | 0x6dd2e0 | 0x6dd324 | 1 | 1 |
| 27 | 0x6dd460 | 0x6dd468 | 3 | 1 |
| 28 | 0x6dd470 | 0x6dd494 | 6 | 2 |
| 29 | 0x6dd494 | 0x6dd494 | 1 | 1 |
| 30 | 0x6dd494 | 0x6dd4b4 | 2 | 2 |
| 31 | 0x6dd4c0 | 0x6dd530 | 1 | 1 |
| 32 | 0x6dd530 | 0x6dd530 | 2 | 2 |
| 33 | 0x6dd534 | 0x6dd53c | 1 | 2 |
| 34 | 0x6dd540 | 0x6dd554 | 1 | 2 |
| 35 | 0x6dd554 | 0x6dd554 | 1 | 1 |
| 36 | 0x6dd554 | 0x6dd554 | 2 | 1 |
| 37 | 0x6dd558 | 0x6dd570 | 2 | 2 |
| 38 | 0x6dd574 | 0x6dd574 | 1 | 2 |
| 39 | 0x6dd578 | 0x6dd57c | 1 | 1 |
| 40 | 0x6dd580 | 0x6dd584 | 2 | 2 |
| 41 | 0x6dd588 | 0x6dd590 | 1 | 1 |
| 42 | 0x6dd594 | 0x6dd59c | 3 | 2 |
| 43 | 0x6dd1d4 | 0x6dd5a8 | 1 | 0 |
| 44 | 0x6dd1d4 | 0x6dd5b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd1a0\n0x6dd1c7"]
    BB1["Block 1\n0x6dd1c8\n0x6dd1cf"]
    BB2["Block 2\n0x6dd1d0\n0x6dd1d3"]
    BB3["Block 3\n0x6dd1d4\n0x6dd1eb"]
    BB4["Block 4\n0x6dd1ec\n0x6dd1ff"]
    BB5["Block 5\n0x6dd200\n0x6dd207"]
    BB6["Block 6\n0x6dd208\n0x6dd213"]
    BB7["Block 7\n0x6dd214\n0x6dd21f"]
    BB8["Block 8\n0x6dd220\n0x6dd23f"]
    BB9["Block 9\n0x6dd240\n0x6dd25f"]
    BB10["Block 10\n0x6dd260\n0x6dd27b"]
    BB11["Block 11\n0x6dd27c\n0x6dd28f"]
    BB12["Block 12\n0x6dd290\n0x6dd297"]
    BB13["Block 13\n0x6dd298\n0x6dd2df"]
    BB14["Block 14\n0x6dd2e0\n0x6dd327"]
    BB15["Block 15\n0x6dd328\n0x6dd38f"]
    BB16["Block 16\n0x6dd390\n0x6dd397"]
    BB17["Block 17\n0x6dd398\n0x6dd3cb"]
    BB18["Block 18\n0x6dd3cc\n0x6dd3fb"]
    BB19["Block 19\n0x6dd3fc\n0x6dd40f"]
    BB20["Block 20\n0x6dd410\n0x6dd427"]
    BB21["Block 21\n0x6dd428\n0x6dd42f"]
    BB22["Block 22\n0x6dd430\n0x6dd45f"]
    BB23["Block 23\n0x6dd460\n0x6dd46b"]
    BB24["Block 24\n0x6dd46c\n0x6dd46f"]
    BB25["Block 25\n0x6dd470\n0x6dd4b7"]
    BB26["Block 26\n0x6dd4b8\n0x6dd4bb"]
    BB27["Block 27\n0x6dd4bc\n0x6dd4bf"]
    BB28["Block 28\n0x6dd4c0\n0x6dd533"]
    BB29["Block 29\n0x6dd534\n0x6dd53f"]
    BB30["Block 30\n0x6dd540\n0x6dd557"]
    BB31["Block 31\n0x6dd558\n0x6dd573"]
    BB32["Block 32\n0x6dd574\n0x6dd577"]
    BB33["Block 33\n0x6dd578\n0x6dd57f"]
    BB34["Block 34\n0x6dd580\n0x6dd587"]
    BB35["Block 35\n0x6dd588\n0x6dd593"]
    BB36["Block 36\n0x6dd594\n0x6dd59f"]
    BB37["Block 37\n0x6dd5a0\n0x6dd5ab"]
    BB38["Block 38\n0x6dd5ac\n0x6dd5b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"UNCONDITIONAL JUMP"| BB3
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB38
    BB28 -->|"CONDITIONAL JUMP"| BB38
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB3
    BB38 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dd1a0 | 0x6dd1c7 | 10 |
| 1 | 0x6dd1c8 | 0x6dd1cf | 2 |
| 2 | 0x6dd1d0 | 0x6dd1d3 | 1 |
| 3 | 0x6dd1d4 | 0x6dd1eb | 6 |
| 4 | 0x6dd1ec | 0x6dd1ff | 5 |
| 5 | 0x6dd200 | 0x6dd207 | 2 |
| 6 | 0x6dd208 | 0x6dd213 | 3 |
| 7 | 0x6dd214 | 0x6dd21f | 3 |
| 8 | 0x6dd220 | 0x6dd23f | 8 |
| 9 | 0x6dd240 | 0x6dd25f | 8 |
| 10 | 0x6dd260 | 0x6dd27b | 7 |
| 11 | 0x6dd27c | 0x6dd28f | 5 |
| 12 | 0x6dd290 | 0x6dd297 | 2 |
| 13 | 0x6dd298 | 0x6dd2df | 18 |
| 14 | 0x6dd2e0 | 0x6dd327 | 18 |
| 15 | 0x6dd328 | 0x6dd38f | 26 |
| 16 | 0x6dd390 | 0x6dd397 | 2 |
| 17 | 0x6dd398 | 0x6dd3cb | 13 |
| 18 | 0x6dd3cc | 0x6dd3fb | 12 |
| 19 | 0x6dd3fc | 0x6dd40f | 5 |
| 20 | 0x6dd410 | 0x6dd427 | 6 |
| 21 | 0x6dd428 | 0x6dd42f | 2 |
| 22 | 0x6dd430 | 0x6dd45f | 12 |
| 23 | 0x6dd460 | 0x6dd46b | 3 |
| 24 | 0x6dd46c | 0x6dd46f | 1 |
| 25 | 0x6dd470 | 0x6dd4b7 | 18 |
| 26 | 0x6dd4b8 | 0x6dd4bb | 1 |
| 27 | 0x6dd4bc | 0x6dd4bf | 1 |
| 28 | 0x6dd4c0 | 0x6dd533 | 29 |
| 29 | 0x6dd534 | 0x6dd53f | 3 |
| 30 | 0x6dd540 | 0x6dd557 | 6 |
| 31 | 0x6dd558 | 0x6dd573 | 7 |
| 32 | 0x6dd574 | 0x6dd577 | 1 |
| 33 | 0x6dd578 | 0x6dd57f | 2 |
| 34 | 0x6dd580 | 0x6dd587 | 2 |
| 35 | 0x6dd588 | 0x6dd593 | 3 |
| 36 | 0x6dd594 | 0x6dd59f | 3 |
| 37 | 0x6dd5a0 | 0x6dd5ab | 3 |
| 38 | 0x6dd5ac | 0x6dd5b3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 13 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 19 | 24 |
| 24 | 25 |
| 21 | 26 |
| 19 | 27 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 37 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleFightingControl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x328e00, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000481, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100002c4, 8) |
| global_write | addr: (unique, 0x100004d9, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100004e9, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    GiveWeaponAtStartOfFight_callee["GiveWeaponAtStartOfFight"]
    ProcessPed -->|"call"| GiveWeaponAtStartOfFight_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ProcessPed -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ProcessPed -->|"call"| SetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    CalcMoveCommand_callee["CalcMoveCommand"]
    ProcessPed -->|"call"| CalcMoveCommand_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6dd21c` | No | No |  |
| `GiveWeaponAtStartOfFight` | `CPed` | `0x328e00` | `0x6dd224` | No | Yes | GiveWeaponAtStartOfFight |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6dd234` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6dd248` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd254` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6dd298` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6dd2f8` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6dd32c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6dd348` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dd394` | No | Yes | RegisterReference |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6dd3b8` | No | Yes | SetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6dd3d8` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd3f0` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6dd47c` | No | Yes | GetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6dd4c0` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6dd518` | No | No |  |
| `CalcMoveCommand` | `CTaskSimpleFightingControl` | `0x6dd5b4` | `0x6dd548` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6dd57c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dd590` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ecf8` | — | — | INDIRECTION | No | Yes |
| `0x8ead78` | — | — | DATA | No | Yes |
| `0x9338b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFightingControl`

```mermaid
classDiagram
    class CTaskSimpleFightingControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int16 m_nComboSet
        CEntity * m_pTargetEntity
        float m_fAttackAngle
        CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933860`
