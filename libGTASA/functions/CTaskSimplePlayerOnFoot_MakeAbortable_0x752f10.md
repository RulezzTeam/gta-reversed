# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752f10` |
| **Signature** | `bool MakeAbortable(CTaskSimplePlayerOnFoot * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x752f10` .. `0x75313f` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:80
DWARF DIE: 103213a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimplePlayerOnFoot * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752f10
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: bool MakeAbortable(CTaskSimplePlayerOnFoot * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Using1stPersonWeaponMode @ 0x31fc90 | CCamera
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:80
   DWARF DIE: 103213a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimplePlayerOnFoot * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimplePlayerOnFoot::MakeAbortable
          (CTaskSimplePlayerOnFoot *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  CTask *pCVar4;
  CEntity *pCVar5;
  
                    /* Unresolved local var: bool bReturn@[???] */
  if (iPriority != 1) {
    if (iPriority != 2) {
      return false;
    }
    pPed->m_pPlayerData->m_moveBlendRatio = 0.0;
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pPed->m_motionAnimGroup,
               ANIM_STD_IDLE,1000.0);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
    pCVar5 = pPed->m_pEntLockOnTarget;
    goto joined_r0x0075305c;
  }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
  pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
  if (pCVar4 != (CTask *)0x0) {
    if (pEvent != (CEvent *)0x0) {
      iVar3 = (*pEvent->_vptr_CEvent[3])(pEvent);
      if (iVar3 < 0x3d) {
        return false;
      }
      iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if (iVar3 == 9) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
        iVar3 = (*pCVar4->_vptr_CTask[5])();
        if ((iVar3 == 0x3fa) || (((byte)pEvent[2].field_0xd >> 1 & 1) != 0)) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
          pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
          (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,pEvent);
          pCVar5 = pPed->m_pEntLockOnTarget;
          goto joined_r0x0075305c;
        }
        goto LAB_00753058;
      }
    }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
    if (pCVar4 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
      uVar2 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,pEvent);
      if ((uVar2 & 1) == 0) {
        return false;
      }
    }
  }
LAB_00753058:
  pCVar5 = pPed->m_pEntLockOnTarget;
joined_r0x0075305c:
  if ((pCVar5 == (CEntity *)0x0) && (((byte)pPed->m_pPlayerData->field_0x48 >> 3 & 1) == 0)) {
    bVar1 = CCamera::Using1stPersonWeaponMode(&TheCamera);
    if (pEvent == (CEvent *)0x0) {
      return true;
    }
    if (!bVar1) {
      return true;
    }
  }
  else if (pEvent == (CEvent *)0x0) {
    return true;
  }
  iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent);
  if ((iVar3 == 9) || (iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar3 == 0x42)) {
                    /* Begin: lexical_block_14
                       Unresolved local var: CEventDamage * pDamageEvent@[???] */
    iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent);
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
    if ((iVar3 == 9) &&
       (((char)pEvent[4].m_iAccumulatedTime == '\0' || (pEvent->field_0xd == '\0')))) {
      if ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
        return true;
      }
      if (((byte)pEvent[2].field_0xd >> 1 & 1) == 0) {
                    /* Begin: inline eWeaponType GetWeaponUsed(CEventDamage * this) */
        iVar3 = *(int *)((long)&pEvent[2]._vptr_CEvent + 4);
        if (iVar3 < 0x30) {
          return true;
        }
        if (iVar3 == 0x34) {
          return true;
        }
      }
    }
    CCamera::ClearPlayerWeaponMode(&TheCamera);
    CWeaponEffects::ClearCrossHair(pPed->m_nPedType);
    CPed::SetWeaponLockOnTarget(pPed,(CEntity *)0x0);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1 | `0x752f28` | **CBRANCH** | `` | `(ram, 0x752f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x752f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x752f30` | **CBRANCH** | `` | `(ram, 0x752f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x752f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x752f34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x752f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x752f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x752f44` | **LOAD** | `(unique, 0x100002b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x752f44` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x752f44` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x752f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x752f44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 13 | `0x752f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x752f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x752f50` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 16 | `0x752f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x752f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x752f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x752f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x752f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x752f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x752f70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x752f70` | **CBRANCH** | `` | `(ram, 0x753058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x752f74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x752f74` | **CBRANCH** | `` | `(ram, 0x753010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x752f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 27 | `0x752f78` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x752f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x752f80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x752f84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x752f8c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x3d, 4)` | Signed integer less-than (<) |
| 32 | `0x752f8c` | **CBRANCH** | `` | `(ram, 0x752f98, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 33 | `0x752f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 34 | `0x752f98` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x752fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x752fa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x752fa4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x752fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 39 | `0x752fac` | **CBRANCH** | `` | `(ram, 0x753010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x752fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x752fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x752fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x752fbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 44 | `0x752fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 45 | `0x752fc0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x752fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x752fc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x752fc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x752fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fa, 4)` | Integer equality comparison (==) |
| 50 | `0x752fd0` | **CBRANCH** | `` | `(ram, 0x752fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x752fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x752fd4` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x752fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x752fd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x752fd8` | **CBRANCH** | `` | `(ram, 0x753058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x752fd8` | **INT_RIGHT** | `(unique, 0x100000d2, 1)` | `(unique, 0x100002b8, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x752fd8` | **INT_AND** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d2, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x752fd8` | **CAST** | `(unique, 0x100002b8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x752fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x752fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x752fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x752fe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 63 | `0x752fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 64 | `0x752fec` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x752ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x752ffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x753000` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 68 | `0x753004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x753004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x753010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x753010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x753018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75301c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 74 | `0x753020` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x753020` | **CBRANCH** | `` | `(ram, 0x753058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x753024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x753024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75302c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x753030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 80 | `0x753034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 81 | `0x753034` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x753044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x753044` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x753048` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 85 | `0x753054` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x753054` | **CBRANCH** | `` | `(ram, 0x753134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x753054` | **INT_AND** | `(unique, 0x100000d4, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 88 | `0x753058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x753058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75305c` | **INT_EQUAL** | `(unique, 0x100002a8, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x75305c` | **CBRANCH** | `` | `(ram, 0x75308c, 1), (unique, 0x100002a8, 1)` | Conditional branch based on boolean condition |
| 92 | `0x75305c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x753060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x753060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x753064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x753064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x753068` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x753068` | **CBRANCH** | `` | `(ram, 0x75308c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x753068` | **INT_RIGHT** | `(unique, 0x100000d8, 1)` | `(unique, 0x100002b9, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x753068` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0x753068` | **CAST** | `(unique, 0x100002b9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x753074` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 103 | `0x753074` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x753080` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x753080` | **CBRANCH** | `` | `(ram, 0x753134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x753084` | **CBRANCH** | `` | `(ram, 0x753090, 1), (unique, 0x100000e4, 1)` | Conditional branch based on boolean condition |
| 107 | `0x753084` | **BOOL_NEGATE** | `(unique, 0x100000e4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 108 | `0x75308c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x75308c` | **CBRANCH** | `` | `(ram, 0x753130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x753090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 111 | `0x753090` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x753098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x753098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x75309c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 115 | `0x7530a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 116 | `0x7530a4` | **CBRANCH** | `` | `(ram, 0x7530c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7530a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 118 | `0x7530a8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7530b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x7530b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7530b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x7530b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 123 | `0x7530bc` | **CBRANCH** | `` | `(ram, 0x753130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7530c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 125 | `0x7530c0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7530c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x7530c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7530cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x7530d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 130 | `0x7530d4` | **CBRANCH** | `` | `(ram, 0x753110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7530d8` | **LOAD** | `(unique, 0x100002ac, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x7530d8` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7530d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7530d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x7530dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x7530dc` | **CBRANCH** | `` | `(ram, 0x7530e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7530e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x7530e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7530e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x7530e4` | **CBRANCH** | `` | `(ram, 0x753110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7530e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x7530e8` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7530e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7530ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x7530ec` | **CBRANCH** | `` | `(ram, 0x753130, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7530f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x7530f0` | **PTRADD** | `(unique, 0x10000232, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7530f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000232, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7530f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 150 | `0x7530f4` | **CBRANCH** | `` | `(ram, 0x753110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7530f4` | **INT_RIGHT** | `(unique, 0x100000da, 1)` | `(unique, 0x100002ba, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x7530f4` | **INT_AND** | `(unique, 0x100000db, 1)` | `(unique, 0x100000da, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x7530f4` | **CAST** | `(unique, 0x100002ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 154 | `0x7530f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x7530f8` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7530f8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7530f8` | **INT_ADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x4, 8)` | Integer addition |
| 158 | `0x7530f8` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 159 | `0x7530f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 160 | `0x753104` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x30, 4)` | Signed integer less-than (<) |
| 161 | `0x753104` | **CBRANCH** | `` | `(ram, 0x753134, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x753108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| 163 | `0x75310c` | **CBRANCH** | `` | `(ram, 0x753134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x753118` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 165 | `0x753118` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x75311c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x75311c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x753120` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 169 | `0x75312c` | **CALL** | `` | `(ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Direct function call |
| 170 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 171 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 172 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 173 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 176 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 178 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 179 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 180 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 181 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 182 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 183 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 184 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 185 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 186 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 187 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 188 | `0x75313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x75313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 365 | 1503 | 1138 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 364 | 1503 | 1139 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 359 | 1503 | 1144 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 67 | 1503 | 1436 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 251 | 252 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 308 | 1433 | 1125 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 347 | 1438 | 1091 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 379 | 380 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 394 | 1444 | 1050 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 193 | 213 | 20 |
| iVar3 | (register, 0x4000, 4) | ? | — | 263 | 274 | 11 |
| iVar3 | (register, 0x4000, 4) | ? | — | 283 | 289 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 315 | 321 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 118 | 124 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 137 | 143 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 157 | 163 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 37 | 12 |
| pPed | (register, 0x4008, 8) | ? | — | 232 | 1462 | 1230 |
| pEvent | (register, 0x4018, 8) | ? | — | 88 | 1459 | 1371 |
| uVar2 | (register, 0x4000, 4) | ? | — | 404 | 1283 | 879 |
| bVar1 | (register, 0x4000, 1) | ? | — | 85 | 1404 | 1319 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFoot * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x75305c | INT_EQUAL@0x75305c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 78

## Decompiler AST

Nodes: 419 | Edges: 418

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752f10 | — |
| block_1 | BlockNode | B1 | 0x752f2c | — |
| block_2 | BlockNode | B2 | 0x752f90 | — |
| block_3 | BlockNode | B3 | 0x752f34 | — |
| block_4 | BlockNode | B4 | 0x752f60 | — |
| block_5 | BlockNode | B5 | 0x752f74 | — |
| block_6 | BlockNode | B6 | 0x752f78 | — |
| block_7 | BlockNode | B7 | 0x752f90 | — |
| block_8 | BlockNode | B8 | 0x752f98 | — |
| block_9 | BlockNode | B9 | 0x752fb0 | — |
| block_10 | BlockNode | B10 | 0x752fd4 | — |
| block_11 | BlockNode | B11 | 0x752fdc | — |
| block_12 | BlockNode | B12 | 0x753010 | — |
| block_13 | BlockNode | B13 | 0x753024 | — |
| block_14 | BlockNode | B14 | 0x753134 | — |
| block_15 | BlockNode | B15 | 0x753058 | — |
| block_16 | BlockNode | B16 | 0x75305c | — |
| block_17 | BlockNode | B17 | 0x753060 | — |
| block_18 | BlockNode | B18 | 0x75308c | — |
| block_19 | BlockNode | B19 | 0x753130 | — |
| block_20 | BlockNode | B20 | 0x75306c | — |
| block_21 | BlockNode | B21 | 0x753134 | — |
| block_22 | BlockNode | B22 | 0x753084 | — |
| block_23 | BlockNode | B23 | 0x753134 | — |
| block_24 | BlockNode | B24 | 0x753090 | — |
| block_25 | BlockNode | B25 | 0x7530a8 | — |
| block_26 | BlockNode | B26 | 0x7530c0 | — |
| block_27 | BlockNode | B27 | 0x7530d8 | — |
| block_28 | BlockNode | B28 | 0x7530e0 | — |
| block_29 | BlockNode | B29 | 0x7530e8 | — |
| block_30 | BlockNode | B30 | 0x753130 | — |
| block_31 | BlockNode | B31 | 0x7530f0 | — |
| block_32 | BlockNode | B32 | 0x7530f8 | — |
| block_33 | BlockNode | B33 | 0x753134 | — |
| block_34 | BlockNode | B34 | 0x753108 | — |
| block_35 | BlockNode | B35 | 0x753134 | — |
| block_36 | BlockNode | B36 | 0x753110 | — |
| block_37 | BlockNode | B37 | 0x753130 | — |
| stmt_0 | StmtNode | assignment | 0x752f20 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x752f28 | 1 |
| expr_3 | ExprNode | None (ram, 0x752f60, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x752f2c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x752f30 | 3 |
| expr_7 | ExprNode | None (ram, 0x752f90, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x752f34 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x752f34 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_12 | StmtNode | store | 0x752f3c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x752f3c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x752f44 | 8 |
| expr_17 | ExprNode | (unique, 0x100002b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x752f44 | 9 |
| expr_19 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x752f44 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x752f44 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752f44 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x752f48 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x752f48 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_30 | StmtNode | call | 0x752f50 | 15 |
| expr_31 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_32 | StmtNode | load | 0x752f54 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x752f54 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8e0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x752f60 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752f60 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x752f68 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x752f6c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x752f70 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x752f70 | 23 |
| expr_47 | ExprNode | None (ram, 0x753058, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x752f74 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x752f74 | 25 |
| expr_51 | ExprNode | None (ram, 0x753010, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x752f78 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752f78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000152, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x752f80 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x752f80 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x752f84 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x752f8c | 31 |
| expr_63 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x752f8c | 32 |
| expr_65 | ExprNode | None (ram, 0x752f98, 1), (unique, 0x2200, 1) | — | — |
| stmt_66 | StmtNode | load | 0x752f98 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x752f98 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x752fa0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752fa0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x752fa4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x752fa8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x752fac | 39 |
| expr_79 | ExprNode | None (ram, 0x753010, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x752fb0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752fb0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x752fb8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x752fbc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x752fc0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x752fc0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x752fc4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x752fc4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x752fc8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x752fcc | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fa, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x752fd0 | 50 |
| expr_101 | ExprNode | None (ram, 0x752fdc, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x752fd4 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x752fd4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x752fd4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0xd, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x752fd8 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d3, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x752fd8 | 55 |
| expr_111 | ExprNode | None (ram, 0x753058, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x752fd8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x100002b8, 1), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x752fd8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000d2, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x752fd8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002b8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | load | 0x752fdc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x752fdc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x752fe4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x752fe8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x752fec | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x752fec | 64 |
| expr_129 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x752ffc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x752ffc | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x753000 | 67 |
| expr_135 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_136 | StmtNode | load | 0x753004 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x753004 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8e0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x753010 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x753010 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x753018 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x75301c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x753020 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x753020 | 75 |
| expr_151 | ExprNode | None (ram, 0x753058, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x753024 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x753024 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75302c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x753030 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x753034 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x753034 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x753044 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x753044 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x753048 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x753054 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d4, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x753054 | 86 |
| expr_173 | ExprNode | None (ram, 0x753134, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x753054 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d4, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | load | 0x753058 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x753058 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75305c | 90 |
| expr_181 | ExprNode | (unique, 0x100002a8, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x75305c | 91 |
| expr_183 | ExprNode | None (ram, 0x75308c, 1), (unique, 0x100002a8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x75305c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_186 | StmtNode | load | 0x753060 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x753060 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_190 | StmtNode | load | 0x753064 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x753064 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x753068 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d9, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x753068 | 98 |
| expr_197 | ExprNode | None (ram, 0x75308c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x753068 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x100002b9, 1), (const, 0x3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x753068 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d8, 1), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x753068 | 101 |
| expr_203 | ExprNode | (unique, 0x100002b9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | call | 0x753074 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc90, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x753074 | 103 |
| expr_207 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x753080 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x753080 | 105 |
| expr_211 | ExprNode | None (ram, 0x753134, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x753084 | 106 |
| expr_213 | ExprNode | None (ram, 0x753090, 1), (unique, 0x100000e4, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x753084 | 107 |
| expr_215 | ExprNode | (unique, 0x100000e4, 1) (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x75308c | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x75308c | 109 |
| expr_219 | ExprNode | None (ram, 0x753130, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x753090 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x753090 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x753098 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x753098 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x75309c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7530a0 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7530a4 | 116 |
| expr_233 | ExprNode | None (ram, 0x7530c0, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x7530a8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7530a8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7530b0 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7530b0 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x7530b4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7530b8 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7530bc | 123 |
| expr_247 | ExprNode | None (ram, 0x753130, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7530c0 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7530c0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7530c8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7530c8 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x7530cc | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7530d0 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7530d4 | 130 |
| expr_261 | ExprNode | None (ram, 0x753110, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x7530d8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ac, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7530d8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000202, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7530d8 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7530d8 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002ac, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7530dc | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x7530dc | 136 |
| expr_273 | ExprNode | None (ram, 0x7530e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | load | 0x7530e0 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7530e0 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7530e4 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x7530e4 | 140 |
| expr_281 | ExprNode | None (ram, 0x753110, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | load | 0x7530e8 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7530e8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7530e8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x150, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7530ec | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7530ec | 145 |
| expr_291 | ExprNode | None (ram, 0x753130, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | load | 0x7530f0 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7530f0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000232, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7530f0 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000232, 8), (const, 0xd, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7530f4 | 149 |
| expr_299 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000db, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x7530f4 | 150 |
| expr_301 | ExprNode | None (ram, 0x753110, 1), (unique, 0x30c00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7530f4 | 151 |
| expr_303 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100002ba, 1), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7530f4 | 152 |
| expr_305 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000da, 1), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7530f4 | 153 |
| expr_307 | ExprNode | (unique, 0x100002ba, 1) (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | load | 0x7530f8 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7530f8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000242, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7530f8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7530f8 | 157 |
| expr_315 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7530f8 | 158 |
| expr_317 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7530f8 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x753104 | 160 |
| expr_321 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x30, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x753104 | 161 |
| expr_323 | ExprNode | None (ram, 0x753134, 1), (unique, 0x2400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x753108 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x34, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x75310c | 163 |
| expr_327 | ExprNode | None (ram, 0x753134, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | call | 0x753118 | 164 |
| expr_329 | ExprNode | None (ram, 0x326160, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x753118 | 165 |
| expr_331 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x75311c | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75311c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_336 | StmtNode | call | 0x753120 | 168 |
| expr_337 | ExprNode | None (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | call | 0x75312c | 169 |
| expr_339 | ExprNode | None (ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | return | 0x75313c | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x75313c | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x75313c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_346 | StmtNode | return | 0x75313c | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x75313c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | return | 0x75313c | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x75313c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | return | 0x75313c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x75313c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | return | 0x75313c | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x75313c | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | return | 0x75313c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x75313c | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | return | 0x75313c | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x75313c | 184 |
| expr_369 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_370 | StmtNode | return | 0x75313c | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x75313c | 186 |
| expr_373 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | return | 0x75313c | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x75313c | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | return | 0x75313c | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752f20 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x752f28 | if ((register, 0x108, 1)) goto (ram, 0x752f60, 1) |  | (ram, 0x752f60, 1), (register, 0x108, 1) | inferred |
| 2 | 0x752f2c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x752f30 | if ((register, 0x108, 1)) goto (ram, 0x752f90, 1) |  | (ram, 0x752f90, 1), (register, 0x108, 1) | inferred |
| 4 | 0x752f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x752f34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 6 | 0x752f3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x752f3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x752f44 | (unique, 0x100002b0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x752f44 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x752f44 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x752f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x20, 8) | inferred |
| 12 | 0x752f44 | (register, 0x4000, 8) = cast((unique, 0x100002b0, 8)) | (register, 0x4000, 8) | (unique, 0x100002b0, 8) | inferred |
| 13 | 0x752f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x752f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 15 | 0x752f50 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 16 | 0x752f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x752f54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8e0, 8) | inferred |
| 18 | 0x752f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x752f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 20 | 0x752f68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x752f6c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 22 | 0x752f70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x752f70 | if ((unique, 0x31600, 1)) goto (ram, 0x753058, 1) |  | (ram, 0x753058, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x752f74 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 25 | 0x752f74 | if ((unique, 0x31600, 1)) goto (ram, 0x753010, 1) |  | (ram, 0x753010, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x752f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 27 | 0x752f78 | (unique, 0x10000152, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x752f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x752f80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 30 | 0x752f84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 31 | 0x752f8c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x3d, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x752f8c | if ((unique, 0x2200, 1)) goto (ram, 0x752f98, 1) |  | (ram, 0x752f98, 1), (unique, 0x2200, 1) | inferred |
| 33 | 0x752f98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 34 | 0x752f98 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x752fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x752fa0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 37 | 0x752fa4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 38 | 0x752fa8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 39 | 0x752fac | if ((register, 0x108, 1)) goto (ram, 0x753010, 1) |  | (ram, 0x753010, 1), (register, 0x108, 1) | inferred |
| 40 | 0x752fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x752fb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 42 | 0x752fb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x752fbc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 44 | 0x752fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 45 | 0x752fc0 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x752fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x752fc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x752fc8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 49 | 0x752fcc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fa, 4) | inferred |
| 50 | 0x752fd0 | if ((register, 0x108, 1)) goto (ram, 0x752fdc, 1) |  | (ram, 0x752fdc, 1), (register, 0x108, 1) | inferred |
| 51 | 0x752fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x752fd4 | (unique, 0x1000017a, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 53 | 0x752fd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0xd, 8) | inferred |
| 54 | 0x752fd8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d3, 1), (const, 0x0, 1) | inferred |
| 55 | 0x752fd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x753058, 1) |  | (ram, 0x753058, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x752fd8 | (unique, 0x100000d2, 1) = int_right((unique, 0x100002b8, 1), (const, 0x1, 4)) | (unique, 0x100000d2, 1) | (unique, 0x100002b8, 1), (const, 0x1, 4) | inferred |
| 57 | 0x752fd8 | (unique, 0x100000d3, 1) = int_and((unique, 0x100000d2, 1), (const, 0x1, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d2, 1), (const, 0x1, 1) | inferred |
| 58 | 0x752fd8 | (unique, 0x100002b8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b8, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x752fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x752fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 61 | 0x752fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x752fe8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 63 | 0x752fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 64 | 0x752fec | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x752ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x752ffc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 67 | 0x753000 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 68 | 0x753004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x753004 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8e0, 8) | inferred |
| 70 | 0x753010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x753010 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 72 | 0x753018 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 73 | 0x75301c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 74 | 0x753020 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x753020 | if ((unique, 0x31600, 1)) goto (ram, 0x753058, 1) |  | (ram, 0x753058, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x753024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x753024 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 78 | 0x75302c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 79 | 0x753030 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 80 | 0x753034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 81 | 0x753034 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x753044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x753044 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 84 | 0x753048 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 85 | 0x753054 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d4, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000d4, 4), (const, 0x0, 4) | inferred |
| 86 | 0x753054 | if ((unique, 0x30c00, 1)) goto (ram, 0x753134, 1) |  | (ram, 0x753134, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x753054 | (unique, 0x100000d4, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100000d4, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 88 | 0x753058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x753058 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8e0, 8) | inferred |
| 90 | 0x75305c | (unique, 0x100002a8, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x75305c | if ((unique, 0x100002a8, 1)) goto (ram, 0x75308c, 1) |  | (ram, 0x75308c, 1), (unique, 0x100002a8, 1) | inferred |
| 92 | 0x75305c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 93 | 0x753060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x753060 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 95 | 0x753064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x753064 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 97 | 0x753068 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d9, 1), (const, 0x0, 1) | inferred |
| 98 | 0x753068 | if ((unique, 0x30c00, 1)) goto (ram, 0x75308c, 1) |  | (ram, 0x75308c, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x753068 | (unique, 0x100000d8, 1) = int_right((unique, 0x100002b9, 1), (const, 0x3, 4)) | (unique, 0x100000d8, 1) | (unique, 0x100002b9, 1), (const, 0x3, 4) | inferred |
| 100 | 0x753068 | (unique, 0x100000d9, 1) = int_and((unique, 0x100000d8, 1), (const, 0x1, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d8, 1), (const, 0x1, 1) | inferred |
| 101 | 0x753068 | (unique, 0x100002b9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b9, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x753074 | (register, 0x4000, 1) = (ram, 0x31fc90, 8)((unique, 0x100000ea, 8)) | (register, 0x4000, 1) | (ram, 0x31fc90, 8), (unique, 0x100000ea, 8) | inferred |
| 103 | 0x753074 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 104 | 0x753080 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 105 | 0x753080 | if ((unique, 0x31600, 1)) goto (ram, 0x753134, 1) |  | (ram, 0x753134, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x753084 | if ((unique, 0x100000e4, 1)) goto (ram, 0x753090, 1) |  | (ram, 0x753090, 1), (unique, 0x100000e4, 1) | inferred |
| 107 | 0x753084 | (unique, 0x100000e4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e4, 1) | (register, 0x4000, 1) | inferred |
| 108 | 0x75308c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 109 | 0x75308c | if ((unique, 0x31600, 1)) goto (ram, 0x753130, 1) |  | (ram, 0x753130, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x753090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 111 | 0x753090 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 112 | 0x753098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x753098 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 114 | 0x75309c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 115 | 0x7530a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 116 | 0x7530a4 | if ((register, 0x108, 1)) goto (ram, 0x7530c0, 1) |  | (ram, 0x7530c0, 1), (register, 0x108, 1) | inferred |
| 117 | 0x7530a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 118 | 0x7530a8 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7530b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x7530b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 121 | 0x7530b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 122 | 0x7530b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 123 | 0x7530bc | if ((register, 0x108, 1)) goto (ram, 0x753130, 1) |  | (ram, 0x753130, 1), (register, 0x108, 1) | inferred |
| 124 | 0x7530c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 125 | 0x7530c0 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7530c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x7530c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 128 | 0x7530cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 129 | 0x7530d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 130 | 0x7530d4 | if ((register, 0x108, 1)) goto (ram, 0x753110, 1) |  | (ram, 0x753110, 1), (register, 0x108, 1) | inferred |
| 131 | 0x7530d8 | (unique, 0x100002ac, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ac, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x7530d8 | (unique, 0x10000202, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000202, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 133 | 0x7530d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 134 | 0x7530d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002ac, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002ac, 4), (const, 0x0, 4) | inferred |
| 135 | 0x7530dc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 136 | 0x7530dc | if ((unique, 0x31500, 1)) goto (ram, 0x7530e8, 1) |  | (ram, 0x7530e8, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x7530e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x7530e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 139 | 0x7530e4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 140 | 0x7530e4 | if ((unique, 0x31300, 1)) goto (ram, 0x753110, 1) |  | (ram, 0x753110, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x7530e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x7530e8 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7530e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x150, 8) | inferred |
| 144 | 0x7530ec | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7530ec | if ((unique, 0x31400, 1)) goto (ram, 0x753130, 1) |  | (ram, 0x753130, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x7530f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x7530f0 | (unique, 0x10000232, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000232, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7530f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000232, 8), (const, 0xd, 8) | inferred |
| 149 | 0x7530f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000db, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000db, 1), (const, 0x0, 1) | inferred |
| 150 | 0x7530f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x753110, 1) |  | (ram, 0x753110, 1), (unique, 0x30c00, 1) | inferred |
| 151 | 0x7530f4 | (unique, 0x100000da, 1) = int_right((unique, 0x100002ba, 1), (const, 0x1, 4)) | (unique, 0x100000da, 1) | (unique, 0x100002ba, 1), (const, 0x1, 4) | inferred |
| 152 | 0x7530f4 | (unique, 0x100000db, 1) = int_and((unique, 0x100000da, 1), (const, 0x1, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000da, 1), (const, 0x1, 1) | inferred |
| 153 | 0x7530f4 | (unique, 0x100002ba, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ba, 1) | (unique, 0x4a100, 1) | inferred |
| 154 | 0x7530f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x7530f8 | (unique, 0x10000242, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000242, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 156 | 0x7530f8 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7530f8 | (unique, 0x100002c3, 8) = (unique, 0x100002bb, 8) + (const, 0x4, 8) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x4, 8) | exact |
| 158 | 0x7530f8 | (unique, 0x100002bb, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000024a, 8) | inferred |
| 159 | 0x7530f8 | (unique, 0xc000, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8) | inferred |
| 160 | 0x753104 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x30, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x30, 4) | inferred |
| 161 | 0x753104 | if ((unique, 0x2400, 1)) goto (ram, 0x753134, 1) |  | (ram, 0x753134, 1), (unique, 0x2400, 1) | inferred |
| 162 | 0x753108 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x34, 4) | inferred |
| 163 | 0x75310c | if ((register, 0x108, 1)) goto (ram, 0x753134, 1) |  | (ram, 0x753134, 1), (register, 0x108, 1) | inferred |
| 164 | 0x753118 | (ram, 0x326160, 8)((unique, 0x100000f2, 8)) |  | (ram, 0x326160, 8), (unique, 0x100000f2, 8) | inferred |
| 165 | 0x753118 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 166 | 0x75311c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x75311c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 168 | 0x753120 | (ram, 0x3230f0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | inferred |
| 169 | 0x75312c | (ram, 0x321e30, 8)((register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 170 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 171 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 172 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 173 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 176 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 178 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 179 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 180 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 181 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 182 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 183 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 184 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 185 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 186 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 187 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 188 | 0x75313c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 189 | 0x75313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x752f10\n0x752f28"]
    BB1["Block 1\n0x752f2c\n0x752f30"]
    BB2["Block 2\n0x752f90\n0x75313c"]
    BB3["Block 3\n0x752f34\n0x752f58"]
    BB4["Block 4\n0x752f60\n0x752f70"]
    BB5["Block 5\n0x752f74\n0x752f74"]
    BB6["Block 6\n0x752f78\n0x752f8c"]
    BB7["Block 7\n0x752f90\n0x75313c"]
    BB8["Block 8\n0x752f98\n0x752fac"]
    BB9["Block 9\n0x752fb0\n0x752fd0"]
    BB10["Block 10\n0x752fd4\n0x752fd8"]
    BB11["Block 11\n0x752fdc\n0x753008"]
    BB12["Block 12\n0x753010\n0x753020"]
    BB13["Block 13\n0x753024\n0x753054"]
    BB14["Block 14\n0x753134\n0x75313c"]
    BB15["Block 15\n0x753058\n0x75305c"]
    BB16["Block 16\n0x75305c\n0x75305c"]
    BB17["Block 17\n0x753060\n0x753068"]
    BB18["Block 18\n0x75308c\n0x75308c"]
    BB19["Block 19\n0x753130\n0x75313c"]
    BB20["Block 20\n0x75306c\n0x753080"]
    BB21["Block 21\n0x753134\n0x75313c"]
    BB22["Block 22\n0x753084\n0x753084"]
    BB23["Block 23\n0x753134\n0x75313c"]
    BB24["Block 24\n0x753090\n0x7530a4"]
    BB25["Block 25\n0x7530a8\n0x7530bc"]
    BB26["Block 26\n0x7530c0\n0x7530d4"]
    BB27["Block 27\n0x7530d8\n0x7530dc"]
    BB28["Block 28\n0x7530e0\n0x7530e4"]
    BB29["Block 29\n0x7530e8\n0x7530ec"]
    BB30["Block 30\n0x753130\n0x75313c"]
    BB31["Block 31\n0x7530f0\n0x7530f4"]
    BB32["Block 32\n0x7530f8\n0x753104"]
    BB33["Block 33\n0x753134\n0x75313c"]
    BB34["Block 34\n0x753108\n0x75310c"]
    BB35["Block 35\n0x753134\n0x75313c"]
    BB36["Block 36\n0x753110\n0x75312c"]
    BB37["Block 37\n0x753130\n0x75313c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB35
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB37
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB35
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB35
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752f10 | 0x752f28 | 0 | 2 |
| 1 | 0x752f2c | 0x752f30 | 1 | 2 |
| 2 | 0x752f90 | 0x75313c | 1 | 0 |
| 3 | 0x752f34 | 0x752f58 | 1 | 1 |
| 4 | 0x752f60 | 0x752f70 | 1 | 2 |
| 5 | 0x752f74 | 0x752f74 | 1 | 2 |
| 6 | 0x752f78 | 0x752f8c | 1 | 2 |
| 7 | 0x752f90 | 0x75313c | 1 | 0 |
| 8 | 0x752f98 | 0x752fac | 1 | 2 |
| 9 | 0x752fb0 | 0x752fd0 | 1 | 2 |
| 10 | 0x752fd4 | 0x752fd8 | 1 | 2 |
| 11 | 0x752fdc | 0x753008 | 2 | 1 |
| 12 | 0x753010 | 0x753020 | 2 | 2 |
| 13 | 0x753024 | 0x753054 | 1 | 2 |
| 14 | 0x753134 | 0x75313c | 1 | 0 |
| 15 | 0x753058 | 0x75305c | 4 | 1 |
| 16 | 0x75305c | 0x75305c | 3 | 2 |
| 17 | 0x753060 | 0x753068 | 1 | 2 |
| 18 | 0x75308c | 0x75308c | 2 | 2 |
| 19 | 0x753130 | 0x75313c | 1 | 0 |
| 20 | 0x75306c | 0x753080 | 1 | 2 |
| 21 | 0x753134 | 0x75313c | 1 | 0 |
| 22 | 0x753084 | 0x753084 | 1 | 2 |
| 23 | 0x753134 | 0x75313c | 1 | 0 |
| 24 | 0x753090 | 0x7530a4 | 2 | 2 |
| 25 | 0x7530a8 | 0x7530bc | 1 | 2 |
| 26 | 0x7530c0 | 0x7530d4 | 2 | 2 |
| 27 | 0x7530d8 | 0x7530dc | 1 | 2 |
| 28 | 0x7530e0 | 0x7530e4 | 1 | 2 |
| 29 | 0x7530e8 | 0x7530ec | 2 | 2 |
| 30 | 0x753130 | 0x75313c | 1 | 0 |
| 31 | 0x7530f0 | 0x7530f4 | 1 | 2 |
| 32 | 0x7530f8 | 0x753104 | 1 | 2 |
| 33 | 0x753134 | 0x75313c | 1 | 0 |
| 34 | 0x753108 | 0x75310c | 1 | 2 |
| 35 | 0x753134 | 0x75313c | 1 | 0 |
| 36 | 0x753110 | 0x75312c | 4 | 1 |
| 37 | 0x753130 | 0x75313c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x752f10\n0x752f2b"]
    BB1["Block 1\n0x752f2c\n0x752f33"]
    BB2["Block 2\n0x752f34\n0x752f5b"]
    BB3["Block 3\n0x752f5c\n0x752f5f"]
    BB4["Block 4\n0x752f60\n0x752f73"]
    BB5["Block 5\n0x752f74\n0x752f77"]
    BB6["Block 6\n0x752f78\n0x752f8f"]
    BB7["Block 7\n0x752f90\n0x752f97"]
    BB8["Block 8\n0x752f98\n0x752faf"]
    BB9["Block 9\n0x752fb0\n0x752fd3"]
    BB10["Block 10\n0x752fd4\n0x752fdb"]
    BB11["Block 11\n0x752fdc\n0x75300b"]
    BB12["Block 12\n0x75300c\n0x75300f"]
    BB13["Block 13\n0x753010\n0x753023"]
    BB14["Block 14\n0x753024\n0x753057"]
    BB15["Block 15\n0x753058\n0x75305f"]
    BB16["Block 16\n0x753060\n0x75306b"]
    BB17["Block 17\n0x75306c\n0x753083"]
    BB18["Block 18\n0x753084\n0x753087"]
    BB19["Block 19\n0x753088\n0x75308b"]
    BB20["Block 20\n0x75308c\n0x75308f"]
    BB21["Block 21\n0x753090\n0x7530a7"]
    BB22["Block 22\n0x7530a8\n0x7530bf"]
    BB23["Block 23\n0x7530c0\n0x7530d7"]
    BB24["Block 24\n0x7530d8\n0x7530df"]
    BB25["Block 25\n0x7530e0\n0x7530e7"]
    BB26["Block 26\n0x7530e8\n0x7530ef"]
    BB27["Block 27\n0x7530f0\n0x7530f7"]
    BB28["Block 28\n0x7530f8\n0x753107"]
    BB29["Block 29\n0x753108\n0x75310f"]
    BB30["Block 30\n0x753110\n0x75312f"]
    BB31["Block 31\n0x753130\n0x753133"]
    BB32["Block 32\n0x753134\n0x75313f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB16
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB32
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752f10 | 0x752f2b | 7 |
| 1 | 0x752f2c | 0x752f33 | 2 |
| 2 | 0x752f34 | 0x752f5b | 10 |
| 3 | 0x752f5c | 0x752f5f | 1 |
| 4 | 0x752f60 | 0x752f73 | 5 |
| 5 | 0x752f74 | 0x752f77 | 1 |
| 6 | 0x752f78 | 0x752f8f | 6 |
| 7 | 0x752f90 | 0x752f97 | 2 |
| 8 | 0x752f98 | 0x752faf | 6 |
| 9 | 0x752fb0 | 0x752fd3 | 9 |
| 10 | 0x752fd4 | 0x752fdb | 2 |
| 11 | 0x752fdc | 0x75300b | 12 |
| 12 | 0x75300c | 0x75300f | 1 |
| 13 | 0x753010 | 0x753023 | 5 |
| 14 | 0x753024 | 0x753057 | 13 |
| 15 | 0x753058 | 0x75305f | 2 |
| 16 | 0x753060 | 0x75306b | 3 |
| 17 | 0x75306c | 0x753083 | 6 |
| 18 | 0x753084 | 0x753087 | 1 |
| 19 | 0x753088 | 0x75308b | 1 |
| 20 | 0x75308c | 0x75308f | 1 |
| 21 | 0x753090 | 0x7530a7 | 6 |
| 22 | 0x7530a8 | 0x7530bf | 6 |
| 23 | 0x7530c0 | 0x7530d7 | 6 |
| 24 | 0x7530d8 | 0x7530df | 2 |
| 25 | 0x7530e0 | 0x7530e7 | 2 |
| 26 | 0x7530e8 | 0x7530ef | 2 |
| 27 | 0x7530f0 | 0x7530f7 | 2 |
| 28 | 0x7530f8 | 0x753107 | 4 |
| 29 | 0x753108 | 0x75310f | 2 |
| 30 | 0x753110 | 0x75312f | 8 |
| 31 | 0x753130 | 0x753133 | 1 |
| 32 | 0x753134 | 0x75313f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |
| 4 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 20 |
| 20 | 22 |
| 16 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 31 |
| 31 | 32 |
| 32 | 34 |
| 0 | 35 |
| 26 | 36 |
| 16 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFoot * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fc90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| call_arg | callee: (ram, 0x3230f0, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    Using1stPersonWeaponMode_callee["Using1stPersonWeaponMode"]
    MakeAbortable -->|"call"| Using1stPersonWeaponMode_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    MakeAbortable -->|"call"| ClearPlayerWeaponMode_callee
    ClearCrossHair_callee["ClearCrossHair"]
    MakeAbortable -->|"call"| ClearCrossHair_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    MakeAbortable -->|"call"| SetWeaponLockOnTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x752f50` | No | Yes | BlendAnimation |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x752f6c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x752f84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x752fa4` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x752fbc` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x752fc8` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x752fe8` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x753000` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75301c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x753030` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x753048` | Yes | No |  |
| `Using1stPersonWeaponMode` | `CCamera` | `0x31fc90` | `0x753074` | No | Yes | Using1stPersonWeaponMode |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75309c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7530b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7530cc` | Yes | No |  |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x753118` | No | Yes | ClearPlayerWeaponMode |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` | `0x753120` | No | Yes | ClearCrossHair |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x75312c` | No | Yes | SetWeaponLockOnTarget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883be0` | — | — | INDIRECTION | No | Yes |
| `0x8ff050` | — | — | DATA | No | Yes |
| `0x93ace8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
