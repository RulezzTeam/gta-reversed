# Function: `MeleeAttackJustDown`

> **Qualified Name:** `CPad::MeleeAttackJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ddf84` |
| **Signature** | `Int8 MeleeAttackJustDown(CPad * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x5ddf84` .. `0x5de1df` |

## Function Metadata

**Comment:**

Pad.cpp:3072
DWARF DIE: a148fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 MeleeAttackJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ddf84
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int8 MeleeAttackJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: ClearTapHistory @ 0x329150 | CTouchInterface
 * CALLEE: PassesDisplayConditions @ 0x331090 | CWidgetPlayerInfo
 * CALLEE: IsSwipedLeft @ 0x319a40 | CTouchInterface
 * CALLEE: IsSwipedRight @ 0x3258f0 | CTouchInterface
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* Pad.cpp:3072
   DWARF DIE: a148fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 MeleeAttackJustDown(CPad * this) */

Int8 __thiscall CPad::MeleeAttackJustDown(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  CPlayerPed *pCVar3;
  CTask *pCVar4;
  
  if (this->DisablePlayerControls != 0) {
    return '\0';
  }
                    /* Begin: inline bool PlayerIsEnteringCar(void) */
  pCVar3 = FindPlayerPed(-1);
  if (pCVar3 != (CPlayerPed *)0x0) {
    pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar4 = CTaskManager::FindActiveTaskByType
                       (&((pCVar3->super_CPed).m_pPedIntelligence)->m_taskManager,0x2bd);
    if (pCVar4 != (CTask *)0x0) {
      return '\0';
    }
    pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar4 = CTaskManager::FindActiveTaskByType
                       (&((pCVar3->super_CPed).m_pPedIntelligence)->m_taskManager,700);
    if (pCVar4 != (CTask *)0x0) {
      return '\0';
    }
  }
  pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
                    /* Begin: inline bool CycleWeaponLeftJustDown(CPad * this) */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline bool CycleWeaponRightJustDown(CPad * this) */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((((pCVar3 == (CPlayerPed *)0x0) ||
       (pCVar3 = FindPlayerPed(-1),
       (pCVar3->super_CPed).m_WeaponSlots[(pCVar3->super_CPed).m_nCurrentWeapon].m_eWeaponType !=
       WEAPONTYPE_CHAINSAW)) || (this->DisablePlayerControls != 0)) ||
     (((((CTimer::m_UserPause != false || this->bDisablePlayerCycleWeapon != '\0') ||
         CTimer::m_CodePause != false || (CTouchInterface::m_pWidgets[0xa0] == (CWidget *)0x0)) ||
       ((CTouchInterface::m_pWidgets[0xa0]->m_fHoldEffectPeriod <=
         CTouchInterface::m_pWidgets[0xa0]->m_fTapHoldTime ||
        ((bVar1 = CWidgetPlayerInfo::PassesDisplayConditions
                            ((CWidgetPlayerInfo *)CTouchInterface::m_pWidgets[0xa0]), !bVar1 ||
         (bVar1 = CTouchInterface::IsSwipedLeft(WIDGET_PLAYER_INFO,1), !bVar1)))))) &&
      ((this->DisablePlayerControls != 0 ||
       (((((CTimer::m_UserPause != false || this->bDisablePlayerCycleWeapon != '\0') ||
           CTimer::m_CodePause != false || (CTouchInterface::m_pWidgets[0xa0] == (CWidget *)0x0)) ||
         (CTouchInterface::m_pWidgets[0xa0]->m_fHoldEffectPeriod <=
          CTouchInterface::m_pWidgets[0xa0]->m_fTapHoldTime)) ||
        ((bVar1 = CWidgetPlayerInfo::PassesDisplayConditions
                            ((CWidgetPlayerInfo *)CTouchInterface::m_pWidgets[0xa0]), !bVar1 ||
         (bVar1 = CTouchInterface::IsSwipedRight(WIDGET_PLAYER_INFO,1), !bVar1)))))))))) {
    if (fStopAttackTimer <= 0.0) {
      bVar1 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1);
      if (bVar1) {
        return '\x01';
      }
      HVar2 = CHID::GetInputType();
      if ((HVar2 != HID_INPUT_TYPE_TOUCH) ||
         (bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_ATTACK,true,1), !bVar1)) {
        HVar2 = CHID::GetInputType();
        if (HVar2 != HID_INPUT_TYPE_JOYPAD) {
          return '\0';
        }
        bVar1 = CTouchInterface::IsTouched(WIDGET_ENTER_TARGETING,(CVector2D *)0x0,1);
        if (!bVar1) {
          return '\0';
        }
        bVar1 = CHID::IsPressed(HID_MAPPING_ALT_ATTACK,(float *)0x0);
        if (!bVar1) {
          return '\0';
        }
      }
      CTouchInterface::ClearTapHistory(WIDGET_ATTACK);
      return '\x02';
    }
  }
  else {
    pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    fStopAttackTimer =
         *(float *)(&DAT_008503e8 +
                   ((ulong)*(ushort *)&((pCVar3->super_CPed).m_pPlayerData)->field_0x48 & 1) * 4);
  }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  fStopAttackTimer = fStopAttackTimer + CTimer::ms_fTimeStep / -50.0;
  if (fStopAttackTimer <= 0.0) {
    fStopAttackTimer = 0.0;
  }
  CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ddf98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5ddf98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ddf9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5ddf9c` | **CBRANCH** | `` | `(ram, 0x5ddfb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ddfa4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 5 | `0x5ddfa4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 6 | `0x5ddfa4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 7 | `0x5ddfa4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 8 | `0x5ddfa4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 9 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 12 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 13 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 14 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 15 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 16 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 17 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 18 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 19 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 20 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 21 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 22 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 25 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 26 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 27 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 28 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 29 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 32 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 33 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 34 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 35 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 36 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 39 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 40 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 41 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 42 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 43 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 46 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 47 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 48 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 49 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 50 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 53 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 54 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 55 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 56 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 57 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 60 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 61 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 62 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 63 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 64 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x5ddfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x5ddfb4` | **COPY** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4)` | Direct copy/assignment of a value |
| 67 | `0x5ddfb4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 68 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 69 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 70 | `0x5ddfb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 71 | `0x5ddfb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x5ddfbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 73 | `0x5ddfbc` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5ddfbc` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5ddfbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5ddfbc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ddfbc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5ddfc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x5ddfc0` | **CBRANCH** | `` | `(ram, 0x5ddffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5ddfc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 81 | `0x5ddfc8` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5ddfc8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5ddfc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5ddfc8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ddfc8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5ddfcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x5ddfcc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5ddfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5ddfd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5ddfd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 91 | `0x5ddfd8` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5ddfd8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5ddfd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5ddfd8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5ddfd8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5ddfdc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x5ddfdc` | **CBRANCH** | `` | `(ram, 0x5ddfa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5ddfe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 99 | `0x5ddfe4` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ddfe4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ddfe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5ddfe4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5ddfe4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ddfe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5ddfe8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5ddfe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5ddff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5ddff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 109 | `0x5ddff4` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ddff4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ddff4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5ddff4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ddff4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ddff8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x5ddff8` | **CBRANCH** | `` | `(ram, 0x5ddfa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5ddffc` | **MULTIEQUAL** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5ddffc` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5ddffc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5ddffc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5ddffc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5de000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 122 | `0x5de000` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5de000` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5de000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5de000` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5de000` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5de004` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x5de004` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5de00c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 130 | `0x5de00c` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5de00c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5de00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5de00c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5de00c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5de010` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x5de010` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 137 | `0x5de010` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5de010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5de018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 140 | `0x5de018` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5de018` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000144, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5de018` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5de018` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5de01c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 145 | `0x5de020` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5de024` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 147 | `0x5de024` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5de028` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 149 | `0x5de028` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5de030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x5de030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x131, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5de054` | **CBRANCH** | `` | `(ram, 0x5de140, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5de054` | **INT_NOTEQUAL** | `(unique, 0x100000cd, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x5de054` | **INT_NOTEQUAL** | `(unique, 0x100000d0, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 155 | `0x5de054` | **INT_NOTEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x5de054` | **BOOL_OR** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d7, 1), (unique, 0x100000cd, 1)` | Boolean OR |
| 157 | `0x5de054` | **BOOL_OR** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d0, 1), (unique, 0x100000d1, 1)` | Boolean OR |
| 158 | `0x5de058` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 159 | `0x5de058` | **MULTIEQUAL** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5de058` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5de058` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5de058` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5de058` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5de058` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5de05c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 166 | `0x5de05c` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5de060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x5de060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x131, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5de078` | **CBRANCH** | `` | `(ram, 0x5de17c, 1), (unique, 0x100001e5, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5de078` | **INT_NOTEQUAL** | `(unique, 0x100000cf, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x5de078` | **INT_NOTEQUAL** | `(unique, 0x100000d2, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x5de078` | **INT_NOTEQUAL** | `(unique, 0x100000d3, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x5de078` | **BOOL_OR** | `(unique, 0x100001e5, 1)` | `(unique, 0x100001e6, 1), (unique, 0x100000cf, 1)` | Boolean OR |
| 174 | `0x5de078` | **BOOL_OR** | `(unique, 0x100001e6, 1)` | `(unique, 0x100000d2, 1), (unique, 0x100000d3, 1)` | Boolean OR |
| 175 | `0x5de07c` | **MULTIEQUAL** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5de07c` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5de07c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5de07c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5de07c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5de088` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcc2cdc, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 181 | `0x5de088` | **CBRANCH** | `` | `(ram, 0x5de0cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5de08c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0xcc2cdc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5de08c` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5de08c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5de08c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5de08c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5de0b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 188 | `0x5de0b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 189 | `0x5de0b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 190 | `0x5de0b8` | **CBRANCH** | `` | `(ram, 0x5de0bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5de0b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x5de0bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5de0c4` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 194 | `0x5de0c4` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(register, 0x5000, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5de0c4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5de0c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5de0c4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5de0c4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5de0dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 200 | `0x5de0dc` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5de0dc` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5de0dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5de0dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5de0dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5de0e0` | **CBRANCH** | `` | `(ram, 0x5ddfa4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5de0e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 207 | `0x5de0e4` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5de0e4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5de0e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5de0e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5de0e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5de0e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x5de0e8` | **CBRANCH** | `` | `(ram, 0x5de100, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x5de0f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x1, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 215 | `0x5de0f8` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5de0f8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5de0f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5de0f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5de0f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5de0fc` | **CBRANCH** | `` | `(ram, 0x5de130, 1), (unique, 0x10000203, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5de0fc` | **BOOL_NEGATE** | `(unique, 0x10000203, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 222 | `0x5de100` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 223 | `0x5de100` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5de100` | **MULTIEQUAL** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5de100` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5de100` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5de100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5de100` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5de100` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5de100` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5de100` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5de100` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5de104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 234 | `0x5de108` | **CBRANCH** | `` | `(ram, 0x5ddfa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5de118` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 236 | `0x5de118` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5de118` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5de118` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5de118` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5de118` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5de11c` | **CBRANCH** | `` | `(ram, 0x5ddfa0, 1), (unique, 0x10000205, 1)` | Conditional branch based on boolean condition |
| 242 | `0x5de11c` | **BOOL_NEGATE** | `(unique, 0x10000205, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 243 | `0x5de128` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x62, 4), (const, 0x0, 8)` | Direct function call |
| 244 | `0x5de128` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5de128` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5de128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5de128` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5de128` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5de12c` | **CBRANCH** | `` | `(ram, 0x5ddfa0, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5de12c` | **BOOL_NEGATE** | `(unique, 0x10000206, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 251 | `0x5de130` | **MULTIEQUAL** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5de130` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5de130` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5de130` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5de130` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5de134` | **CALL** | `` | `(ram, 0x329150, 8), (const, 0x1, 4)` | Direct function call |
| 257 | `0x5de134` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5de134` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5de134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5de134` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5de134` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5de14c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2510, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x5de14c` | **CBRANCH** | `` | `(ram, 0x5de058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 264 | `0x5de150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x5de150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2510, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5de154` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x5de154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2510, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5de158` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 269 | `0x5de15c` | **CBRANCH** | `` | `(ram, 0x5de058, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 270 | `0x5de160` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331090, 8), (unique, 0x10000207, 8)` | Direct function call |
| 271 | `0x5de160` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5de160` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5de160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5de160` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5de160` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5de160` | **CAST** | `(unique, 0x10000207, 8)` | `(ram, 0x9d2510, 8)` | Type cast without changing bit representation |
| 277 | `0x5de164` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 278 | `0x5de164` | **CBRANCH** | `` | `(ram, 0x5de058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5de170` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a40, 8), (const, 0xa0, 4), (const, 0x1, 4)` | Direct function call |
| 280 | `0x5de170` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5de170` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5de170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5de170` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5de170` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5de174` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 286 | `0x5de174` | **CBRANCH** | `` | `(ram, 0x5de058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5de188` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2510, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 288 | `0x5de188` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5de18c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x5de18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2510, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5de190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x5de190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2510, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5de194` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 294 | `0x5de198` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5de19c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331090, 8), (unique, 0x1000020f, 8)` | Direct function call |
| 296 | `0x5de19c` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5de19c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5de19c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5de19c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5de19c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5de19c` | **CAST** | `(unique, 0x1000020f, 8)` | `(ram, 0x9d2510, 8)` | Type cast without changing bit representation |
| 302 | `0x5de1a0` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (unique, 0x100001ec, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5de1a0` | **BOOL_NEGATE** | `(unique, 0x100001ec, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 304 | `0x5de1ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258f0, 8), (const, 0xa0, 4), (const, 0x1, 4)` | Direct function call |
| 305 | `0x5de1ac` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5de1ac` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5de1ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5de1ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5de1ac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5de1b0` | **CBRANCH** | `` | `(ram, 0x5de07c, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5de1b0` | **BOOL_NEGATE** | `(unique, 0x100001ed, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 312 | `0x5de1b4` | **MULTIEQUAL** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5de1b4` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5de1b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5de1b4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5de1b4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5de1b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 318 | `0x5de1b8` | **INDIRECT** | `(ram, 0xcc2cdc, 4)` | `(ram, 0xcc2cdc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5de1b8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5de1b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5de1b8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5de1b8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5de1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x5de1bc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5de1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5de1c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 327 | `0x5de1c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 328 | `0x5de1c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5de1c8` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 330 | `0x5de1cc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 331 | `0x5de1d0` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 332 | `0x5de1d0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000ec, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x5de1d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 334 | `0x5de1d0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x8503e8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5de1d0` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 336 | `0x5de1dc` | **BRANCH** | `` | `(ram, 0x5de08c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 55 | 2175 | 2120 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 72 | 2178 | 2106 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 89 | 90 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 94 | 2184 | 2090 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 361 | 2194 | 1833 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 67 | 68 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 84 | 85 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2174 | 2189 | 15 |
| bVar1 | (register, 0x4000, 1) | ? | — | 421 | 424 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 430 | 433 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 344 | 2212 | 1868 |
| bVar1 | (register, 0x4000, 1) | ? | — | 353 | 2213 | 1860 |
| bVar1 | (register, 0x4000, 1) | ? | — | 252 | 257 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 266 | 2349 | 2083 |
| bVar1 | (register, 0x4000, 1) | ? | — | 290 | 2351 | 2061 |
| bVar1 | (register, 0x4000, 1) | ? | — | 299 | 2352 | 2053 |
| HVar2 | (register, 0x4000, 4) | ? | — | 259 | 260 | 1 |
| HVar2 | (register, 0x4000, 4) | ? | — | 273 | 279 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 19 | Edges: 42

## Decompiler AST

Nodes: 712 | Edges: 711

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ddf84 | — |
| block_1 | BlockNode | B1 | 0x5ddfa0 | — |
| block_2 | BlockNode | B2 | 0x5ddfb8 | — |
| block_3 | BlockNode | B3 | 0x5ddfc4 | — |
| block_4 | BlockNode | B4 | 0x5ddfa0 | — |
| block_5 | BlockNode | B5 | 0x5ddfe0 | — |
| block_6 | BlockNode | B6 | 0x5ddfa0 | — |
| block_7 | BlockNode | B7 | 0x5ddffc | — |
| block_8 | BlockNode | B8 | 0x5de008 | — |
| block_9 | BlockNode | B9 | 0x5de024 | — |
| block_10 | BlockNode | B10 | 0x5de02c | — |
| block_11 | BlockNode | B11 | 0x5de140 | — |
| block_12 | BlockNode | B12 | 0x5de150 | — |
| block_13 | BlockNode | B13 | 0x5de160 | — |
| block_14 | BlockNode | B14 | 0x5de168 | — |
| block_15 | BlockNode | B15 | 0x5de058 | — |
| block_16 | BlockNode | B16 | 0x5de060 | — |
| block_17 | BlockNode | B17 | 0x5de17c | — |
| block_18 | BlockNode | B18 | 0x5de18c | — |
| block_19 | BlockNode | B19 | 0x5de19c | — |
| block_20 | BlockNode | B20 | 0x5de1a4 | — |
| block_21 | BlockNode | B21 | 0x5de07c | — |
| block_22 | BlockNode | B22 | 0x5de0cc | — |
| block_23 | BlockNode | B23 | 0x5ddfa4 | — |
| block_24 | BlockNode | B24 | 0x5de0e4 | — |
| block_25 | BlockNode | B25 | 0x5de0ec | — |
| block_26 | BlockNode | B26 | 0x5de100 | — |
| block_27 | BlockNode | B27 | 0x5de10c | — |
| block_28 | BlockNode | B28 | 0x5de120 | — |
| block_29 | BlockNode | B29 | 0x5ddfa4 | — |
| block_30 | BlockNode | B30 | 0x5ddfa0 | — |
| block_31 | BlockNode | B31 | 0x5ddfa0 | — |
| block_32 | BlockNode | B32 | 0x5ddfa0 | — |
| block_33 | BlockNode | B33 | 0x5de1b4 | — |
| block_34 | BlockNode | B34 | 0x5de08c | — |
| block_35 | BlockNode | B35 | 0x5de0b8 | — |
| block_36 | BlockNode | B36 | 0x5ddfa0 | — |
| stmt_0 | StmtNode | load | 0x5ddf98 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ddf98 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ddf9c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5ddf9c | 3 |
| expr_7 | ExprNode | None (ram, 0x5ddfb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ddfa4 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ddfa4 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ddfa4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ddfa4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ddfa4 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_18 | StmtNode | return | 0x5ddfb4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ddfb4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ddfb4 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ddfb4 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ddfb4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ddfb4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ddfb4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ddfb4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ddfb4 | 17 |
| expr_35 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ddfb4 | 18 |
| expr_37 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ddfb4 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ddfb4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ddfb4 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5ddfb4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ddfb4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ddfb4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ddfb4 | 25 |
| expr_51 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ddfb4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ddfb4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ddfb4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_58 | StmtNode | return | 0x5ddfb4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ddfb4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ddfb4 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ddfb4 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ddfb4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ddfb4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ddfb4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_72 | StmtNode | return | 0x5ddfb4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ddfb4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ddfb4 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ddfb4 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ddfb4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ddfb4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ddfb4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_86 | StmtNode | return | 0x5ddfb4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ddfb4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ddfb4 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ddfb4 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ddfb4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ddfb4 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ddfb4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_100 | StmtNode | return | 0x5ddfb4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ddfb4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ddfb4 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ddfb4 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ddfb4 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ddfb4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ddfb4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_114 | StmtNode | return | 0x5ddfb4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ddfb4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ddfb4 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ddfb4 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ddfb4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ddfb4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ddfb4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_128 | StmtNode | return | 0x5ddfb4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ddfb4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ddfb4 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ddfb4 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ddfb4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ddfb4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ddfb4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_142 | StmtNode | return | 0x5ddfb4 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | call | 0x5ddfbc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ddfbc | 73 |
| expr_147 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x32, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ddfbc | 74 |
| expr_149 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x32, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ddfbc | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ddfbc | 76 |
| expr_153 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x32, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ddfbc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x32, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ddfc0 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5ddfc0 | 79 |
| expr_159 | ExprNode | None (ram, 0x5ddffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x5ddfc8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ddfc8 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x37, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ddfc8 | 82 |
| expr_165 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x37, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ddfc8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x37, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ddfc8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x37, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ddfc8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x37, 4) | — | — |
| stmt_172 | StmtNode | load | 0x5ddfcc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ddfcc | 87 |
| expr_175 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ddfcc | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x538, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ddfd4 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5ddfd8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd... | — | — |
| stmt_182 | StmtNode | assignment | 0x5ddfd8 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x43, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ddfd8 | 92 |
| expr_185 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x43, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ddfd8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ddfd8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x43, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ddfd8 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x43, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ddfdc | 96 |
| expr_193 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5ddfdc | 97 |
| expr_195 | ExprNode | None (ram, 0x5ddfa0, 1), (unique, 0x31400, 1) | — | — |
| stmt_196 | StmtNode | call | 0x5ddfe4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ddfe4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x48, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ddfe4 | 100 |
| expr_201 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x48, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ddfe4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ddfe4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x48, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ddfe4 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x48, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5ddfe8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ddfe8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ddfe8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ddff0 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x5ddff4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc... | — | — |
| stmt_218 | StmtNode | assignment | 0x5ddff4 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x54, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ddff4 | 110 |
| expr_221 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x54, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ddff4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x54, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ddff4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x54, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ddff4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x54, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ddff8 | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x5ddff8 | 115 |
| expr_231 | ExprNode | None (ram, 0x5ddfa0, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ddffc | 116 |
| expr_233 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ddffc | 117 |
| expr_235 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ddffc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ddffc | 119 |
| expr_239 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ddffc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_242 | StmtNode | call | 0x5de000 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5de000 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x59, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5de000 | 123 |
| expr_247 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x59, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5de000 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5de000 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x59, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5de000 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x59, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5de004 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x5de004 | 128 |
| expr_257 | ExprNode | None (ram, 0x5de07c, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | call | 0x5de00c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5de00c | 130 |
| expr_261 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x5e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5de00c | 131 |
| expr_263 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x5e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5de00c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5de00c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5de00c | 134 |
| expr_269 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5e, 4) | — | — |
| stmt_270 | StmtNode | load | 0x5de010 | 135 |
| expr_271 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5de010 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5de010 | 137 |
| expr_275 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5de010 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8), (const, 0x8dc, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5de018 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5de018 | 140 |
| expr_281 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5de018 | 141 |
| expr_283 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000144, 8), (const, 0x730, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5de018 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x5de018 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5de01c | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5de020 | 145 |
| expr_291 | ExprNode | None (ram, 0x5de07c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | load | 0x5de024 | 146 |
| expr_293 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5de024 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5de028 | 148 |
| expr_297 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x5de028 | 149 |
| expr_299 | ExprNode | None (ram, 0x5de07c, 1), (unique, 0x31300, 1) | — | — |
| stmt_300 | StmtNode | load | 0x5de030 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5de030 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x131, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x5de054 | 152 |
| expr_305 | ExprNode | None (ram, 0x5de140, 1), (unique, 0x100000d6, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5de054 | 153 |
| expr_307 | ExprNode | (unique, 0x100000cd, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5de054 | 154 |
| expr_309 | ExprNode | (unique, 0x100000d0, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5de054 | 155 |
| expr_311 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5de054 | 156 |
| expr_313 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x100000d7, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5de054 | 157 |
| expr_315 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000d0, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_316 | StmtNode | load | 0x5de058 | 158 |
| expr_317 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5de058 | 159 |
| expr_319 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)... | — | — |
| stmt_320 | StmtNode | assignment | 0x5de058 | 160 |
| expr_321 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x5de058 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_324 | StmtNode | assignment | 0x5de058 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_326 | StmtNode | assignment | 0x5de058 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_328 | StmtNode | assignment | 0x5de058 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5de05c | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_332 | StmtNode | branch | 0x5de05c | 166 |
| expr_333 | ExprNode | None (ram, 0x5de07c, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | load | 0x5de060 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5de060 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x131, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x5de078 | 169 |
| expr_339 | ExprNode | None (ram, 0x5de17c, 1), (unique, 0x100001e5, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5de078 | 170 |
| expr_341 | ExprNode | (unique, 0x100000cf, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5de078 | 171 |
| expr_343 | ExprNode | (unique, 0x100000d2, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5de078 | 172 |
| expr_345 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5de078 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e5, 1) (unique, 0x100001e6, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5de078 | 174 |
| expr_349 | ExprNode | (unique, 0x100001e6, 1) (unique, 0x100000d2, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5de07c | 175 |
| expr_351 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)... | — | — |
| stmt_352 | StmtNode | assignment | 0x5de07c | 176 |
| expr_353 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)... | — | — |
| stmt_354 | StmtNode | assignment | 0x5de07c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_356 | StmtNode | assignment | 0x5de07c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_358 | StmtNode | assignment | 0x5de07c | 179 |
| expr_359 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_360 | StmtNode | assignment | 0x5de088 | 180 |
| expr_361 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcc2cdc, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5de088 | 181 |
| expr_363 | ExprNode | None (ram, 0x5de0cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5de08c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (ram, 0xcc2cdc, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5de08c | 183 |
| expr_367 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5de08c | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5de08c | 185 |
| expr_371 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5de08c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5de0b0 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5de0b4 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5de0b8 | 189 |
| expr_379 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5de0b8 | 190 |
| expr_381 | ExprNode | None (ram, 0x5de0bc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5de0b8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5de0bc | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | call | 0x5de0c4 | 193 |
| expr_387 | ExprNode | None (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5de0c4 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2cdc, 4) (register, 0x5000, 4), (const, 0xf5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5de0c4 | 195 |
| expr_391 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0xf5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5de0c4 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5de0c4 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5de0c4 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf5, 4) | — | — |
| stmt_398 | StmtNode | call | 0x5de0dc | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_400 | StmtNode | assignment | 0x5de0dc | 200 |
| expr_401 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0xfc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5de0dc | 201 |
| expr_403 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0xfc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5de0dc | 202 |
| expr_405 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5de0dc | 203 |
| expr_407 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xfc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5de0dc | 204 |
| expr_409 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xfc, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5de0e0 | 205 |
| expr_411 | ExprNode | None (ram, 0x5ddfa4, 1), (register, 0x4000, 1) | — | — |
| stmt_412 | StmtNode | call | 0x5de0e4 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5de0e4 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x103, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5de0e4 | 208 |
| expr_417 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x103, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5de0e4 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x103, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5de0e4 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x103, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5de0e4 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x103, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5de0e8 | 212 |
| expr_425 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x5de0e8 | 213 |
| expr_427 | ExprNode | None (ram, 0x5de100, 1), (unique, 0x31300, 1) | — | — |
| stmt_428 | StmtNode | call | 0x5de0f8 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x1, 4), (const, 0x1, 1), (... | — | — |
| stmt_430 | StmtNode | assignment | 0x5de0f8 | 215 |
| expr_431 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x10a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5de0f8 | 216 |
| expr_433 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x10a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5de0f8 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5de0f8 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x10a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5de0f8 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x10a, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x5de0fc | 220 |
| expr_441 | ExprNode | None (ram, 0x5de130, 1), (unique, 0x10000203, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5de0fc | 221 |
| expr_443 | ExprNode | (unique, 0x10000203, 1) (register, 0x4000, 1) | — | — |
| stmt_444 | StmtNode | call | 0x5de100 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5de100 | 223 |
| expr_447 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (const, 0x111, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5de100 | 224 |
| expr_449 | ExprNode | (ram, 0xcc2cdc, 4) (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5de100 | 225 |
| expr_451 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x111, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5de100 | 226 |
| expr_453 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5de100 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x111, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5de100 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5de100 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x111, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5de100 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ddf98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5ddf98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5ddf9c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5ddf9c | if ((unique, 0x31500, 1)) goto (ram, 0x5ddfb8, 1) |  | (ram, 0x5ddfb8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5ddfa4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 5 | 0x5ddfa4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 6 | 0x5ddfa4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 7 | 0x5ddfa4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 8 | 0x5ddfa4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 9 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 12 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 13 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 14 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 15 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 16 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x2, 1)) | (register, 0x4000, 1) | (const, 0x2, 1) | inferred |
| 17 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 18 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 19 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 20 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 21 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 22 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 25 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 26 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 27 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 28 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 29 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 32 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 33 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 34 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 35 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 36 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 39 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 40 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 41 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 42 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 43 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 46 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 47 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 48 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 49 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 50 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 53 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 54 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 55 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 56 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 57 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 60 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 61 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 62 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 63 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 64 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x5ddfb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x5ddfb4 | (ram, 0xcc2cdc, 4) = copy((ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4) | inferred |
| 67 | 0x5ddfb4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 68 | 0x5ddfb4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 69 | 0x5ddfb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 70 | 0x5ddfb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 71 | 0x5ddfb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x5ddfbc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 73 | 0x5ddfbc | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x32, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x32, 4) | inferred |
| 74 | 0x5ddfbc | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x32, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x32, 4) | inferred |
| 75 | 0x5ddfbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32, 4) | inferred |
| 76 | 0x5ddfbc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x32, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x32, 4) | inferred |
| 77 | 0x5ddfbc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x32, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x32, 4) | inferred |
| 78 | 0x5ddfc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5ddfc0 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddffc, 1) |  | (ram, 0x5ddffc, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x5ddfc8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 81 | 0x5ddfc8 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x37, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x37, 4) | inferred |
| 82 | 0x5ddfc8 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x37, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x37, 4) | inferred |
| 83 | 0x5ddfc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37, 4) | inferred |
| 84 | 0x5ddfc8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x37, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x37, 4) | inferred |
| 85 | 0x5ddfc8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x37, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x37, 4) | inferred |
| 86 | 0x5ddfcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x5ddfcc | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5ddfcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x538, 8) | inferred |
| 89 | 0x5ddfd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 90 | 0x5ddfd8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 91 | 0x5ddfd8 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x43, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x43, 4) | inferred |
| 92 | 0x5ddfd8 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x43, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x43, 4) | inferred |
| 93 | 0x5ddfd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 94 | 0x5ddfd8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x43, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x43, 4) | inferred |
| 95 | 0x5ddfd8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x43, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x43, 4) | inferred |
| 96 | 0x5ddfdc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5ddfdc | if ((unique, 0x31400, 1)) goto (ram, 0x5ddfa0, 1) |  | (ram, 0x5ddfa0, 1), (unique, 0x31400, 1) | inferred |
| 98 | 0x5ddfe4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 99 | 0x5ddfe4 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x48, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x48, 4) | inferred |
| 100 | 0x5ddfe4 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x48, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x48, 4) | inferred |
| 101 | 0x5ddfe4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48, 4) | inferred |
| 102 | 0x5ddfe4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x48, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x48, 4) | inferred |
| 103 | 0x5ddfe4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x48, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x48, 4) | inferred |
| 104 | 0x5ddfe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5ddfe8 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5ddfe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x538, 8) | inferred |
| 107 | 0x5ddff0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5ddff4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4) | inferred |
| 109 | 0x5ddff4 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x54, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x54, 4) | inferred |
| 110 | 0x5ddff4 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x54, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x54, 4) | inferred |
| 111 | 0x5ddff4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54, 4) | inferred |
| 112 | 0x5ddff4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x54, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x54, 4) | inferred |
| 113 | 0x5ddff4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x54, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x54, 4) | inferred |
| 114 | 0x5ddff8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5ddff8 | if ((unique, 0x31400, 1)) goto (ram, 0x5ddfa0, 1) |  | (ram, 0x5ddfa0, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x5ddffc | (ram, 0xcc2cdc, 4) = phi((ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4) | inferred |
| 117 | 0x5ddffc | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 118 | 0x5ddffc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 119 | 0x5ddffc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 120 | 0x5ddffc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 121 | 0x5de000 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 122 | 0x5de000 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x59, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x59, 4) | inferred |
| 123 | 0x5de000 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x59, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x59, 4) | inferred |
| 124 | 0x5de000 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 125 | 0x5de000 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x59, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x59, 4) | inferred |
| 126 | 0x5de000 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x59, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x59, 4) | inferred |
| 127 | 0x5de004 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5de004 | if ((unique, 0x31600, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x5de00c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 130 | 0x5de00c | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x5e, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x5e, 4) | inferred |
| 131 | 0x5de00c | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x5e, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x5e, 4) | inferred |
| 132 | 0x5de00c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 133 | 0x5de00c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5e, 4) | inferred |
| 134 | 0x5de00c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5e, 4) | inferred |
| 135 | 0x5de010 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x5de010 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 137 | 0x5de010 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5de010 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8), (const, 0x8dc, 8) | inferred |
| 139 | 0x5de018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 140 | 0x5de018 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5de018 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x730, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000144, 8), (const, 0x730, 8) | inferred |
| 142 | 0x5de018 | (unique, 0xc000, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 143 | 0x5de018 | (unique, 0x100001f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5de01c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 145 | 0x5de020 | if ((register, 0x108, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x5de024 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 147 | 0x5de024 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 148 | 0x5de028 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 149 | 0x5de028 | if ((unique, 0x31300, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (unique, 0x31300, 1) | inferred |
| 150 | 0x5de030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x5de030 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x131, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x131, 8) | inferred |
| 152 | 0x5de054 | if ((unique, 0x100000d6, 1)) goto (ram, 0x5de140, 1) |  | (ram, 0x5de140, 1), (unique, 0x100000d6, 1) | inferred |
| 153 | 0x5de054 | (unique, 0x100000cd, 1) = int_notequal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000cd, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 154 | 0x5de054 | (unique, 0x100000d0, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000d0, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 155 | 0x5de054 | (unique, 0x100000d1, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100000d1, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 156 | 0x5de054 | (unique, 0x100000d6, 1) = bool_or((unique, 0x100000d7, 1), (unique, 0x100000cd, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000d7, 1), (unique, 0x100000cd, 1) | inferred |
| 157 | 0x5de054 | (unique, 0x100000d7, 1) = bool_or((unique, 0x100000d0, 1), (unique, 0x100000d1, 1)) | (unique, 0x100000d7, 1) | (unique, 0x100000d0, 1), (unique, 0x100000d1, 1) | inferred |
| 158 | 0x5de058 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 159 | 0x5de058 | (ram, 0xcc2cdc, 4) = phi((ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0... | inferred |
| 160 | 0x5de058 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0... | inferred |
| 161 | 0x5de058 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 162 | 0x5de058 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 163 | 0x5de058 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 164 | 0x5de058 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 165 | 0x5de05c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 166 | 0x5de05c | if ((unique, 0x31300, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x5de060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x5de060 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x131, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x131, 8) | inferred |
| 169 | 0x5de078 | if ((unique, 0x100001e5, 1)) goto (ram, 0x5de17c, 1) |  | (ram, 0x5de17c, 1), (unique, 0x100001e5, 1) | inferred |
| 170 | 0x5de078 | (unique, 0x100000cf, 1) = int_notequal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000cf, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 171 | 0x5de078 | (unique, 0x100000d2, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000d2, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 172 | 0x5de078 | (unique, 0x100000d3, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100000d3, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 173 | 0x5de078 | (unique, 0x100001e5, 1) = bool_or((unique, 0x100001e6, 1), (unique, 0x100000cf, 1)) | (unique, 0x100001e5, 1) | (unique, 0x100001e6, 1), (unique, 0x100000cf, 1) | inferred |
| 174 | 0x5de078 | (unique, 0x100001e6, 1) = bool_or((unique, 0x100000d2, 1), (unique, 0x100000d3, 1)) | (unique, 0x100001e6, 1) | (unique, 0x100000d2, 1), (unique, 0x100000d3, 1) | inferred |
| 175 | 0x5de07c | (ram, 0xcc2cdc, 4) = phi((ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4), (ram, 0... | inferred |
| 176 | 0x5de07c | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0... | inferred |
| 177 | 0x5de07c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 178 | 0x5de07c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 179 | 0x5de07c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 180 | 0x5de088 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcc2cdc, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xcc2cdc, 4), (const, 0x0, 4) | inferred |
| 181 | 0x5de088 | if ((unique, 0x2b00, 1)) goto (ram, 0x5de0cc, 1) |  | (ram, 0x5de0cc, 1), (unique, 0x2b00, 1) | inferred |
| 182 | 0x5de08c | (register, 0x5000, 4) = phi((ram, 0xcc2cdc, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcc2cdc, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x5de08c | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 184 | 0x5de08c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 185 | 0x5de08c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 186 | 0x5de08c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 187 | 0x5de0b0 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0xc2480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | inferred |
| 188 | 0x5de0b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x5de0b8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 190 | 0x5de0b8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5de0bc, 1) |  | (ram, 0x5de0bc, 1), (unique, 0x177b00, 1) | inferred |
| 191 | 0x5de0b8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x5de0bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x5de0c4 | (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 194 | 0x5de0c4 | (ram, 0xcc2cdc, 4) = indirect((register, 0x5000, 4), (const, 0xf5, 4)) | (ram, 0xcc2cdc, 4) | (register, 0x5000, 4), (const, 0xf5, 4) | inferred |
| 195 | 0x5de0c4 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0xf5, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0xf5, 4) | inferred |
| 196 | 0x5de0c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf5, 4) | inferred |
| 197 | 0x5de0c4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf5, 4) | inferred |
| 198 | 0x5de0c4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf5, 4) | inferred |
| 199 | 0x5de0dc | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 200 | 0x5de0dc | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0xfc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0xfc, 4) | inferred |
| 201 | 0x5de0dc | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0xfc, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0xfc, 4) | inferred |
| 202 | 0x5de0dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfc, 4) | inferred |
| 203 | 0x5de0dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xfc, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xfc, 4) | inferred |
| 204 | 0x5de0dc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xfc, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xfc, 4) | inferred |
| 205 | 0x5de0e0 | if ((register, 0x4000, 1)) goto (ram, 0x5ddfa4, 1) |  | (ram, 0x5ddfa4, 1), (register, 0x4000, 1) | inferred |
| 206 | 0x5de0e4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 207 | 0x5de0e4 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x103, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x103, 4) | inferred |
| 208 | 0x5de0e4 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x103, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x103, 4) | inferred |
| 209 | 0x5de0e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x103, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x103, 4) | inferred |
| 210 | 0x5de0e4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x103, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x103, 4) | inferred |
| 211 | 0x5de0e4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x103, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x103, 4) | inferred |
| 212 | 0x5de0e8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 213 | 0x5de0e8 | if ((unique, 0x31300, 1)) goto (ram, 0x5de100, 1) |  | (ram, 0x5de100, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x5de0f8 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x1, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x1, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 215 | 0x5de0f8 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x10a, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x10a, 4) | inferred |
| 216 | 0x5de0f8 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x10a, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x10a, 4) | inferred |
| 217 | 0x5de0f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10a, 4) | inferred |
| 218 | 0x5de0f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x10a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x10a, 4) | inferred |
| 219 | 0x5de0f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x10a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x10a, 4) | inferred |
| 220 | 0x5de0fc | if ((unique, 0x10000203, 1)) goto (ram, 0x5de130, 1) |  | (ram, 0x5de130, 1), (unique, 0x10000203, 1) | inferred |
| 221 | 0x5de0fc | (unique, 0x10000203, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000203, 1) | (register, 0x4000, 1) | inferred |
| 222 | 0x5de100 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 223 | 0x5de100 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x111, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x111, 4) | inferred |
| 224 | 0x5de100 | (ram, 0xcc2cdc, 4) = phi((ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4) | inferred |
| 225 | 0x5de100 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x111, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x111, 4) | inferred |
| 226 | 0x5de100 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 227 | 0x5de100 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x111, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x111, 4) | inferred |
| 228 | 0x5de100 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 229 | 0x5de100 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x111, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x111, 4) | inferred |
| 230 | 0x5de100 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 231 | 0x5de100 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x111, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x111, 4) | inferred |
| 232 | 0x5de100 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 233 | 0x5de104 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 234 | 0x5de108 | if ((register, 0x108, 1)) goto (ram, 0x5ddfa0, 1) |  | (ram, 0x5ddfa0, 1), (register, 0x108, 1) | inferred |
| 235 | 0x5de118 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 236 | 0x5de118 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x122, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x122, 4) | inferred |
| 237 | 0x5de118 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x122, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x122, 4) | inferred |
| 238 | 0x5de118 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x122, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x122, 4) | inferred |
| 239 | 0x5de118 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x122, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x122, 4) | inferred |
| 240 | 0x5de118 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x122, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x122, 4) | inferred |
| 241 | 0x5de11c | if ((unique, 0x10000205, 1)) goto (ram, 0x5ddfa0, 1) |  | (ram, 0x5ddfa0, 1), (unique, 0x10000205, 1) | inferred |
| 242 | 0x5de11c | (unique, 0x10000205, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000205, 1) | (register, 0x4000, 1) | inferred |
| 243 | 0x5de128 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x62, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x62, 4), (const, 0x0, 8) | inferred |
| 244 | 0x5de128 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x12b, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x12b, 4) | inferred |
| 245 | 0x5de128 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x12b, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x12b, 4) | inferred |
| 246 | 0x5de128 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12b, 4) | inferred |
| 247 | 0x5de128 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12b, 4) | inferred |
| 248 | 0x5de128 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12b, 4) | inferred |
| 249 | 0x5de12c | if ((unique, 0x10000206, 1)) goto (ram, 0x5ddfa0, 1) |  | (ram, 0x5ddfa0, 1), (unique, 0x10000206, 1) | inferred |
| 250 | 0x5de12c | (unique, 0x10000206, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000206, 1) | (register, 0x4000, 1) | inferred |
| 251 | 0x5de130 | (ram, 0xcc2cdc, 4) = phi((ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4) | inferred |
| 252 | 0x5de130 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 253 | 0x5de130 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 254 | 0x5de130 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 255 | 0x5de130 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 256 | 0x5de134 | (ram, 0x329150, 8)((const, 0x1, 4)) |  | (ram, 0x329150, 8), (const, 0x1, 4) | inferred |
| 257 | 0x5de134 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x133, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x133, 4) | inferred |
| 258 | 0x5de134 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x133, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x133, 4) | inferred |
| 259 | 0x5de134 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x133, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x133, 4) | inferred |
| 260 | 0x5de134 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x133, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x133, 4) | inferred |
| 261 | 0x5de134 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x133, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x133, 4) | inferred |
| 262 | 0x5de14c | (unique, 0x31600, 1) = int_equal((ram, 0x9d2510, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2510, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5de14c | if ((unique, 0x31600, 1)) goto (ram, 0x5de058, 1) |  | (ram, 0x5de058, 1), (unique, 0x31600, 1) | inferred |
| 264 | 0x5de150 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x5de150 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2510, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2510, 8), (const, 0x50, 8) | inferred |
| 266 | 0x5de154 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x5de154 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2510, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2510, 8), (const, 0xa0, 8) | inferred |
| 268 | 0x5de158 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x5de15c | if ((register, 0x100, 1)) goto (ram, 0x5de058, 1) |  | (ram, 0x5de058, 1), (register, 0x100, 1) | inferred |
| 270 | 0x5de160 | (register, 0x4000, 1) = (ram, 0x331090, 8)((unique, 0x10000207, 8)) | (register, 0x4000, 1) | (ram, 0x331090, 8), (unique, 0x10000207, 8) | inferred |
| 271 | 0x5de160 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x1a5, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x1a5, 4) | inferred |
| 272 | 0x5de160 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x1a5, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x1a5, 4) | inferred |
| 273 | 0x5de160 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a5, 4) | inferred |
| 274 | 0x5de160 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1a5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1a5, 4) | inferred |
| 275 | 0x5de160 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1a5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1a5, 4) | inferred |
| 276 | 0x5de160 | (unique, 0x10000207, 8) = cast((ram, 0x9d2510, 8)) | (unique, 0x10000207, 8) | (ram, 0x9d2510, 8) | inferred |
| 277 | 0x5de164 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 278 | 0x5de164 | if ((unique, 0x30c00, 1)) goto (ram, 0x5de058, 1) |  | (ram, 0x5de058, 1), (unique, 0x30c00, 1) | inferred |
| 279 | 0x5de170 | (register, 0x4000, 1) = (ram, 0x319a40, 8)((const, 0xa0, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x319a40, 8), (const, 0xa0, 4), (const, 0x1, 4) | inferred |
| 280 | 0x5de170 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x1ae, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x1ae, 4) | inferred |
| 281 | 0x5de170 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x1ae, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x1ae, 4) | inferred |
| 282 | 0x5de170 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ae, 4) | inferred |
| 283 | 0x5de170 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1ae, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1ae, 4) | inferred |
| 284 | 0x5de170 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1ae, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1ae, 4) | inferred |
| 285 | 0x5de174 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 286 | 0x5de174 | if ((unique, 0x30c00, 1)) goto (ram, 0x5de058, 1) |  | (ram, 0x5de058, 1), (unique, 0x30c00, 1) | inferred |
| 287 | 0x5de188 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2510, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2510, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5de188 | if ((unique, 0x31600, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (unique, 0x31600, 1) | inferred |
| 289 | 0x5de18c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x5de18c | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2510, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2510, 8), (const, 0x50, 8) | inferred |
| 291 | 0x5de190 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x5de190 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2510, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2510, 8), (const, 0xa0, 8) | inferred |
| 293 | 0x5de194 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x5de198 | if ((register, 0x100, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (register, 0x100, 1) | inferred |
| 295 | 0x5de19c | (register, 0x4000, 1) = (ram, 0x331090, 8)((unique, 0x1000020f, 8)) | (register, 0x4000, 1) | (ram, 0x331090, 8), (unique, 0x1000020f, 8) | inferred |
| 296 | 0x5de19c | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x158, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x158, 4) | inferred |
| 297 | 0x5de19c | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x158, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x158, 4) | inferred |
| 298 | 0x5de19c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x158, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x158, 4) | inferred |
| 299 | 0x5de19c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x158, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x158, 4) | inferred |
| 300 | 0x5de19c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x158, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x158, 4) | inferred |
| 301 | 0x5de19c | (unique, 0x1000020f, 8) = cast((ram, 0x9d2510, 8)) | (unique, 0x1000020f, 8) | (ram, 0x9d2510, 8) | inferred |
| 302 | 0x5de1a0 | if ((unique, 0x100001ec, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (unique, 0x100001ec, 1) | inferred |
| 303 | 0x5de1a0 | (unique, 0x100001ec, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ec, 1) | (register, 0x4000, 1) | inferred |
| 304 | 0x5de1ac | (register, 0x4000, 1) = (ram, 0x3258f0, 8)((const, 0xa0, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x3258f0, 8), (const, 0xa0, 4), (const, 0x1, 4) | inferred |
| 305 | 0x5de1ac | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x161, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x161, 4) | inferred |
| 306 | 0x5de1ac | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x161, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x161, 4) | inferred |
| 307 | 0x5de1ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 308 | 0x5de1ac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x161, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x161, 4) | inferred |
| 309 | 0x5de1ac | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x161, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x161, 4) | inferred |
| 310 | 0x5de1b0 | if ((unique, 0x100001ed, 1)) goto (ram, 0x5de07c, 1) |  | (ram, 0x5de07c, 1), (unique, 0x100001ed, 1) | inferred |
| 311 | 0x5de1b0 | (unique, 0x100001ed, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ed, 1) | (register, 0x4000, 1) | inferred |
| 312 | 0x5de1b4 | (ram, 0xcc2cdc, 4) = phi((ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (ram, 0xcc2cdc, 4) | inferred |
| 313 | 0x5de1b4 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 314 | 0x5de1b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 315 | 0x5de1b4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 316 | 0x5de1b4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 317 | 0x5de1b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 318 | 0x5de1b8 | (ram, 0xcc2cdc, 4) = indirect((ram, 0xcc2cdc, 4), (const, 0x169, 4)) | (ram, 0xcc2cdc, 4) | (ram, 0xcc2cdc, 4), (const, 0x169, 4) | inferred |
| 319 | 0x5de1b8 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x169, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x169, 4) | inferred |
| 320 | 0x5de1b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 321 | 0x5de1b8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x169, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x169, 4) | inferred |
| 322 | 0x5de1b8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x169, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x169, 4) | inferred |
| 323 | 0x5de1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x5de1bc | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5de1bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x540, 8) | inferred |
| 326 | 0x5de1c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 327 | 0x5de1c8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 328 | 0x5de1c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 329 | 0x5de1c8 | (unique, 0x10000217, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000217, 8) | (unique, 0xbe00, 8) | inferred |
| 330 | 0x5de1cc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 331 | 0x5de1d0 | (unique, 0x1a5900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 332 | 0x5de1d0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000ec, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000ec, 8), (unique, 0x1a5900, 8), (const, 0x1, 8) | inferred |
| 333 | 0x5de1d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 334 | 0x5de1d0 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x8503e8, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x8503e8, 8) | inferred |
| 335 | 0x5de1d0 | (unique, 0x1000021f, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1a5b00, 8) | inferred |
| 336 | 0x5de1dc | branch((ram, 0x5de08c, 1)) |  | (ram, 0x5de08c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddf84\n0x5ddf9c"]
    BB1["Block 1\n0x5ddfa0\n0x5ddfb4"]
    BB2["Block 2\n0x5ddfb8\n0x5ddfc0"]
    BB3["Block 3\n0x5ddfc4\n0x5ddfdc"]
    BB4["Block 4\n0x5ddfa0\n0x5ddfb4"]
    BB5["Block 5\n0x5ddfe0\n0x5ddff8"]
    BB6["Block 6\n0x5ddfa0\n0x5ddfb4"]
    BB7["Block 7\n0x5ddffc\n0x5de004"]
    BB8["Block 8\n0x5de008\n0x5de020"]
    BB9["Block 9\n0x5de024\n0x5de028"]
    BB10["Block 10\n0x5de02c\n0x5de054"]
    BB11["Block 11\n0x5de140\n0x5de14c"]
    BB12["Block 12\n0x5de150\n0x5de15c"]
    BB13["Block 13\n0x5de160\n0x5de164"]
    BB14["Block 14\n0x5de168\n0x5de174"]
    BB15["Block 15\n0x5de058\n0x5de05c"]
    BB16["Block 16\n0x5de060\n0x5de078"]
    BB17["Block 17\n0x5de17c\n0x5de188"]
    BB18["Block 18\n0x5de18c\n0x5de198"]
    BB19["Block 19\n0x5de19c\n0x5de1a0"]
    BB20["Block 20\n0x5de1a4\n0x5de1b0"]
    BB21["Block 21\n0x5de07c\n0x5de088"]
    BB22["Block 22\n0x5de0cc\n0x5de0e0"]
    BB23["Block 23\n0x5ddfa4\n0x5ddfb4"]
    BB24["Block 24\n0x5de0e4\n0x5de0e8"]
    BB25["Block 25\n0x5de0ec\n0x5de0fc"]
    BB26["Block 26\n0x5de100\n0x5de108"]
    BB27["Block 27\n0x5de10c\n0x5de11c"]
    BB28["Block 28\n0x5de120\n0x5de12c"]
    BB29["Block 29\n0x5ddfa4\n0x5de13c"]
    BB30["Block 30\n0x5ddfa0\n0x5ddfb4"]
    BB31["Block 31\n0x5ddfa0\n0x5ddfb4"]
    BB32["Block 32\n0x5ddfa0\n0x5ddfb4"]
    BB33["Block 33\n0x5de1b4\n0x5de1dc"]
    BB34["Block 34\n0x5de08c\n0x5de0b8"]
    BB35["Block 35\n0x5de0b8\n0x5de0b8"]
    BB36["Block 36\n0x5ddfa0\n0x5de0c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB36
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB36
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB36
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ddf84 | 0x5ddf9c | 0 | 2 |
| 1 | 0x5ddfa0 | 0x5ddfb4 | 1 | 0 |
| 2 | 0x5ddfb8 | 0x5ddfc0 | 1 | 2 |
| 3 | 0x5ddfc4 | 0x5ddfdc | 1 | 2 |
| 4 | 0x5ddfa0 | 0x5ddfb4 | 1 | 0 |
| 5 | 0x5ddfe0 | 0x5ddff8 | 1 | 2 |
| 6 | 0x5ddfa0 | 0x5ddfb4 | 1 | 0 |
| 7 | 0x5ddffc | 0x5de004 | 2 | 2 |
| 8 | 0x5de008 | 0x5de020 | 1 | 2 |
| 9 | 0x5de024 | 0x5de028 | 1 | 2 |
| 10 | 0x5de02c | 0x5de054 | 1 | 2 |
| 11 | 0x5de140 | 0x5de14c | 1 | 2 |
| 12 | 0x5de150 | 0x5de15c | 1 | 2 |
| 13 | 0x5de160 | 0x5de164 | 1 | 2 |
| 14 | 0x5de168 | 0x5de174 | 1 | 2 |
| 15 | 0x5de058 | 0x5de05c | 5 | 2 |
| 16 | 0x5de060 | 0x5de078 | 1 | 2 |
| 17 | 0x5de17c | 0x5de188 | 1 | 2 |
| 18 | 0x5de18c | 0x5de198 | 1 | 2 |
| 19 | 0x5de19c | 0x5de1a0 | 1 | 2 |
| 20 | 0x5de1a4 | 0x5de1b0 | 1 | 2 |
| 21 | 0x5de07c | 0x5de088 | 9 | 2 |
| 22 | 0x5de0cc | 0x5de0e0 | 1 | 2 |
| 23 | 0x5ddfa4 | 0x5ddfb4 | 1 | 0 |
| 24 | 0x5de0e4 | 0x5de0e8 | 1 | 2 |
| 25 | 0x5de0ec | 0x5de0fc | 1 | 2 |
| 26 | 0x5de100 | 0x5de108 | 2 | 2 |
| 27 | 0x5de10c | 0x5de11c | 1 | 2 |
| 28 | 0x5de120 | 0x5de12c | 1 | 2 |
| 29 | 0x5ddfa4 | 0x5de13c | 2 | 0 |
| 30 | 0x5ddfa0 | 0x5ddfb4 | 1 | 0 |
| 31 | 0x5ddfa0 | 0x5ddfb4 | 1 | 0 |
| 32 | 0x5ddfa0 | 0x5ddfb4 | 1 | 0 |
| 33 | 0x5de1b4 | 0x5de1dc | 2 | 1 |
| 34 | 0x5de08c | 0x5de0b8 | 2 | 2 |
| 35 | 0x5de0b8 | 0x5de0b8 | 1 | 1 |
| 36 | 0x5ddfa0 | 0x5de0c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddf84\n0x5ddf9f"]
    BB1["Block 1\n0x5ddfa0\n0x5ddfa3"]
    BB2["Block 2\n0x5ddfa4\n0x5ddfb7"]
    BB3["Block 3\n0x5ddfb8\n0x5ddfc3"]
    BB4["Block 4\n0x5ddfc4\n0x5ddfdf"]
    BB5["Block 5\n0x5ddfe0\n0x5ddffb"]
    BB6["Block 6\n0x5ddffc\n0x5de007"]
    BB7["Block 7\n0x5de008\n0x5de023"]
    BB8["Block 8\n0x5de024\n0x5de02b"]
    BB9["Block 9\n0x5de02c\n0x5de057"]
    BB10["Block 10\n0x5de058\n0x5de05f"]
    BB11["Block 11\n0x5de060\n0x5de07b"]
    BB12["Block 12\n0x5de07c\n0x5de08b"]
    BB13["Block 13\n0x5de08c\n0x5de0cb"]
    BB14["Block 14\n0x5de0cc\n0x5de0e3"]
    BB15["Block 15\n0x5de0e4\n0x5de0eb"]
    BB16["Block 16\n0x5de0ec\n0x5de0ff"]
    BB17["Block 17\n0x5de100\n0x5de10b"]
    BB18["Block 18\n0x5de10c\n0x5de11f"]
    BB19["Block 19\n0x5de120\n0x5de12f"]
    BB20["Block 20\n0x5de130\n0x5de13f"]
    BB21["Block 21\n0x5de140\n0x5de14f"]
    BB22["Block 22\n0x5de150\n0x5de15f"]
    BB23["Block 23\n0x5de160\n0x5de167"]
    BB24["Block 24\n0x5de168\n0x5de177"]
    BB25["Block 25\n0x5de178\n0x5de17b"]
    BB26["Block 26\n0x5de17c\n0x5de18b"]
    BB27["Block 27\n0x5de18c\n0x5de19b"]
    BB28["Block 28\n0x5de19c\n0x5de1a3"]
    BB29["Block 29\n0x5de1a4\n0x5de1b3"]
    BB30["Block 30\n0x5de1b4\n0x5de1df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB1
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB2
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB10
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB10
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB10
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB12
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB12
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB12
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB12
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ddf84 | 0x5ddf9f | 7 |
| 1 | 0x5ddfa0 | 0x5ddfa3 | 1 |
| 2 | 0x5ddfa4 | 0x5ddfb7 | 5 |
| 3 | 0x5ddfb8 | 0x5ddfc3 | 3 |
| 4 | 0x5ddfc4 | 0x5ddfdf | 7 |
| 5 | 0x5ddfe0 | 0x5ddffb | 7 |
| 6 | 0x5ddffc | 0x5de007 | 3 |
| 7 | 0x5de008 | 0x5de023 | 7 |
| 8 | 0x5de024 | 0x5de02b | 2 |
| 9 | 0x5de02c | 0x5de057 | 11 |
| 10 | 0x5de058 | 0x5de05f | 2 |
| 11 | 0x5de060 | 0x5de07b | 7 |
| 12 | 0x5de07c | 0x5de08b | 4 |
| 13 | 0x5de08c | 0x5de0cb | 16 |
| 14 | 0x5de0cc | 0x5de0e3 | 6 |
| 15 | 0x5de0e4 | 0x5de0eb | 2 |
| 16 | 0x5de0ec | 0x5de0ff | 5 |
| 17 | 0x5de100 | 0x5de10b | 3 |
| 18 | 0x5de10c | 0x5de11f | 5 |
| 19 | 0x5de120 | 0x5de12f | 4 |
| 20 | 0x5de130 | 0x5de13f | 4 |
| 21 | 0x5de140 | 0x5de14f | 4 |
| 22 | 0x5de150 | 0x5de15f | 4 |
| 23 | 0x5de160 | 0x5de167 | 2 |
| 24 | 0x5de168 | 0x5de177 | 4 |
| 25 | 0x5de178 | 0x5de17b | 1 |
| 26 | 0x5de17c | 0x5de18b | 4 |
| 27 | 0x5de18c | 0x5de19b | 4 |
| 28 | 0x5de19c | 0x5de1a3 | 2 |
| 29 | 0x5de1a4 | 0x5de1b3 | 4 |
| 30 | 0x5de1b4 | 0x5de1df | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 7 | 21 |
| 21 | 22 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 22 | 29 |
| 10 | 33 |
| 7 | 34 |
| 34 | 35 |
| 0 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x329150, 8) |
| call_arg | callee: (ram, 0x331090, 8) |
| call_arg | callee: (ram, 0x319a40, 8) |
| call_arg | callee: (ram, 0x331090, 8) |
| call_arg | callee: (ram, 0x3258f0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    MeleeAttackJustDown["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> MeleeAttackJustDown
    FindPlayerPed_callee["FindPlayerPed"]
    MeleeAttackJustDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MeleeAttackJustDown -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    MeleeAttackJustDown -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MeleeAttackJustDown -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    MeleeAttackJustDown -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MeleeAttackJustDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MeleeAttackJustDown -->|"call"| FindPlayerPed_callee
    IsTouched_callee["IsTouched"]
    MeleeAttackJustDown -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    MeleeAttackJustDown -->|"call"| IsTouched_callee
    GetInputType_callee["GetInputType"]
    MeleeAttackJustDown -->|"call"| GetInputType_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    MeleeAttackJustDown -->|"call"| IsDoubleTapped_callee
    GetInputType_callee["GetInputType"]
    MeleeAttackJustDown -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    MeleeAttackJustDown -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    MeleeAttackJustDown -->|"call"| IsPressed_callee
    ClearTapHistory_callee["ClearTapHistory"]
    MeleeAttackJustDown -->|"call"| ClearTapHistory_callee
    PassesDisplayConditions_callee["PassesDisplayConditions"]
    MeleeAttackJustDown -->|"call"| PassesDisplayConditions_callee
    IsSwipedLeft_callee["IsSwipedLeft"]
    MeleeAttackJustDown -->|"call"| IsSwipedLeft_callee
    PassesDisplayConditions_callee["PassesDisplayConditions"]
    MeleeAttackJustDown -->|"call"| PassesDisplayConditions_callee
    IsSwipedRight_callee["IsSwipedRight"]
    MeleeAttackJustDown -->|"call"| IsSwipedRight_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MeleeAttackJustDown -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MeleeAttackJustDown` | `CPad` | `0x3221c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddfbc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddfc8` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5ddfd8` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddfe4` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5ddff4` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de000` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de00c` | No | Yes | FindPlayerPed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de0c4` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de0dc` | No | Yes | IsTouched |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de0e4` | No | Yes | GetInputType |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5de0f8` | No | Yes | IsDoubleTapped |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de100` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de118` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5de128` | No | Yes | IsPressed |
| `ClearTapHistory` | `CTouchInterface` | `0x329150` | `0x5de134` | No | Yes | ClearTapHistory |
| `PassesDisplayConditions` | `CWidgetPlayerInfo` | `0x331090` | `0x5de160` | No | Yes | PassesDisplayConditions |
| `IsSwipedLeft` | `CTouchInterface` | `0x319a40` | `0x5de170` | No | Yes | IsSwipedLeft |
| `PassesDisplayConditions` | `CWidgetPlayerInfo` | `0x331090` | `0x5de19c` | No | Yes | PassesDisplayConditions |
| `IsSwipedRight` | `CTouchInterface` | `0x3258f0` | `0x5de1ac` | No | Yes | IsSwipedRight |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de1b8` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942190` | — | — | DATA | No | Yes |
| `0x3221cc` | CPad::MeleeAttackJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878bb8` | — | — | INDIRECTION | No | Yes |
| `0x8d0f68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::MeleeAttackJustDown | CPad | WRITE | Yes | Yes |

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

