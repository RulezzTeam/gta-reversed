# Function: `GetWeapon`

> **Qualified Name:** `CPad::GetWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd9d0` |
| **Signature** | `Int32 GetWeapon(CPad * this, CPed * pPed, bool bShoulderPossible)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x5dd9d0` .. `0x5ddcfb` |

## Function Metadata

**Comment:**

Pad.cpp:2934
DWARF DIE: a13614
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 GetWeapon(CPad * this, CPed * pPed, bool bShoulderPossible)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd9d0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int32 GetWeapon(CPad * this, CPed * pPed, bool bShoulderPossible)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsTargetingActive @ 0x32ce70 | CCamera
 * CALLEE: IsLockOnMode @ 0x31e8f0 | MobileSettings
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsFreeAimMode @ 0x31aaf0 | MobileSettings
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2934
   DWARF DIE: a13614
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 GetWeapon(CPad * this, CPed * pPed, bool bShoulderPossible) */

Int32 __thiscall CPad::GetWeapon(CPad *this,CPed *pPed,bool bShoulderPossible)

{
  eWeaponType eVar1;
  bool bVar2;
  bool bVar3;
  HIDInputType HVar4;
  CPlayerPed *pCVar5;
  CTask *pCVar6;
  CTaskSimpleJetPack *pCVar7;
  int iVar8;
  
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  if (this->bDisablePlayerFireWeapon != '\0') {
    return 0;
  }
                    /* Begin: inline bool PlayerIsEnteringCar(void) */
  pCVar5 = FindPlayerPed(-1);
  if (pCVar5 == (CPlayerPed *)0x0) {
    if (pPed == (CPed *)0x0) {
      return 0;
    }
  }
  else {
    pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar6 = CTaskManager::FindActiveTaskByType
                       (&((pCVar5->super_CPed).m_pPedIntelligence)->m_taskManager,0x2bd);
    if (pCVar6 != (CTask *)0x0) {
      return 0;
    }
    pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar6 = CTaskManager::FindActiveTaskByType
                       (&((pCVar5->super_CPed).m_pPedIntelligence)->m_taskManager,700);
    if (pPed == (CPed *)0x0) {
      return 0;
    }
    if (pCVar6 != (CTask *)0x0) {
      return 0;
    }
  }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  iVar8 = 0;
                    /* Begin: lexical_block_2
                       Unresolved local var: int nUsesAttackButton@[???]
                       Unresolved local var: bool bCarryingItem@[???]
                       Begin: inline int WeaponUsesAttackButton(CPed * pPlayerPed)
                       Begin: lexical_block_2_0_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
  eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  if (eVar1 < WEAPONTYPE_PARACHUTE) {
    if ((1L << ((ulong)eVar1 & 0x3f) & 0x6a000070000U) == 0) {
      if ((1L << ((ulong)eVar1 & 0x3f) & 0x310000000000U) != 0) {
        iVar8 = 2;
      }
    }
    else {
      iVar8 = 1;
    }
  }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar6 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x133);
  if ((iVar8 != 0) && (pCVar6 == (CTask *)0x0)) {
    if (iVar8 == 2) {
      bVar2 = CTouchInterface::IsReleased(WIDGET_ATTACK,(CVector2D *)0x0,1);
      if (!bVar2) {
        return 0;
      }
      return 0xff;
    }
    if (iVar8 != 1) {
      return 0;
    }
    bVar2 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1);
    if (bVar2) {
      return 0xff;
    }
    return 0;
  }
  bVar2 = CCamera::IsTargetingActive(&TheCamera);
  if (!bVar2) {
    return 0;
  }
  bVar2 = MobileSettings::IsLockOnMode();
  if ((!bVar2) && (HVar4 = CHID::GetInputType(), HVar4 != HID_INPUT_TYPE_JOYPAD)) {
    bVar2 = MobileSettings::IsFreeAimMode();
    if (!bVar2) {
      return 0;
    }
                    /* Begin: lexical_block_2_8 - Disjoint
                       Unresolved local var: bool bVCPressed@[???]
                       Unresolved local var: bool bVCAltPressed@[???]
                       Begin: inline bool WeaponUsesTargetingButton(void) */
    pCVar5 = FindPlayerPed(-1);
    if (pCVar5 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_2_8_0_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
      pCVar5 = FindPlayerPed(-1);
      eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].
              m_eWeaponType;
      if ((eVar1 < WEAPONTYPE_PARACHUTE) && ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) != 0))
      {
        bVar2 = CTouchInterface::IsReleased(WIDGET_VC_SHOOT,(CVector2D *)0x0,1);
        goto LAB_005ddc84;
      }
    }
    bVar2 = CTouchInterface::IsTouched(WIDGET_VC_SHOOT,(CVector2D *)0x0,1);
LAB_005ddc84:
                    /* Begin: inline bool WeaponUsesTargetingButton(void) */
    pCVar5 = FindPlayerPed(-1);
    if (pCVar5 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_2_8_1_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
      pCVar5 = FindPlayerPed(-1);
      eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].
              m_eWeaponType;
      if ((eVar1 < WEAPONTYPE_PARACHUTE) && ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) != 0))
      {
        bVar3 = CTouchInterface::IsReleased(WIDGET_VC_SHOOT_ALT,(CVector2D *)0x0,1);
        if (bVar2 == false && !bVar3) {
          return 0;
        }
        return 0xff;
      }
    }
    bVar3 = CTouchInterface::IsTouched(WIDGET_VC_SHOOT_ALT,(CVector2D *)0x0,1);
    if (bVar2 == false && !bVar3) {
      return 0;
    }
    return 0xff;
  }
                    /* Begin: inline bool WeaponUsesTargetingButton(void) */
  if ((pPed->m_pEntLockOnTarget == (CEntity *)0x0) &&
     (pCVar5 = FindPlayerPed(-1), pCVar5 != (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_2_5_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
    pCVar5 = FindPlayerPed(-1);
    eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].m_eWeaponType;
    if ((eVar1 < WEAPONTYPE_PARACHUTE) && ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) != 0)) {
                    /* Begin: inline bool WeaponUsesTargetingButton(void) */
      pCVar5 = FindPlayerPed(-1);
      if (pCVar5 == (CPlayerPed *)0x0) {
        return 0;
      }
                    /* Begin: lexical_block_2_6_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
      pCVar5 = FindPlayerPed(-1);
      eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].
              m_eWeaponType;
      if (WEAPONTYPE_INFRARED < eVar1) {
        return 0;
      }
      if ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) == 0) {
        return 0;
      }
                    /* Begin: lexical_block_2_7
                       Unresolved local var: bool bVCPressed@[???]
                       Unresolved local var: bool bVCAltPressed@[???] */
      bVar2 = CTouchInterface::IsReleased(WIDGET_VC_SHOOT,(CVector2D *)0x0,1);
      bVar3 = CTouchInterface::IsReleased(WIDGET_VC_SHOOT_ALT,(CVector2D *)0x0,1);
      if (bVar2) {
        return 0xff;
      }
      goto LAB_005ddc68;
    }
  }
                    /* Begin: lexical_block_2_4 - Disjoint
                       Unresolved local var: bool bJetpackButton@[???] */
  pCVar7 = CPedIntelligence::GetTaskJetPack(pPed->m_pPedIntelligence);
  if (pCVar7 == (CTaskSimpleJetPack *)0x0) {
    bVar2 = false;
  }
  else {
    bVar2 = CTouchInterface::IsTouched(WIDGET_VC_SHOOT_ALT,(CVector2D *)0x0,1);
  }
  bVar3 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1);
  if (bVar2 != false) {
    return 0xff;
  }
LAB_005ddc68:
  if (bVar3 != false) {
    return 0xff;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd9dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd9dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd9e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dd9e4` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd9e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dd9e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12f, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dd9ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5dd9ec` | **CBRANCH** | `` | `(ram, 0x5dda00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 19 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 45 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 47 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 49 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 51 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 52 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 53 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x5dd9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 55 | `0x5dd9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x5dda04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x5dda08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x5dda08` | **CBRANCH** | `` | `(ram, 0x5dda54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5dda10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 60 | `0x5dda14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x5dda14` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5dda14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5dda1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5dda20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 65 | `0x5dda24` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x5dda24` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5dda2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 68 | `0x5dda30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5dda30` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5dda30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5dda38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5dda3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 73 | `0x5dda48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x5dda48` | **CBRANCH** | `` | `(ram, 0x5dd9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5dda4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x5dda4c` | **CBRANCH** | `` | `(ram, 0x5dda58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5dda54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x5dda54` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5dda58` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x5dda58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 81 | `0x5dda58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5dda5c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x5dda64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 84 | `0x5dda64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x5dda64` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5dda64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5dda64` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5dda6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 89 | `0x5dda6c` | **CBRANCH** | `` | `(ram, 0x5ddaa8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5dda78` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 91 | `0x5dda78` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 92 | `0x5dda80` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6a000070000, 8)` | Bitwise AND |
| 93 | `0x5dda84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x5dda84` | **CBRANCH** | `` | `(ram, 0x5dda90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5dda88` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 96 | `0x5dda8c` | **BRANCH** | `` | `(ram, 0x5ddaa8, 1)` | Unconditional jump to target address |
| 97 | `0x5dda94` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 98 | `0x5dda94` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 99 | `0x5dda9c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x310000000000, 8)` | Bitwise AND |
| 100 | `0x5ddaa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x5ddaa0` | **CBRANCH** | `` | `(ram, 0x5ddaa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5ddaa4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 103 | `0x5ddaa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x5ddaa8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5ddaa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5ddab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5ddab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 108 | `0x5ddab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x5ddab8` | **CBRANCH** | `` | `(ram, 0x5ddae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5ddabc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x5ddabc` | **CBRANCH** | `` | `(ram, 0x5ddae8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5ddac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 113 | `0x5ddac4` | **CBRANCH** | `` | `(ram, 0x5ddb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5ddac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 115 | `0x5ddacc` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5ddadc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 117 | `0x5ddae0` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5ddaf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x10000149, 8)` | Direct function call |
| 119 | `0x5ddaf0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5ddaf4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 121 | `0x5ddaf4` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5ddaf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e8f0, 8)` | Direct function call |
| 123 | `0x5ddafc` | **CBRANCH** | `` | `(ram, 0x5ddb0c, 1), (unique, 0x10000133, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5ddafc` | **BOOL_NEGATE** | `(unique, 0x10000133, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 125 | `0x5ddb00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 126 | `0x5ddb04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 127 | `0x5ddb08` | **CBRANCH** | `` | `(ram, 0x5ddbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5ddb0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x5ddb0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5ddb10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x5ddb10` | **CBRANCH** | `` | `(ram, 0x5ddb50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5ddb14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x5ddb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5ddb18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x5ddb1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x5ddb1c` | **CBRANCH** | `` | `(ram, 0x5ddc50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5ddb2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 138 | `0x5ddb34` | **BRANCH** | `` | `(ram, 0x5ddc54, 1)` | Unconditional jump to target address |
| 139 | `0x5ddb44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 140 | `0x5ddb48` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x10000366, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5ddb48` | **BOOL_NEGATE** | `(unique, 0x10000366, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 142 | `0x5ddb54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 143 | `0x5ddb58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x5ddb58` | **CBRANCH** | `` | `(ram, 0x5ddb14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5ddb60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 146 | `0x5ddb64` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x5ddb64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 148 | `0x5ddb64` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5ddb64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d9, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5ddb6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 151 | `0x5ddb6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x5ddb6c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5ddb6c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x100001f1, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5ddb6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5ddb6c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5ddb74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 157 | `0x5ddb74` | **CBRANCH** | `` | `(ram, 0x5ddb14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5ddb7c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 159 | `0x5ddb7c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 160 | `0x5ddb84` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 161 | `0x5ddb88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x5ddb88` | **CBRANCH** | `` | `(ram, 0x5ddb14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5ddb90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 164 | `0x5ddb94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x5ddb94` | **CBRANCH** | `` | `(ram, 0x5dd9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5ddb9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 167 | `0x5ddba0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x5ddba0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 169 | `0x5ddba0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5ddba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000201, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5ddba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 172 | `0x5ddba8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x5ddba8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5ddba8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000219, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5ddba8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5ddba8` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5ddbb4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2d, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 178 | `0x5ddbb4` | **CBRANCH** | `` | `(ram, 0x5dd9f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5ddbbc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 180 | `0x5ddbbc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 181 | `0x5ddbc4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 182 | `0x5ddbc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 183 | `0x5ddbc8` | **CBRANCH** | `` | `(ram, 0x5dd9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5ddbd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 185 | `0x5ddbec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 186 | `0x5ddbf0` | **CBRANCH** | `` | `(ram, 0x5ddc68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5ddbf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aaf0, 8)` | Direct function call |
| 188 | `0x5ddbfc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 189 | `0x5ddbfc` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5ddc04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 191 | `0x5ddc08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x5ddc08` | **CBRANCH** | `` | `(ram, 0x5ddc74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5ddc10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 194 | `0x5ddc14` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x5ddc14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 196 | `0x5ddc14` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5ddc14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000229, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5ddc1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 199 | `0x5ddc1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x5ddc1c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5ddc1c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000241, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5ddc1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5ddc1c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5ddc24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 205 | `0x5ddc24` | **CBRANCH** | `` | `(ram, 0x5ddc74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5ddc2c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 207 | `0x5ddc2c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 208 | `0x5ddc34` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 209 | `0x5ddc38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x5ddc38` | **CBRANCH** | `` | `(ram, 0x5ddc74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5ddc48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 212 | `0x5ddc4c` | **BRANCH** | `` | `(ram, 0x5ddc84, 1)` | Unconditional jump to target address |
| 213 | `0x5ddc50` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x5ddc54` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4000, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5ddc60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 216 | `0x5ddc64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4098, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 217 | `0x5ddc64` | **CBRANCH** | `` | `(ram, 0x5ddc6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5ddc68` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x5ddc68` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5ddc68` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5ddc80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 222 | `0x5ddc84` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5ddc8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 224 | `0x5ddc90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x5ddc90` | **CBRANCH** | `` | `(ram, 0x5ddce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5ddc98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 227 | `0x5ddc9c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x5ddc9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 229 | `0x5ddc9c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5ddc9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000251, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5ddca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 232 | `0x5ddca4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x5ddca4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5ddca4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000269, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5ddca4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000301, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5ddca4` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5ddcac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 238 | `0x5ddcac` | **CBRANCH** | `` | `(ram, 0x5ddce0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5ddcb4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 240 | `0x5ddcb4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 241 | `0x5ddcbc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 242 | `0x5ddcc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 243 | `0x5ddcc0` | **CBRANCH** | `` | `(ram, 0x5ddce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5ddcd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 245 | `0x5ddcd8` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x1000036e, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5ddcd8` | **INT_EQUAL** | `(unique, 0x10000127, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 247 | `0x5ddcd8` | **BOOL_AND** | `(unique, 0x1000036e, 1)` | `(unique, 0x10000127, 1), (unique, 0x10000370, 1)` | Boolean AND |
| 248 | `0x5ddcd8` | **BOOL_NEGATE** | `(unique, 0x10000370, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 249 | `0x5ddcec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 250 | `0x5ddcf4` | **CBRANCH** | `` | `(ram, 0x5dd9f0, 1), (unique, 0x10000371, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5ddcf4` | **INT_EQUAL** | `(unique, 0x10000129, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 252 | `0x5ddcf4` | **BOOL_AND** | `(unique, 0x10000371, 1)` | `(unique, 0x10000129, 1), (unique, 0x10000373, 1)` | Boolean AND |
| 253 | `0x5ddcf4` | **BOOL_NEGATE** | `(unique, 0x10000373, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (register, 0x40a0, 4) | ? | — | 144 | 1467 | 1323 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 1466 | 1467 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 1467 | 1469 | 2 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 1467 | 1468 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 66 | 67 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 83 | 89 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 143 | 146 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 235 | 236 | 1 |
| HVar4 | (register, 0x4000, 4) | ? | — | 215 | 221 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 54 | 1699 | 1645 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 71 | 1702 | 1631 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 374 | 375 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 379 | 1727 | 1348 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 423 | 424 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 428 | 1732 | 1304 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 264 | 265 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 269 | 1717 | 1448 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 306 | 307 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 311 | 1722 | 1411 |
| bVar2 | (register, 0x4000, 1) | ? | — | 175 | 180 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 190 | 1827 | 1637 |
| bVar2 | (register, 0x4000, 1) | ? | — | 201 | 204 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 208 | 1672 | 1464 |
| bVar2 | (register, 0x4000, 1) | ? | — | 366 | 369 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1497 | 1502 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 418 | 1497 | 1079 |
| bVar2 | (register, 0x4000, 1) | ? | — | 493 | 1497 | 1004 |
| bVar2 | (register, 0x4000, 1) | ? | — | 242 | 1694 | 1452 |
| bVar2 | (register, 0x4000, 1) | ? | — | 352 | 363 | 11 |
| bVar2 | (register, 0x4098, 1) | ? | — | 252 | 1694 | 1442 |
| bVar2 | (register, 0x4098, 1) | ? | — | 1694 | 1695 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 467 | 1837 | 1370 |
| bVar3 | (register, 0x4000, 1) | ? | — | 480 | 1840 | 1360 |
| bVar3 | (register, 0x4000, 1) | ? | — | 257 | 1491 | 1234 |
| bVar3 | (register, 0x4000, 1) | ? | — | 249 | 1491 | 1242 |
| bVar3 | (register, 0x4000, 1) | ? | — | 358 | 1491 | 1133 |
| bShoulderPossible | (register, 0x4010, 1) | ? | — | — | — | — |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 106 | 119 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 392 | 405 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 441 | 454 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 282 | 295 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 324 | 339 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 87 | 1713 | 1626 |
| this | (register, 0x4000, 8) | ? | — | 1697 | 1698 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bShoulderPossible | bool | 1 |
| pPed | CPed * | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| HVar4 | HIDInputType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x40a0, 4) | 0x5ddaa8 | INT_NOTEQUAL@0x5ddab8, INT_EQUAL@0x5ddac0, INT_NOTEQUAL@0x5ddac8 |
| bVar2 | (register, 0x4000, 1) | 0x5ddc84 | INT_EQUAL@0x5ddcd8, INT_EQUAL@0x5ddcf4 |
| bVar2 | (register, 0x4098, 1) | 0x5ddc54 | INT_NOTEQUAL@0x5ddc64 |
| bVar3 | (register, 0x4000, 1) | 0x5ddc68 | INT_NOTEQUAL@0x5ddc68 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 106

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd9d0 | — |
| block_1 | BlockNode | B1 | 0x5dd9f0 | — |
| block_2 | BlockNode | B2 | 0x5dd9e8 | — |
| block_3 | BlockNode | B3 | 0x5dd9f0 | — |
| block_4 | BlockNode | B4 | 0x5dda00 | — |
| block_5 | BlockNode | B5 | 0x5dda54 | — |
| block_6 | BlockNode | B6 | 0x5dd9f0 | — |
| block_7 | BlockNode | B7 | 0x5dda0c | — |
| block_8 | BlockNode | B8 | 0x5dd9f0 | — |
| block_9 | BlockNode | B9 | 0x5dda28 | — |
| block_10 | BlockNode | B10 | 0x5dd9f4 | — |
| block_11 | BlockNode | B11 | 0x5dda4c | — |
| block_12 | BlockNode | B12 | 0x5dd9f4 | — |
| block_13 | BlockNode | B13 | 0x5dda58 | — |
| block_14 | BlockNode | B14 | 0x5dda70 | — |
| block_15 | BlockNode | B15 | 0x5dda90 | — |
| block_16 | BlockNode | B16 | 0x5ddaa4 | — |
| block_17 | BlockNode | B17 | 0x5dda88 | — |
| block_18 | BlockNode | B18 | 0x5ddaa8 | — |
| block_19 | BlockNode | B19 | 0x5ddabc | — |
| block_20 | BlockNode | B20 | 0x5ddac0 | — |
| block_21 | BlockNode | B21 | 0x5ddac8 | — |
| block_22 | BlockNode | B22 | 0x5dd9f0 | — |
| block_23 | BlockNode | B23 | 0x5ddad0 | — |
| block_24 | BlockNode | B24 | 0x5dd9f0 | — |
| block_25 | BlockNode | B25 | 0x5dd9f4 | — |
| block_26 | BlockNode | B26 | 0x5ddb38 | — |
| block_27 | BlockNode | B27 | 0x5dd9f4 | — |
| block_28 | BlockNode | B28 | 0x5dd9f0 | — |
| block_29 | BlockNode | B29 | 0x5ddae8 | — |
| block_30 | BlockNode | B30 | 0x5dd9f0 | — |
| block_31 | BlockNode | B31 | 0x5ddaf8 | — |
| block_32 | BlockNode | B32 | 0x5ddb00 | — |
| block_33 | BlockNode | B33 | 0x5ddbf8 | — |
| block_34 | BlockNode | B34 | 0x5dd9f0 | — |
| block_35 | BlockNode | B35 | 0x5ddc00 | — |
| block_36 | BlockNode | B36 | 0x5ddc0c | — |
| block_37 | BlockNode | B37 | 0x5ddc28 | — |
| block_38 | BlockNode | B38 | 0x5ddc74 | — |
| block_39 | BlockNode | B39 | 0x5ddc3c | — |
| block_40 | BlockNode | B40 | 0x5ddc84 | — |
| block_41 | BlockNode | B41 | 0x5ddc94 | — |
| block_42 | BlockNode | B42 | 0x5ddcb0 | — |
| block_43 | BlockNode | B43 | 0x5ddcc4 | — |
| block_44 | BlockNode | B44 | 0x5dd9f4 | — |
| block_45 | BlockNode | B45 | 0x5dd9f0 | — |
| block_46 | BlockNode | B46 | 0x5ddce0 | — |
| block_47 | BlockNode | B47 | 0x5dd9f4 | — |
| block_48 | BlockNode | B48 | 0x5dd9f0 | — |
| block_49 | BlockNode | B49 | 0x5ddb0c | — |
| block_50 | BlockNode | B50 | 0x5ddb50 | — |
| block_51 | BlockNode | B51 | 0x5ddb5c | — |
| block_52 | BlockNode | B52 | 0x5ddb78 | — |
| block_53 | BlockNode | B53 | 0x5ddb14 | — |
| block_54 | BlockNode | B54 | 0x5ddc50 | — |
| block_55 | BlockNode | B55 | 0x5ddb20 | — |
| block_56 | BlockNode | B56 | 0x5ddc54 | — |
| block_57 | BlockNode | B57 | 0x5dd9f4 | — |
| block_58 | BlockNode | B58 | 0x5ddb8c | — |
| block_59 | BlockNode | B59 | 0x5dd9f4 | — |
| block_60 | BlockNode | B60 | 0x5ddb98 | — |
| block_61 | BlockNode | B61 | 0x5dd9f4 | — |
| block_62 | BlockNode | B62 | 0x5ddbb8 | — |
| block_63 | BlockNode | B63 | 0x5dd9f4 | — |
| block_64 | BlockNode | B64 | 0x5ddbcc | — |
| block_65 | BlockNode | B65 | 0x5dd9f4 | — |
| block_66 | BlockNode | B66 | 0x5ddc68 | — |
| block_67 | BlockNode | B67 | 0x5dd9f0 | — |
| block_68 | BlockNode | B68 | 0x5dd9f4 | — |
| stmt_0 | StmtNode | load | 0x5dd9dc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd9dc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd9e4 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd9e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd9f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dd9e8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd9e8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd9ec | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dd9ec | 7 |
| expr_15 | ExprNode | None (ram, 0x5dda00, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5dd9fc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd9fc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd9fc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x5dd9fc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dd9fc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x5dd9fc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd9fc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5dd9fc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dd9fc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | return | 0x5dd9fc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dd9fc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_38 | StmtNode | return | 0x5dd9fc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd9fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x5dd9fc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dd9fc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x5dd9fc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dd9fc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x5dd9fc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dd9fc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x5dd9fc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dd9fc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | return | 0x5dd9fc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dd9fc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5dd9fc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dd9fc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | return | 0x5dd9fc | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dd9fc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | return | 0x5dd9fc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dd9fc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | return | 0x5dd9fc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dd9fc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | return | 0x5dd9fc | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dd9fc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | return | 0x5dd9fc | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dd9fc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | return | 0x5dd9fc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dd9fc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_90 | StmtNode | return | 0x5dd9fc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dd9fc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_94 | StmtNode | return | 0x5dd9fc | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dd9fc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_98 | StmtNode | return | 0x5dd9fc | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dd9fc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_102 | StmtNode | return | 0x5dd9fc | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dd9fc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_106 | StmtNode | return | 0x5dd9fc | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dd9fc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_110 | StmtNode | return | 0x5dd9fc | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x5dda04 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dda08 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5dda08 | 58 |
| expr_117 | ExprNode | None (ram, 0x5dda54, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5dda10 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5dda14 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dda14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dda14 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x538, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dda1c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x5dda20 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd... | — | — |
| stmt_130 | StmtNode | assignment | 0x5dda24 | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x5dda24 | 66 |
| expr_133 | ExprNode | None (ram, 0x5dd9f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | call | 0x5dda2c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5dda30 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dda30 | 69 |
| expr_139 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dda30 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dda38 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x5dda3c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc... | — | — |
| stmt_146 | StmtNode | assignment | 0x5dda48 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x5dda48 | 74 |
| expr_149 | ExprNode | None (ram, 0x5dd9f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dda4c | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x5dda4c | 76 |
| expr_153 | ExprNode | None (ram, 0x5dda58, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dda54 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5dda54 | 78 |
| expr_157 | ExprNode | None (ram, 0x5dd9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x5dda58 | 79 |
| expr_159 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dda58 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dda58 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dda5c | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x5dda64 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dda64 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dda64 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dda64 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x5dda64 | 87 |
| expr_175 | ExprNode | (unique, 0x10000311, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dda6c | 88 |
| expr_177 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5dda6c | 89 |
| expr_179 | ExprNode | None (ram, 0x5ddaa8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dda78 | 90 |
| expr_181 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dda78 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dda80 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6a000070000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dda84 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x5dda84 | 94 |
| expr_189 | ExprNode | None (ram, 0x5dda90, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dda88 | 95 |
| expr_191 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5dda8c | 96 |
| expr_193 | ExprNode | None (ram, 0x5ddaa8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dda94 | 97 |
| expr_195 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dda94 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5dda9c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x310000000000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ddaa0 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5ddaa0 | 101 |
| expr_203 | ExprNode | None (ram, 0x5ddaa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ddaa4 | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | load | 0x5ddaa8 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ddaa8 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x5ddaa8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ddab0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x5ddab4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133... | — | — |
| stmt_216 | StmtNode | assignment | 0x5ddab8 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5ddab8 | 109 |
| expr_219 | ExprNode | None (ram, 0x5ddae8, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ddabc | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5ddabc | 111 |
| expr_223 | ExprNode | None (ram, 0x5ddae8, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ddac0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5ddac4 | 113 |
| expr_227 | ExprNode | None (ram, 0x5ddb38, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ddac8 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5ddacc | 115 |
| expr_231 | ExprNode | None (ram, 0x5dd9f0, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | call | 0x5ddadc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_234 | StmtNode | branch | 0x5ddae0 | 117 |
| expr_235 | ExprNode | None (ram, 0x5dd9f0, 1), (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | call | 0x5ddaf0 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x32ce70, 8), (unique, 0x10000149, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ddaf0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ddaf4 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x5ddaf4 | 121 |
| expr_243 | ExprNode | None (ram, 0x5dd9f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | call | 0x5ddaf8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (ram, 0x31e8f0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x5ddafc | 123 |
| expr_247 | ExprNode | None (ram, 0x5ddb0c, 1), (unique, 0x10000133, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ddafc | 124 |
| expr_249 | ExprNode | (unique, 0x10000133, 1) (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | call | 0x5ddb00 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ddb04 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x5ddb08 | 127 |
| expr_255 | ExprNode | None (ram, 0x5ddbf8, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x5ddb0c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ddb0c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8e0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ddb10 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x5ddb10 | 131 |
| expr_263 | ExprNode | None (ram, 0x5ddb50, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5ddb14 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ddb14 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_268 | StmtNode | call | 0x5ddb18 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ddb1c | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x5ddb1c | 136 |
| expr_273 | ExprNode | None (ram, 0x5ddc50, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | call | 0x5ddb2c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), ... | — | — |
| stmt_276 | StmtNode | branch | 0x5ddb34 | 138 |
| expr_277 | ExprNode | None (ram, 0x5ddc54, 1) | — | — |
| stmt_278 | StmtNode | call | 0x5ddb44 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_280 | StmtNode | branch | 0x5ddb48 | 140 |
| expr_281 | ExprNode | None (ram, 0x5dd9f0, 1), (unique, 0x10000366, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ddb48 | 141 |
| expr_283 | ExprNode | (unique, 0x10000366, 1) (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | call | 0x5ddb54 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ddb58 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x5ddb58 | 144 |
| expr_289 | ExprNode | None (ram, 0x5ddb14, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | call | 0x5ddb60 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_292 | StmtNode | load | 0x5ddb64 | 146 |
| expr_293 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ddb64 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ddb64 | 148 |
| expr_297 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ddb64 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d9, 8), (const, 0x8dc, 8) | — | — |
| stmt_300 | StmtNode | load | 0x5ddb6c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ddb6c | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ddb6c | 152 |
| expr_305 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ddb6c | 153 |
| expr_307 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100001f1, 8), (const, 0x730, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ddb6c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x5ddb6c | 155 |
| expr_311 | ExprNode | (unique, 0x10000339, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ddb74 | 156 |
| expr_313 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x5ddb74 | 157 |
| expr_315 | ExprNode | None (ram, 0x5ddb14, 1), (unique, 0x1d00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ddb7c | 158 |
| expr_317 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ddb7c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ddb84 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x381e00000000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ddb88 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x5ddb88 | 162 |
| expr_325 | ExprNode | None (ram, 0x5ddb14, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | call | 0x5ddb90 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ddb94 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x5ddb94 | 165 |
| expr_331 | ExprNode | None (ram, 0x5dd9f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | call | 0x5ddb9c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_334 | StmtNode | load | 0x5ddba0 | 167 |
| expr_335 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ddba0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ddba0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ddba0 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000201, 8), (const, 0x8dc, 8) | — | — |
| stmt_342 | StmtNode | load | 0x5ddba8 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ddba8 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ddba8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ddba8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000219, 8), (const, 0x730, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ddba8 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_352 | StmtNode | assignment | 0x5ddba8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000341, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ddbb4 | 177 |
| expr_355 | ExprNode | (unique, 0x1d00, 1) (const, 0x2d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x5ddbb4 | 178 |
| expr_357 | ExprNode | None (ram, 0x5dd9f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ddbbc | 179 |
| expr_359 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ddbbc | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ddbc4 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x381e00000000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ddbc8 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x5ddbc8 | 183 |
| expr_367 | ExprNode | None (ram, 0x5dd9f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | call | 0x5ddbd8 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), ... | — | — |
| stmt_370 | StmtNode | call | 0x5ddbec | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), ... | — | — |
| stmt_372 | StmtNode | branch | 0x5ddbf0 | 186 |
| expr_373 | ExprNode | None (ram, 0x5ddc68, 1), (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | call | 0x5ddbf8 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (ram, 0x31aaf0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ddbfc | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x5ddbfc | 189 |
| expr_379 | ExprNode | None (ram, 0x5dd9f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | call | 0x5ddc04 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ddc08 | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x5ddc08 | 192 |
| expr_385 | ExprNode | None (ram, 0x5ddc74, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | call | 0x5ddc10 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_388 | StmtNode | load | 0x5ddc14 | 194 |
| expr_389 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ddc14 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ddc14 | 196 |
| expr_393 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ddc14 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000229, 8), (const, 0x8dc, 8) | — | — |
| stmt_396 | StmtNode | load | 0x5ddc1c | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5ddc1c | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ddc1c | 200 |
| expr_401 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ddc1c | 201 |
| expr_403 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000241, 8), (const, 0x730, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ddc1c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x5ddc1c | 203 |
| expr_407 | ExprNode | (unique, 0x10000349, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ddc24 | 204 |
| expr_409 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5ddc24 | 205 |
| expr_411 | ExprNode | None (ram, 0x5ddc74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ddc2c | 206 |
| expr_413 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ddc2c | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5ddc34 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x381e00000000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ddc38 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x5ddc38 | 210 |
| expr_421 | ExprNode | None (ram, 0x5ddc74, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | call | 0x5ddc48 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), ... | — | — |
| stmt_424 | StmtNode | branch | 0x5ddc4c | 212 |
| expr_425 | ExprNode | None (ram, 0x5ddc84, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5ddc50 | 213 |
| expr_427 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5ddc54 | 214 |
| expr_429 | ExprNode | (register, 0x4098, 1) (register, 0x4000, 1), (register, 0x4098, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd9dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd9dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd9e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd9e4 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dd9e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dd9e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12f, 8) | inferred |
| 6 | 0x5dd9ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dd9ec | if ((unique, 0x31500, 1)) goto (ram, 0x5dda00, 1) |  | (ram, 0x5dda00, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 19 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 45 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 47 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 49 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 51 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 52 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 53 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x5dd9fc | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 55 | 0x5dd9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x5dda04 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x5dda08 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5dda08 | if ((unique, 0x31600, 1)) goto (ram, 0x5dda54, 1) |  | (ram, 0x5dda54, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x5dda10 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 60 | 0x5dda14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x5dda14 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5dda14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x538, 8) | inferred |
| 63 | 0x5dda1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5dda20 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 65 | 0x5dda24 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5dda24 | if ((unique, 0x31400, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x5dda2c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 68 | 0x5dda30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x5dda30 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5dda30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x538, 8) | inferred |
| 71 | 0x5dda38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5dda3c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4) | inferred |
| 73 | 0x5dda48 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5dda48 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd9f4, 1) |  | (ram, 0x5dd9f4, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x5dda4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5dda4c | if ((unique, 0x31600, 1)) goto (ram, 0x5dda58, 1) |  | (ram, 0x5dda58, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x5dda54 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5dda54 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x5dda58 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x5dda58 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 81 | 0x5dda58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 82 | 0x5dda5c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x5dda64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 84 | 0x5dda64 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x5dda64 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 86 | 0x5dda64 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 87 | 0x5dda64 | (unique, 0x10000311, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5dda6c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 89 | 0x5dda6c | if ((unique, 0x1d00, 1)) goto (ram, 0x5ddaa8, 1) |  | (ram, 0x5ddaa8, 1), (unique, 0x1d00, 1) | inferred |
| 90 | 0x5dda78 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 91 | 0x5dda78 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 92 | 0x5dda80 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x6a000070000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6a000070000, 8) | inferred |
| 93 | 0x5dda84 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5dda84 | if ((unique, 0x31600, 1)) goto (ram, 0x5dda90, 1) |  | (ram, 0x5dda90, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x5dda88 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 96 | 0x5dda8c | branch((ram, 0x5ddaa8, 1)) |  | (ram, 0x5ddaa8, 1) | inferred |
| 97 | 0x5dda94 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 98 | 0x5dda94 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 99 | 0x5dda9c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x310000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x310000000000, 8) | inferred |
| 100 | 0x5ddaa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5ddaa0 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddaa8, 1) |  | (ram, 0x5ddaa8, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x5ddaa4 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 103 | 0x5ddaa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x5ddaa8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 105 | 0x5ddaa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 106 | 0x5ddab0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5ddab4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 108 | 0x5ddab8 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 109 | 0x5ddab8 | if ((unique, 0x31500, 1)) goto (ram, 0x5ddae8, 1) |  | (ram, 0x5ddae8, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x5ddabc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5ddabc | if ((unique, 0x31400, 1)) goto (ram, 0x5ddae8, 1) |  | (ram, 0x5ddae8, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x5ddac0 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 113 | 0x5ddac4 | if ((register, 0x108, 1)) goto (ram, 0x5ddb38, 1) |  | (ram, 0x5ddb38, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5ddac8 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 115 | 0x5ddacc | if ((register, 0x108, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (register, 0x108, 1) | inferred |
| 116 | 0x5ddadc | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 117 | 0x5ddae0 | if ((register, 0x4000, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (register, 0x4000, 1) | inferred |
| 118 | 0x5ddaf0 | (register, 0x4000, 1) = (ram, 0x32ce70, 8)((unique, 0x10000149, 8)) | (register, 0x4000, 1) | (ram, 0x32ce70, 8), (unique, 0x10000149, 8) | inferred |
| 119 | 0x5ddaf0 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 120 | 0x5ddaf4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 121 | 0x5ddaf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x5ddaf8 | (register, 0x4000, 1) = (ram, 0x31e8f0, 8)() | (register, 0x4000, 1) | (ram, 0x31e8f0, 8) | inferred |
| 123 | 0x5ddafc | if ((unique, 0x10000133, 1)) goto (ram, 0x5ddb0c, 1) |  | (ram, 0x5ddb0c, 1), (unique, 0x10000133, 1) | inferred |
| 124 | 0x5ddafc | (unique, 0x10000133, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000133, 1) | (register, 0x4000, 1) | inferred |
| 125 | 0x5ddb00 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 126 | 0x5ddb04 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 127 | 0x5ddb08 | if ((register, 0x108, 1)) goto (ram, 0x5ddbf8, 1) |  | (ram, 0x5ddbf8, 1), (register, 0x108, 1) | inferred |
| 128 | 0x5ddb0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x5ddb0c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8e0, 8) | inferred |
| 130 | 0x5ddb10 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5ddb10 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddb50, 1) |  | (ram, 0x5ddb50, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x5ddb14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x5ddb14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 134 | 0x5ddb18 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x5ddb1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5ddb1c | if ((unique, 0x31600, 1)) goto (ram, 0x5ddc50, 1) |  | (ram, 0x5ddc50, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x5ddb2c | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 138 | 0x5ddb34 | branch((ram, 0x5ddc54, 1)) |  | (ram, 0x5ddc54, 1) | inferred |
| 139 | 0x5ddb44 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 140 | 0x5ddb48 | if ((unique, 0x10000366, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x10000366, 1) | inferred |
| 141 | 0x5ddb48 | (unique, 0x10000366, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000366, 1) | (register, 0x4000, 1) | inferred |
| 142 | 0x5ddb54 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 143 | 0x5ddb58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5ddb58 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddb14, 1) |  | (ram, 0x5ddb14, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x5ddb60 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 146 | 0x5ddb64 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x5ddb64 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 148 | 0x5ddb64 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5ddb64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d9, 8), (const, 0x8dc, 8) | inferred |
| 150 | 0x5ddb6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 151 | 0x5ddb6c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 152 | 0x5ddb6c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5ddb6c | (unique, 0x100002a1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x730, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100001f1, 8), (const, 0x730, 8) | inferred |
| 154 | 0x5ddb6c | (unique, 0xc000, 8) = ptradd((unique, 0x100002a1, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 155 | 0x5ddb6c | (unique, 0x10000339, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5ddb74 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 157 | 0x5ddb74 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ddb14, 1) |  | (ram, 0x5ddb14, 1), (unique, 0x1d00, 1) | inferred |
| 158 | 0x5ddb7c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 159 | 0x5ddb7c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 160 | 0x5ddb84 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 161 | 0x5ddb88 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5ddb88 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddb14, 1) |  | (ram, 0x5ddb14, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x5ddb90 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 164 | 0x5ddb94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5ddb94 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd9f4, 1) |  | (ram, 0x5dd9f4, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x5ddb9c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 167 | 0x5ddba0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x5ddba0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 169 | 0x5ddba0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5ddba0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000201, 8), (const, 0x8dc, 8) | inferred |
| 171 | 0x5ddba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 172 | 0x5ddba8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 173 | 0x5ddba8 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5ddba8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x730, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000219, 8), (const, 0x730, 8) | inferred |
| 175 | 0x5ddba8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002c1, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 176 | 0x5ddba8 | (unique, 0x10000341, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5ddbb4 | (unique, 0x1d00, 1) = int_less((const, 0x2d, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x2d, 4), (unique, 0x48f00, 4) | inferred |
| 178 | 0x5ddbb4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5dd9f4, 1) |  | (ram, 0x5dd9f4, 1), (unique, 0x1d00, 1) | inferred |
| 179 | 0x5ddbbc | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 180 | 0x5ddbbc | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 181 | 0x5ddbc4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 182 | 0x5ddbc8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5ddbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd9f4, 1) |  | (ram, 0x5dd9f4, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x5ddbd8 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 185 | 0x5ddbec | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 186 | 0x5ddbf0 | if ((register, 0x4000, 1)) goto (ram, 0x5ddc68, 1) |  | (ram, 0x5ddc68, 1), (register, 0x4000, 1) | inferred |
| 187 | 0x5ddbf8 | (register, 0x4000, 1) = (ram, 0x31aaf0, 8)() | (register, 0x4000, 1) | (ram, 0x31aaf0, 8) | inferred |
| 188 | 0x5ddbfc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 189 | 0x5ddbfc | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x5ddc04 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 191 | 0x5ddc08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5ddc08 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddc74, 1) |  | (ram, 0x5ddc74, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x5ddc10 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 194 | 0x5ddc14 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x5ddc14 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 196 | 0x5ddc14 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5ddc14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000229, 8), (const, 0x8dc, 8) | inferred |
| 198 | 0x5ddc1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 199 | 0x5ddc1c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 200 | 0x5ddc1c | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5ddc1c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x730, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000241, 8), (const, 0x730, 8) | inferred |
| 202 | 0x5ddc1c | (unique, 0xc000, 8) = ptradd((unique, 0x100002e1, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 203 | 0x5ddc1c | (unique, 0x10000349, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5ddc24 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 205 | 0x5ddc24 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ddc74, 1) |  | (ram, 0x5ddc74, 1), (unique, 0x1d00, 1) | inferred |
| 206 | 0x5ddc2c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 207 | 0x5ddc2c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 208 | 0x5ddc34 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 209 | 0x5ddc38 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5ddc38 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddc74, 1) |  | (ram, 0x5ddc74, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x5ddc48 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 212 | 0x5ddc4c | branch((ram, 0x5ddc84, 1)) |  | (ram, 0x5ddc84, 1) | inferred |
| 213 | 0x5ddc50 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x5ddc54 | (register, 0x4098, 1) = phi((register, 0x4000, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4000, 1), (register, 0x4098, 1) | inferred |
| 215 | 0x5ddc60 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 216 | 0x5ddc64 | (unique, 0x30c00, 1) = int_notequal((register, 0x4098, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x4098, 1), (const, 0x0, 1) | inferred |
| 217 | 0x5ddc64 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ddc6c, 1) |  | (ram, 0x5ddc6c, 1), (unique, 0x30c00, 1) | inferred |
| 218 | 0x5ddc68 | (unique, 0x30c00, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 219 | 0x5ddc68 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x30c00, 1) | inferred |
| 220 | 0x5ddc68 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 221 | 0x5ddc80 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 222 | 0x5ddc84 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 223 | 0x5ddc8c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 224 | 0x5ddc90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5ddc90 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddce0, 1) |  | (ram, 0x5ddce0, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x5ddc98 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 227 | 0x5ddc9c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x5ddc9c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 229 | 0x5ddc9c | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5ddc9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000251, 8), (const, 0x8dc, 8) | inferred |
| 231 | 0x5ddca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 232 | 0x5ddca4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 233 | 0x5ddca4 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5ddca4 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x730, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000269, 8), (const, 0x730, 8) | inferred |
| 235 | 0x5ddca4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000301, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000301, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 236 | 0x5ddca4 | (unique, 0x10000351, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5ddcac | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 238 | 0x5ddcac | if ((unique, 0x1d00, 1)) goto (ram, 0x5ddce0, 1) |  | (ram, 0x5ddce0, 1), (unique, 0x1d00, 1) | inferred |
| 239 | 0x5ddcb4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 240 | 0x5ddcb4 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 241 | 0x5ddcbc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 242 | 0x5ddcc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5ddcc0 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddce0, 1) |  | (ram, 0x5ddce0, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x5ddcd0 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 245 | 0x5ddcd8 | if ((unique, 0x1000036e, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x1000036e, 1) | inferred |
| 246 | 0x5ddcd8 | (unique, 0x10000127, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000127, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 247 | 0x5ddcd8 | (unique, 0x1000036e, 1) = bool_and((unique, 0x10000127, 1), (unique, 0x10000370, 1)) | (unique, 0x1000036e, 1) | (unique, 0x10000127, 1), (unique, 0x10000370, 1) | inferred |
| 248 | 0x5ddcd8 | (unique, 0x10000370, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000370, 1) | (register, 0x4000, 1) | inferred |
| 249 | 0x5ddcec | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 250 | 0x5ddcf4 | if ((unique, 0x10000371, 1)) goto (ram, 0x5dd9f0, 1) |  | (ram, 0x5dd9f0, 1), (unique, 0x10000371, 1) | inferred |
| 251 | 0x5ddcf4 | (unique, 0x10000129, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000129, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 252 | 0x5ddcf4 | (unique, 0x10000371, 1) = bool_and((unique, 0x10000129, 1), (unique, 0x10000373, 1)) | (unique, 0x10000371, 1) | (unique, 0x10000129, 1), (unique, 0x10000373, 1) | inferred |
| 253 | 0x5ddcf4 | (unique, 0x10000373, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000373, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd9d0\n0x5dd9e4"]
    BB1["Block 1\n0x5dd9f0\n0x5dd9fc"]
    BB2["Block 2\n0x5dd9e8\n0x5dd9ec"]
    BB3["Block 3\n0x5dd9f0\n0x5dd9fc"]
    BB4["Block 4\n0x5dda00\n0x5dda08"]
    BB5["Block 5\n0x5dda54\n0x5dda54"]
    BB6["Block 6\n0x5dd9f0\n0x5dd9fc"]
    BB7["Block 7\n0x5dda0c\n0x5dda24"]
    BB8["Block 8\n0x5dd9f0\n0x5dd9fc"]
    BB9["Block 9\n0x5dda28\n0x5dda48"]
    BB10["Block 10\n0x5dd9f4\n0x5dd9fc"]
    BB11["Block 11\n0x5dda4c\n0x5dda4c"]
    BB12["Block 12\n0x5dd9f4\n0x5dd9fc"]
    BB13["Block 13\n0x5dda58\n0x5dda6c"]
    BB14["Block 14\n0x5dda70\n0x5dda84"]
    BB15["Block 15\n0x5dda90\n0x5ddaa0"]
    BB16["Block 16\n0x5ddaa4\n0x5ddaa4"]
    BB17["Block 17\n0x5dda88\n0x5dda8c"]
    BB18["Block 18\n0x5ddaa8\n0x5ddab8"]
    BB19["Block 19\n0x5ddabc\n0x5ddabc"]
    BB20["Block 20\n0x5ddac0\n0x5ddac4"]
    BB21["Block 21\n0x5ddac8\n0x5ddacc"]
    BB22["Block 22\n0x5dd9f0\n0x5dd9fc"]
    BB23["Block 23\n0x5ddad0\n0x5ddae0"]
    BB24["Block 24\n0x5dd9f0\n0x5dd9fc"]
    BB25["Block 25\n0x5dd9f4\n0x5ddc70"]
    BB26["Block 26\n0x5ddb38\n0x5ddb48"]
    BB27["Block 27\n0x5dd9f4\n0x5ddc70"]
    BB28["Block 28\n0x5dd9f0\n0x5dd9fc"]
    BB29["Block 29\n0x5ddae8\n0x5ddaf4"]
    BB30["Block 30\n0x5dd9f0\n0x5dd9fc"]
    BB31["Block 31\n0x5ddaf8\n0x5ddafc"]
    BB32["Block 32\n0x5ddb00\n0x5ddb08"]
    BB33["Block 33\n0x5ddbf8\n0x5ddbfc"]
    BB34["Block 34\n0x5dd9f0\n0x5dd9fc"]
    BB35["Block 35\n0x5ddc00\n0x5ddc08"]
    BB36["Block 36\n0x5ddc0c\n0x5ddc24"]
    BB37["Block 37\n0x5ddc28\n0x5ddc38"]
    BB38["Block 38\n0x5ddc74\n0x5ddc80"]
    BB39["Block 39\n0x5ddc3c\n0x5ddc4c"]
    BB40["Block 40\n0x5ddc84\n0x5ddc90"]
    BB41["Block 41\n0x5ddc94\n0x5ddcac"]
    BB42["Block 42\n0x5ddcb0\n0x5ddcc0"]
    BB43["Block 43\n0x5ddcc4\n0x5ddcd8"]
    BB44["Block 44\n0x5dd9f4\n0x5ddc70"]
    BB45["Block 45\n0x5dd9f0\n0x5dd9fc"]
    BB46["Block 46\n0x5ddce0\n0x5ddcf4"]
    BB47["Block 47\n0x5dd9f4\n0x5ddc70"]
    BB48["Block 48\n0x5dd9f0\n0x5dd9fc"]
    BB49["Block 49\n0x5ddb0c\n0x5ddb10"]
    BB50["Block 50\n0x5ddb50\n0x5ddb58"]
    BB51["Block 51\n0x5ddb5c\n0x5ddb74"]
    BB52["Block 52\n0x5ddb78\n0x5ddb88"]
    BB53["Block 53\n0x5ddb14\n0x5ddb1c"]
    BB54["Block 54\n0x5ddc50\n0x5ddc50"]
    BB55["Block 55\n0x5ddb20\n0x5ddb34"]
    BB56["Block 56\n0x5ddc54\n0x5ddc64"]
    BB57["Block 57\n0x5dd9f4\n0x5ddc70"]
    BB58["Block 58\n0x5ddb8c\n0x5ddb94"]
    BB59["Block 59\n0x5dd9f4\n0x5dd9fc"]
    BB60["Block 60\n0x5ddb98\n0x5ddbb4"]
    BB61["Block 61\n0x5dd9f4\n0x5dd9fc"]
    BB62["Block 62\n0x5ddbb8\n0x5ddbc8"]
    BB63["Block 63\n0x5dd9f4\n0x5dd9fc"]
    BB64["Block 64\n0x5ddbcc\n0x5ddbf0"]
    BB65["Block 65\n0x5dd9f4\n0x5ddc70"]
    BB66["Block 66\n0x5ddc68\n0x5ddc68"]
    BB67["Block 67\n0x5dd9f0\n0x5dd9fc"]
    BB68["Block 68\n0x5dd9f4\n0x5ddc70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB67
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB67
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB67
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB67
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB68
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB68
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB67
    BB23 -->|"branch false"| BB67
    BB23 -->|"branch true"| BB68
    BB26 -->|"branch false"| BB68
    BB26 -->|"branch true"| BB67
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB67
    BB31 -->|"branch false"| BB49
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB67
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB68
    BB43 -->|"branch true"| BB67
    BB46 -->|"branch false"| BB68
    BB46 -->|"branch true"| BB67
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB58
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB66
    BB56 -->|"branch true"| BB68
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB68
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB68
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB68
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB68
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd9d0 | 0x5dd9e4 | 0 | 2 |
| 1 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 2 | 0x5dd9e8 | 0x5dd9ec | 1 | 2 |
| 3 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 4 | 0x5dda00 | 0x5dda08 | 1 | 2 |
| 5 | 0x5dda54 | 0x5dda54 | 1 | 2 |
| 6 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 7 | 0x5dda0c | 0x5dda24 | 1 | 2 |
| 8 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 9 | 0x5dda28 | 0x5dda48 | 1 | 2 |
| 10 | 0x5dd9f4 | 0x5dd9fc | 1 | 0 |
| 11 | 0x5dda4c | 0x5dda4c | 1 | 2 |
| 12 | 0x5dd9f4 | 0x5dd9fc | 1 | 0 |
| 13 | 0x5dda58 | 0x5dda6c | 2 | 2 |
| 14 | 0x5dda70 | 0x5dda84 | 1 | 2 |
| 15 | 0x5dda90 | 0x5ddaa0 | 1 | 2 |
| 16 | 0x5ddaa4 | 0x5ddaa4 | 1 | 1 |
| 17 | 0x5dda88 | 0x5dda8c | 1 | 1 |
| 18 | 0x5ddaa8 | 0x5ddab8 | 4 | 2 |
| 19 | 0x5ddabc | 0x5ddabc | 1 | 2 |
| 20 | 0x5ddac0 | 0x5ddac4 | 1 | 2 |
| 21 | 0x5ddac8 | 0x5ddacc | 1 | 2 |
| 22 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 23 | 0x5ddad0 | 0x5ddae0 | 1 | 2 |
| 24 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 25 | 0x5dd9f4 | 0x5ddc70 | 1 | 0 |
| 26 | 0x5ddb38 | 0x5ddb48 | 1 | 2 |
| 27 | 0x5dd9f4 | 0x5ddc70 | 1 | 0 |
| 28 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 29 | 0x5ddae8 | 0x5ddaf4 | 2 | 2 |
| 30 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 31 | 0x5ddaf8 | 0x5ddafc | 1 | 2 |
| 32 | 0x5ddb00 | 0x5ddb08 | 1 | 2 |
| 33 | 0x5ddbf8 | 0x5ddbfc | 1 | 2 |
| 34 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 35 | 0x5ddc00 | 0x5ddc08 | 1 | 2 |
| 36 | 0x5ddc0c | 0x5ddc24 | 1 | 2 |
| 37 | 0x5ddc28 | 0x5ddc38 | 1 | 2 |
| 38 | 0x5ddc74 | 0x5ddc80 | 3 | 1 |
| 39 | 0x5ddc3c | 0x5ddc4c | 1 | 1 |
| 40 | 0x5ddc84 | 0x5ddc90 | 2 | 2 |
| 41 | 0x5ddc94 | 0x5ddcac | 1 | 2 |
| 42 | 0x5ddcb0 | 0x5ddcc0 | 1 | 2 |
| 43 | 0x5ddcc4 | 0x5ddcd8 | 1 | 2 |
| 44 | 0x5dd9f4 | 0x5ddc70 | 1 | 0 |
| 45 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 46 | 0x5ddce0 | 0x5ddcf4 | 3 | 2 |
| 47 | 0x5dd9f4 | 0x5ddc70 | 1 | 0 |
| 48 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 49 | 0x5ddb0c | 0x5ddb10 | 2 | 2 |
| 50 | 0x5ddb50 | 0x5ddb58 | 1 | 2 |
| 51 | 0x5ddb5c | 0x5ddb74 | 1 | 2 |
| 52 | 0x5ddb78 | 0x5ddb88 | 1 | 2 |
| 53 | 0x5ddb14 | 0x5ddb1c | 4 | 2 |
| 54 | 0x5ddc50 | 0x5ddc50 | 1 | 1 |
| 55 | 0x5ddb20 | 0x5ddb34 | 1 | 1 |
| 56 | 0x5ddc54 | 0x5ddc64 | 2 | 2 |
| 57 | 0x5dd9f4 | 0x5ddc70 | 1 | 0 |
| 58 | 0x5ddb8c | 0x5ddb94 | 1 | 2 |
| 59 | 0x5dd9f4 | 0x5dd9fc | 1 | 0 |
| 60 | 0x5ddb98 | 0x5ddbb4 | 1 | 2 |
| 61 | 0x5dd9f4 | 0x5dd9fc | 1 | 0 |
| 62 | 0x5ddbb8 | 0x5ddbc8 | 1 | 2 |
| 63 | 0x5dd9f4 | 0x5dd9fc | 1 | 0 |
| 64 | 0x5ddbcc | 0x5ddbf0 | 1 | 2 |
| 65 | 0x5dd9f4 | 0x5ddc70 | 1 | 0 |
| 66 | 0x5ddc68 | 0x5ddc68 | 2 | 2 |
| 67 | 0x5dd9f0 | 0x5dd9fc | 1 | 0 |
| 68 | 0x5dd9f4 | 0x5ddc70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd9d0\n0x5dd9e7"]
    BB1["Block 1\n0x5dd9e8\n0x5dd9ef"]
    BB2["Block 2\n0x5dd9f0\n0x5dd9f3"]
    BB3["Block 3\n0x5dd9f4\n0x5dd9ff"]
    BB4["Block 4\n0x5dda00\n0x5dda0b"]
    BB5["Block 5\n0x5dda0c\n0x5dda27"]
    BB6["Block 6\n0x5dda28\n0x5dda4b"]
    BB7["Block 7\n0x5dda4c\n0x5dda4f"]
    BB8["Block 8\n0x5dda50\n0x5dda53"]
    BB9["Block 9\n0x5dda54\n0x5dda57"]
    BB10["Block 10\n0x5dda58\n0x5dda6f"]
    BB11["Block 11\n0x5dda70\n0x5dda87"]
    BB12["Block 12\n0x5dda88\n0x5dda8f"]
    BB13["Block 13\n0x5dda90\n0x5ddaa3"]
    BB14["Block 14\n0x5ddaa4\n0x5ddaa7"]
    BB15["Block 15\n0x5ddaa8\n0x5ddabb"]
    BB16["Block 16\n0x5ddabc\n0x5ddabf"]
    BB17["Block 17\n0x5ddac0\n0x5ddac7"]
    BB18["Block 18\n0x5ddac8\n0x5ddacf"]
    BB19["Block 19\n0x5ddad0\n0x5ddae3"]
    BB20["Block 20\n0x5ddae4\n0x5ddae7"]
    BB21["Block 21\n0x5ddae8\n0x5ddaf7"]
    BB22["Block 22\n0x5ddaf8\n0x5ddaff"]
    BB23["Block 23\n0x5ddb00\n0x5ddb0b"]
    BB24["Block 24\n0x5ddb0c\n0x5ddb13"]
    BB25["Block 25\n0x5ddb14\n0x5ddb1f"]
    BB26["Block 26\n0x5ddb20\n0x5ddb37"]
    BB27["Block 27\n0x5ddb38\n0x5ddb4b"]
    BB28["Block 28\n0x5ddb4c\n0x5ddb4f"]
    BB29["Block 29\n0x5ddb50\n0x5ddb5b"]
    BB30["Block 30\n0x5ddb5c\n0x5ddb77"]
    BB31["Block 31\n0x5ddb78\n0x5ddb8b"]
    BB32["Block 32\n0x5ddb8c\n0x5ddb97"]
    BB33["Block 33\n0x5ddb98\n0x5ddbb7"]
    BB34["Block 34\n0x5ddbb8\n0x5ddbcb"]
    BB35["Block 35\n0x5ddbcc\n0x5ddbf3"]
    BB36["Block 36\n0x5ddbf4\n0x5ddbf7"]
    BB37["Block 37\n0x5ddbf8\n0x5ddbff"]
    BB38["Block 38\n0x5ddc00\n0x5ddc0b"]
    BB39["Block 39\n0x5ddc0c\n0x5ddc27"]
    BB40["Block 40\n0x5ddc28\n0x5ddc3b"]
    BB41["Block 41\n0x5ddc3c\n0x5ddc4f"]
    BB42["Block 42\n0x5ddc50\n0x5ddc53"]
    BB43["Block 43\n0x5ddc54\n0x5ddc67"]
    BB44["Block 44\n0x5ddc68\n0x5ddc6b"]
    BB45["Block 45\n0x5ddc6c\n0x5ddc73"]
    BB46["Block 46\n0x5ddc74\n0x5ddc83"]
    BB47["Block 47\n0x5ddc84\n0x5ddc93"]
    BB48["Block 48\n0x5ddc94\n0x5ddcaf"]
    BB49["Block 49\n0x5ddcb0\n0x5ddcc3"]
    BB50["Block 50\n0x5ddcc4\n0x5ddcdb"]
    BB51["Block 51\n0x5ddcdc\n0x5ddcdf"]
    BB52["Block 52\n0x5ddce0\n0x5ddcf7"]
    BB53["Block 53\n0x5ddcf8\n0x5ddcfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB45
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB42
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB43
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB45
    BB29 -->|"CONDITIONAL JUMP"| BB25
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB25
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB25
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB3
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB3
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB3
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB45
    BB37 -->|"CONDITIONAL JUMP"| BB2
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB2
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB3
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB2
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB45
    BB52 -->|"CONDITIONAL JUMP"| BB2
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd9d0 | 0x5dd9e7 | 6 |
| 1 | 0x5dd9e8 | 0x5dd9ef | 2 |
| 2 | 0x5dd9f0 | 0x5dd9f3 | 1 |
| 3 | 0x5dd9f4 | 0x5dd9ff | 3 |
| 4 | 0x5dda00 | 0x5dda0b | 3 |
| 5 | 0x5dda0c | 0x5dda27 | 7 |
| 6 | 0x5dda28 | 0x5dda4b | 9 |
| 7 | 0x5dda4c | 0x5dda4f | 1 |
| 8 | 0x5dda50 | 0x5dda53 | 1 |
| 9 | 0x5dda54 | 0x5dda57 | 1 |
| 10 | 0x5dda58 | 0x5dda6f | 6 |
| 11 | 0x5dda70 | 0x5dda87 | 6 |
| 12 | 0x5dda88 | 0x5dda8f | 2 |
| 13 | 0x5dda90 | 0x5ddaa3 | 5 |
| 14 | 0x5ddaa4 | 0x5ddaa7 | 1 |
| 15 | 0x5ddaa8 | 0x5ddabb | 5 |
| 16 | 0x5ddabc | 0x5ddabf | 1 |
| 17 | 0x5ddac0 | 0x5ddac7 | 2 |
| 18 | 0x5ddac8 | 0x5ddacf | 2 |
| 19 | 0x5ddad0 | 0x5ddae3 | 5 |
| 20 | 0x5ddae4 | 0x5ddae7 | 1 |
| 21 | 0x5ddae8 | 0x5ddaf7 | 4 |
| 22 | 0x5ddaf8 | 0x5ddaff | 2 |
| 23 | 0x5ddb00 | 0x5ddb0b | 3 |
| 24 | 0x5ddb0c | 0x5ddb13 | 2 |
| 25 | 0x5ddb14 | 0x5ddb1f | 3 |
| 26 | 0x5ddb20 | 0x5ddb37 | 6 |
| 27 | 0x5ddb38 | 0x5ddb4b | 5 |
| 28 | 0x5ddb4c | 0x5ddb4f | 1 |
| 29 | 0x5ddb50 | 0x5ddb5b | 3 |
| 30 | 0x5ddb5c | 0x5ddb77 | 7 |
| 31 | 0x5ddb78 | 0x5ddb8b | 5 |
| 32 | 0x5ddb8c | 0x5ddb97 | 3 |
| 33 | 0x5ddb98 | 0x5ddbb7 | 8 |
| 34 | 0x5ddbb8 | 0x5ddbcb | 5 |
| 35 | 0x5ddbcc | 0x5ddbf3 | 10 |
| 36 | 0x5ddbf4 | 0x5ddbf7 | 1 |
| 37 | 0x5ddbf8 | 0x5ddbff | 2 |
| 38 | 0x5ddc00 | 0x5ddc0b | 3 |
| 39 | 0x5ddc0c | 0x5ddc27 | 7 |
| 40 | 0x5ddc28 | 0x5ddc3b | 5 |
| 41 | 0x5ddc3c | 0x5ddc4f | 5 |
| 42 | 0x5ddc50 | 0x5ddc53 | 1 |
| 43 | 0x5ddc54 | 0x5ddc67 | 5 |
| 44 | 0x5ddc68 | 0x5ddc6b | 1 |
| 45 | 0x5ddc6c | 0x5ddc73 | 2 |
| 46 | 0x5ddc74 | 0x5ddc83 | 4 |
| 47 | 0x5ddc84 | 0x5ddc93 | 4 |
| 48 | 0x5ddc94 | 0x5ddcaf | 7 |
| 49 | 0x5ddcb0 | 0x5ddcc3 | 5 |
| 50 | 0x5ddcc4 | 0x5ddcdb | 6 |
| 51 | 0x5ddcdc | 0x5ddcdf | 1 |
| 52 | 0x5ddce0 | 0x5ddcf7 | 6 |
| 53 | 0x5ddcf8 | 0x5ddcfb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 9 |
| 9 | 11 |
| 4 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 23 |
| 20 | 26 |
| 18 | 29 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 37 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 40 | 46 |
| 31 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 49 | 53 |
| 53 | 54 |
| 53 | 55 |
| 53 | 56 |
| 52 | 58 |
| 58 | 60 |
| 60 | 62 |
| 62 | 64 |
| 49 | 66 |
| 0 | 67 |
| 4 | 68 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bShoulderPossible | bool |
| parameter | pPed | CPed * |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |

## Call Graph

```mermaid
flowchart LR
    GetWeapon["GetWeapon"]
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> GetWeapon
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetWeapon -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetWeapon -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetWeapon -->|"call"| FindActiveTaskByType_callee
    IsTouched_callee["IsTouched"]
    GetWeapon -->|"call"| IsTouched_callee
    IsTargetingActive_callee["IsTargetingActive"]
    GetWeapon -->|"call"| IsTargetingActive_callee
    IsLockOnMode_callee["IsLockOnMode"]
    GetWeapon -->|"call"| IsLockOnMode_callee
    GetInputType_callee["GetInputType"]
    GetWeapon -->|"call"| GetInputType_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    GetWeapon -->|"call"| GetTaskJetPack_callee
    IsTouched_callee["IsTouched"]
    GetWeapon -->|"call"| IsTouched_callee
    IsReleased_callee["IsReleased"]
    GetWeapon -->|"call"| IsReleased_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    IsReleased_callee["IsReleased"]
    GetWeapon -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    GetWeapon -->|"call"| IsReleased_callee
    IsFreeAimMode_callee["IsFreeAimMode"]
    GetWeapon -->|"call"| IsFreeAimMode_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    IsReleased_callee["IsReleased"]
    GetWeapon -->|"call"| IsReleased_callee
    IsTouched_callee["IsTouched"]
    GetWeapon -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetWeapon -->|"call"| IsTouched_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetWeapon -->|"call"| FindPlayerPed_callee
    IsReleased_callee["IsReleased"]
    GetWeapon -->|"call"| IsReleased_callee
    IsTouched_callee["IsTouched"]
    GetWeapon -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWeapon` | `CPad` | `0x327d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dda04` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dda10` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5dda20` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dda2c` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5dda3c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5ddab4` | No | Yes | FindActiveTaskByType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5ddadc` | No | Yes | IsTouched |
| `IsTargetingActive` | `CCamera` | `0x32ce70` | `0x5ddaf0` | No | Yes | IsTargetingActive |
| `IsLockOnMode` | `MobileSettings` | `0x31e8f0` | `0x5ddaf8` | No | Yes | IsLockOnMode |
| `GetInputType` | `CHID` | `0x319b50` | `0x5ddb00` | No | Yes | GetInputType |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x5ddb18` | No | Yes | GetTaskJetPack |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5ddb2c` | No | Yes | IsTouched |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddb44` | No | Yes | IsReleased |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddb54` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddb60` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddb90` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddb9c` | No | Yes | FindPlayerPed |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddbd8` | No | Yes | IsReleased |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddbec` | No | Yes | IsReleased |
| `IsFreeAimMode` | `MobileSettings` | `0x31aaf0` | `0x5ddbf8` | No | Yes | IsFreeAimMode |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddc04` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddc10` | No | Yes | FindPlayerPed |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddc48` | No | Yes | IsReleased |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5ddc60` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5ddc80` | No | Yes | IsTouched |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddc8c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddc98` | No | Yes | FindPlayerPed |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddcd0` | No | Yes | IsReleased |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5ddcec` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f50` | — | — | DATA | No | Yes |
| `0x327d4c` | CPad::GetWeapon | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b90` | — | — | INDIRECTION | No | Yes |
| `0x8d0ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetWeapon | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

