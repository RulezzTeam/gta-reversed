# Function: `GetEnterTargeting`

> **Qualified Name:** `CPad::GetEnterTargeting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de59c` |
| **Signature** | `int GetEnterTargeting(CPad * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x5de59c` .. `0x5de803` |

## Function Metadata

**Comment:**

Pad.cpp:3304
DWARF DIE: a155e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetEnterTargeting(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de59c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int GetEnterTargeting(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsLockOnMode @ 0x31e8f0 | MobileSettings
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: IsFreeAimMode @ 0x31aaf0 | MobileSettings
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: HIDInputType | HIDInputType
 * TYPE: double | double
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3304
   DWARF DIE: a155e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetEnterTargeting(CPad * this) */

int __thiscall CPad::GetEnterTargeting(CPad *this)

{
  eWeaponType eVar1;
  bool bVar2;
  bool bVar3;
  HIDInputType HVar4;
  CPlayerPed *pCVar5;
  CTask *pCVar6;
  CPlayerPed *pCVar7;
  CTaskSimpleJetPack *pCVar8;
  double dVar9;
  
                    /* Unresolved local var: CPlayerPed * pPlayer@[???]
                       Unresolved local var: bool bCarryingItem@[???] */
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar6 = CTaskManager::FindActiveTaskByType
                     (&((pCVar5->super_CPed).m_pPedIntelligence)->m_taskManager,0x133);
  bVar2 = MobileSettings::IsLockOnMode();
  if ((bVar2) || (HVar4 = CHID::GetInputType(), HVar4 == HID_INPUT_TYPE_JOYPAD)) {
    if (pCVar6 != (CTask *)0x0) {
      return 0;
    }
                    /* Begin: inline bool WeaponUsesTargetingButton(void) */
    pCVar7 = FindPlayerPed(-1);
    if (pCVar7 == (CPlayerPed *)0x0) {
LAB_005de6fc:
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].
              m_eWeaponType;
      if (eVar1 == WEAPONTYPE_KNIFE) {
        return 0;
      }
      if (eVar1 == WEAPONTYPE_KATANA) {
        return 0;
      }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: bool bJetpackButton@[???] */
      pCVar8 = CPedIntelligence::GetTaskJetPack((pCVar5->super_CPed).m_pPedIntelligence);
      if (pCVar8 == (CTaskSimpleJetPack *)0x0) {
        bVar2 = false;
      }
      else {
        bVar2 = CTouchInterface::IsTouched(WIDGET_VC_SHOOT_ALT,(CVector2D *)0x0,1);
      }
      bVar3 = CHID::IsPressed(HID_MAPPING_ENTER_AND_EXIT_TARGETING,(float *)0x0);
      if (((bVar3) && ((pCVar5->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0)) &&
         ((HVar4 = CHID::GetInputType(), HVar4 != HID_INPUT_TYPE_JOYPAD ||
          (pCVar8 = CPedIntelligence::GetTaskJetPack((pCVar5->super_CPed).m_pPedIntelligence),
          pCVar8 == (CTaskSimpleJetPack *)0x0)))) {
        return 1;
      }
      bVar3 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1);
      if (bVar2 == false && !bVar3) {
        return 0;
      }
      return 1;
    }
                    /* Begin: lexical_block_2_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
    pCVar7 = FindPlayerPed(-1);
    eVar1 = (pCVar7->super_CPed).m_WeaponSlots[(pCVar7->super_CPed).m_nCurrentWeapon].m_eWeaponType;
    if ((WEAPONTYPE_INFRARED < eVar1) || ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) == 0))
    goto LAB_005de6fc;
    HVar4 = CHID::GetInputType();
    if (((HVar4 != HID_INPUT_TYPE_TOUCH) &&
        (HVar4 = CHID::GetInputType(), HVar4 != HID_INPUT_TYPE_KEYBOARD)) ||
       (bVar2 = CTouchInterface::IsReleased(WIDGET_ENTER_TARGETING,(CVector2D *)0x0,1), !bVar2)) {
      HVar4 = CHID::GetInputType();
      if (HVar4 != HID_INPUT_TYPE_JOYPAD) {
        return 0;
      }
      bVar2 = CTouchInterface::IsTouched(WIDGET_ENTER_TARGETING,(CVector2D *)0x0,1);
      if (!bVar2) {
        return 0;
      }
      return 1;
    }
    goto LAB_005de64c;
  }
  bVar2 = MobileSettings::IsFreeAimMode();
  if (!bVar2) {
    return 0;
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: eWeaponType WeaponType@[???] */
  eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  if ((eVar1 < WEAPONTYPE_CAMERA) && ((1L << ((ulong)eVar1 & 0x3f) & 0x62000000110U) != 0)) {
    return 0;
  }
  if (pCVar6 != (CTask *)0x0) {
    return 0;
  }
  HVar4 = CHID::GetInputType();
  if (HVar4 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: inline bool WeaponUsesTargetingButton(void) */
    pCVar5 = FindPlayerPed(-1);
    if (pCVar5 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_6_2_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
      pCVar5 = FindPlayerPed(-1);
      eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].
              m_eWeaponType;
      if ((eVar1 < WEAPONTYPE_PARACHUTE) && ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) != 0))
      goto LAB_005de6e4;
    }
    bVar2 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1);
    if (bVar2) {
      return 1;
    }
    bVar2 = CTouchInterface::IsTouched(WIDGET_ENTER_TARGETING,(CVector2D *)0x0,1);
    if (bVar2) {
      return 1;
    }
  }
LAB_005de6e4:
  bVar2 = CTouchInterface::IsReleased(WIDGET_ENTER_TARGETING,(CVector2D *)0x0,1);
  if (!bVar2) {
    return 0;
  }
LAB_005de64c:
  dVar9 = OS_TimeAccurate();
  m_fKeyboardEnterTargetingTime = (float)dVar9;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de5a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5de5a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5de5ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5de5ac` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5de5b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x5de5b4` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5de5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5de5bc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5de5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5de5c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5de5c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 11 | `0x5de5c8` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5de5d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e8f0, 8)` | Direct function call |
| 13 | `0x5de5d0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5de5d4` | **CBRANCH** | `` | `(ram, 0x5de5e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5de5d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 16 | `0x5de5d8` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5de5dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 18 | `0x5de5e0` | **CBRANCH** | `` | `(ram, 0x5de664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5de5e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x5de5e4` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5de5e4` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5de5ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 23 | `0x5de5ec` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5de5f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x5de5f0` | **CBRANCH** | `` | `(ram, 0x5de6fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5de5f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x5de5f8` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5de5fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x5de5fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x5de5fc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5de5fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000140, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5de604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 33 | `0x5de604` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5de604` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5de604` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000158, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5de604` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5de604` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5de60c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2d, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 39 | `0x5de60c` | **CBRANCH** | `` | `(ram, 0x5de6fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5de614` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 41 | `0x5de614` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 42 | `0x5de61c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 43 | `0x5de620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x5de620` | **CBRANCH** | `` | `(ram, 0x5de6fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5de624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 46 | `0x5de624` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5de628` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x5de628` | **CBRANCH** | `` | `(ram, 0x5de638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5de62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 50 | `0x5de62c` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5de630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5de634` | **CBRANCH** | `` | `(ram, 0x5de73c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5de638` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5de644` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 55 | `0x5de644` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5de648` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 57 | `0x5de648` | **CBRANCH** | `` | `(ram, 0x5de73c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5de64c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 59 | `0x5de64c` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5de64c` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5de650` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 62 | `0x5de664` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aaf0, 8)` | Direct function call |
| 63 | `0x5de664` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5de668` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (unique, 0x100002f2, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5de668` | **BOOL_NEGATE** | `(unique, 0x100002f2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 66 | `0x5de66c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x5de66c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x5de66c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5de66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5de674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 71 | `0x5de674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x5de674` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5de674` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000180, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5de674` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5de674` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5de67c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Unsigned integer less-than (<) |
| 77 | `0x5de67c` | **CBRANCH** | `` | `(ram, 0x5de698, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5de684` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 79 | `0x5de684` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 80 | `0x5de690` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x62000000110, 8)` | Bitwise AND |
| 81 | `0x5de694` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x5de694` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5de698` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x5de698` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5de69c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 86 | `0x5de69c` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5de6a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 88 | `0x5de6a4` | **CBRANCH** | `` | `(ram, 0x5de6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5de6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 90 | `0x5de6ac` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5de6b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x5de6b0` | **CBRANCH** | `` | `(ram, 0x5de7d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5de6b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 94 | `0x5de6b8` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5de6bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x5de6bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 97 | `0x5de6bc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5de6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000190, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5de6c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 100 | `0x5de6c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x5de6c4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5de6c4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001a8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5de6c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5de6c4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5de6cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 106 | `0x5de6cc` | **CBRANCH** | `` | `(ram, 0x5de7d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5de6d4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 108 | `0x5de6d4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 109 | `0x5de6dc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 110 | `0x5de6e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x5de6e0` | **CBRANCH** | `` | `(ram, 0x5de7d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5de6e4` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5de6f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 114 | `0x5de6f0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5de6f4` | **CBRANCH** | `` | `(ram, 0x5de64c, 1), (unique, 0x100002f9, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5de6f4` | **BOOL_NEGATE** | `(unique, 0x100002f9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 117 | `0x5de6fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x5de6fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 119 | `0x5de6fc` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5de6fc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5de6fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5de704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 123 | `0x5de704` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5de704` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001d0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5de704` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5de704` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5de708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 128 | `0x5de70c` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5de710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 130 | `0x5de714` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5de718` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x5de718` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5de718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5de71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x5de71c` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5de720` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 137 | `0x5de720` | **CBRANCH** | `` | `(ram, 0x5de764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5de730` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 139 | `0x5de730` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5de738` | **BRANCH** | `` | `(ram, 0x5de768, 1)` | Unconditional jump to target address |
| 141 | `0x5de73c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 142 | `0x5de73c` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5de73c` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5de740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 145 | `0x5de744` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5de758` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 147 | `0x5de758` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5de75c` | **CBRANCH** | `` | `(ram, 0x5de79c, 1), (unique, 0x100002fd, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5de75c` | **BOOL_NEGATE** | `(unique, 0x100002fd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 150 | `0x5de764` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x5de768` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5de768` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x4000, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5de770` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8)` | Direct function call |
| 154 | `0x5de770` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5de774` | **CBRANCH** | `` | `(ram, 0x5de780, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5de778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5de778` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5de778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5de77c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x5de77c` | **CBRANCH** | `` | `(ram, 0x5de7b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5de780` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5de790` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 163 | `0x5de790` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5de798` | **CBRANCH** | `` | `(ram, 0x5de7a0, 1), (unique, 0x100002fe, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5de798` | **INT_EQUAL** | `(unique, 0x10000109, 1)` | `(register, 0x40a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x5de798` | **BOOL_AND** | `(unique, 0x100002fe, 1)` | `(unique, 0x10000109, 1), (unique, 0x10000300, 1)` | Boolean AND |
| 167 | `0x5de798` | **BOOL_NEGATE** | `(unique, 0x10000300, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 168 | `0x5de7a0` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 169 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 170 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 172 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 174 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 175 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 176 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 177 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 178 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 179 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 180 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 181 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 182 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 183 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 184 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 185 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 186 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 187 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 188 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 189 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 190 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 192 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 193 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 195 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 196 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 197 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 198 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 199 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 201 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 202 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 204 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 205 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 207 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 208 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 210 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 211 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 213 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 214 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 216 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 217 | `0x5de7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x5de7ac` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 219 | `0x5de7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 220 | `0x5de7b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 221 | `0x5de7b0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5de7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 223 | `0x5de7b8` | **CBRANCH** | `` | `(ram, 0x5de7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5de7bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x5de7bc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5de7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5de7c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x5de7c0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5de7c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 230 | `0x5de7c4` | **CBRANCH** | `` | `(ram, 0x5de780, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5de7c8` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5de7d0` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5de7e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 234 | `0x5de7e0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5de7e4` | **CBRANCH** | `` | `(ram, 0x5de7a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5de7f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 237 | `0x5de7f8` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5de7fc` | **CBRANCH** | `` | `(ram, 0x5de6e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | ? | — | 66 | 67 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 71 | 1684 | 1613 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 39 | 332 | 293 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 26 | 1705 | 1679 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 350 | 351 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 355 | 1694 | 1339 |
| HVar4 | (register, 0x4000, 4) | ? | — | 49 | 55 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| HVar4 | (register, 0x4000, 4) | ? | — | 111 | 117 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 163 | 169 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 266 | 272 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 335 | 341 | 6 |
| dVar9 | (register, 0x5000, 8) | ? | — | 135 | 136 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 229 | 230 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 282 | 283 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1677 | 1677 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 242 | 247 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 257 | 1831 | 1574 |
| bVar2 | (register, 0x4000, 1) | ? | — | 42 | 47 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 128 | 131 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 181 | 1828 | 1647 |
| bVar2 | (register, 0x4000, 1) | ? | — | 236 | 1675 | 1439 |
| bVar2 | (register, 0x4000, 1) | ? | — | 290 | 1767 | 1477 |
| bVar2 | (register, 0x4000, 1) | ? | — | 406 | 411 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 417 | 422 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 394 | 1824 | 1430 |
| bVar2 | (register, 0x40a0, 1) | ? | — | 1464 | 1675 | 211 |
| bVar2 | (register, 0x40a0, 1) | ? | — | 1675 | 1676 | 1 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 84 | 97 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 202 | 220 | 18 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 308 | 321 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 368 | 381 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| HVar4 | HIDInputType | (register, 0x4000, 4) |
| HVar4 | HIDInputType | (register, 0x4000, 4) |
| HVar4 | HIDInputType | (register, 0x4000, 4) |
| HVar4 | HIDInputType | (register, 0x4000, 4) |
| HVar4 | HIDInputType | (register, 0x4000, 4) |
| HVar4 | HIDInputType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x40a0, 1) | 0x5de768 | INT_EQUAL@0x5de798 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 77

## Decompiler AST

Nodes: 529 | Edges: 528

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de59c | — |
| block_1 | BlockNode | B1 | 0x5de79c | — |
| block_2 | BlockNode | B2 | 0x5de5b0 | — |
| block_3 | BlockNode | B3 | 0x5de5d8 | — |
| block_4 | BlockNode | B4 | 0x5de5e4 | — |
| block_5 | BlockNode | B5 | 0x5de79c | — |
| block_6 | BlockNode | B6 | 0x5de5e8 | — |
| block_7 | BlockNode | B7 | 0x5de5f4 | — |
| block_8 | BlockNode | B8 | 0x5de610 | — |
| block_9 | BlockNode | B9 | 0x5de624 | — |
| block_10 | BlockNode | B10 | 0x5de62c | — |
| block_11 | BlockNode | B11 | 0x5de638 | — |
| block_12 | BlockNode | B12 | 0x5de73c | — |
| block_13 | BlockNode | B13 | 0x5de748 | — |
| block_14 | BlockNode | B14 | 0x5de7a0 | — |
| block_15 | BlockNode | B15 | 0x5de79c | — |
| block_16 | BlockNode | B16 | 0x5de79c | — |
| block_17 | BlockNode | B17 | 0x5de6fc | — |
| block_18 | BlockNode | B18 | 0x5de710 | — |
| block_19 | BlockNode | B19 | 0x5de718 | — |
| block_20 | BlockNode | B20 | 0x5de764 | — |
| block_21 | BlockNode | B21 | 0x5de724 | — |
| block_22 | BlockNode | B22 | 0x5de768 | — |
| block_23 | BlockNode | B23 | 0x5de778 | — |
| block_24 | BlockNode | B24 | 0x5de7b0 | — |
| block_25 | BlockNode | B25 | 0x5de7bc | — |
| block_26 | BlockNode | B26 | 0x5de7a0 | — |
| block_27 | BlockNode | B27 | 0x5de780 | — |
| block_28 | BlockNode | B28 | 0x5de7a0 | — |
| block_29 | BlockNode | B29 | 0x5de79c | — |
| block_30 | BlockNode | B30 | 0x5de79c | — |
| block_31 | BlockNode | B31 | 0x5de79c | — |
| block_32 | BlockNode | B32 | 0x5de664 | — |
| block_33 | BlockNode | B33 | 0x5de79c | — |
| block_34 | BlockNode | B34 | 0x5de66c | — |
| block_35 | BlockNode | B35 | 0x5de680 | — |
| block_36 | BlockNode | B36 | 0x5de79c | — |
| block_37 | BlockNode | B37 | 0x5de698 | — |
| block_38 | BlockNode | B38 | 0x5de79c | — |
| block_39 | BlockNode | B39 | 0x5de69c | — |
| block_40 | BlockNode | B40 | 0x5de6a8 | — |
| block_41 | BlockNode | B41 | 0x5de6b4 | — |
| block_42 | BlockNode | B42 | 0x5de6d0 | — |
| block_43 | BlockNode | B43 | 0x5de7d0 | — |
| block_44 | BlockNode | B44 | 0x5de7a0 | — |
| block_45 | BlockNode | B45 | 0x5de7e8 | — |
| block_46 | BlockNode | B46 | 0x5de7a0 | — |
| block_47 | BlockNode | B47 | 0x5de6e4 | — |
| block_48 | BlockNode | B48 | 0x5de64c | — |
| block_49 | BlockNode | B49 | 0x5de79c | — |
| stmt_0 | StmtNode | load | 0x5de5a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de5a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de5ac | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5de5ac | 3 |
| expr_7 | ExprNode | None (ram, 0x5de79c, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5de5b4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5de5b4 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5de5bc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5de5bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5de5bc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5de5c4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5de5c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133... | — | — |
| stmt_22 | StmtNode | assignment | 0x5de5c8 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | call | 0x5de5d0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31e8f0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5de5d0 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5de5d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5de5e4, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5de5d8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5de5d8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5de5dc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5de5e0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5de664, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5de5e4 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5de5e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x5de79c, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5de5e4 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5de5ec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5de5ec | 23 |
| expr_47 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5de5f0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5de5f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x5de6fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x5de5f8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5de5f8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | load | 0x5de5fc | 28 |
| expr_57 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5de5fc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5de5fc | 30 |
| expr_61 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5de5fc | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000140, 8), (const, 0x8dc, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5de604 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5de604 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5de604 | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5de604 | 35 |
| expr_71 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000158, 8), (const, 0x730, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5de604 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x5de604 | 37 |
| expr_75 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5de60c | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (const, 0x2d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5de60c | 39 |
| expr_79 | ExprNode | None (ram, 0x5de6fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5de614 | 40 |
| expr_81 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5de614 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5de61c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x381e00000000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5de620 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5de620 | 44 |
| expr_89 | ExprNode | None (ram, 0x5de6fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x5de624 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5de624 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x6b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5de628 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5de628 | 48 |
| expr_97 | ExprNode | None (ram, 0x5de638, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x5de62c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5de62c | 50 |
| expr_101 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5de630 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5de634 | 52 |
| expr_105 | ExprNode | None (ram, 0x5de73c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5de638 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5de644 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x13, 4), (const, 0x0, 8), ... | — | — |
| stmt_110 | StmtNode | assignment | 0x5de644 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5de648 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x5de648 | 57 |
| expr_115 | ExprNode | None (ram, 0x5de73c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | call | 0x5de64c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5de64c | 59 |
| expr_119 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5de64c | 60 |
| expr_121 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5de650 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_124 | StmtNode | call | 0x5de664 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x31aaf0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5de664 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x122, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5de668 | 64 |
| expr_129 | ExprNode | None (ram, 0x5de79c, 1), (unique, 0x100002f2, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5de668 | 65 |
| expr_131 | ExprNode | (unique, 0x100002f2, 1) (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | load | 0x5de66c | 66 |
| expr_133 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5de66c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5de66c | 68 |
| expr_137 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5de66c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x8dc, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5de674 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5de674 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5de674 | 72 |
| expr_145 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5de674 | 73 |
| expr_147 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000180, 8), (const, 0x730, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5de674 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x5de674 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5de67c | 76 |
| expr_153 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2b, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5de67c | 77 |
| expr_155 | ExprNode | None (ram, 0x5de698, 1), (unique, 0x1d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5de684 | 78 |
| expr_157 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5de684 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5de690 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x62000000110, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5de694 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x5de694 | 82 |
| expr_165 | ExprNode | None (ram, 0x5de79c, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5de698 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5de698 | 84 |
| expr_169 | ExprNode | None (ram, 0x5de79c, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | call | 0x5de69c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5de69c | 86 |
| expr_173 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x14f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5de6a0 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5de6a4 | 88 |
| expr_177 | ExprNode | None (ram, 0x5de6e4, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x5de6ac | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5de6ac | 90 |
| expr_181 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x15e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5de6b0 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x5de6b0 | 92 |
| expr_185 | ExprNode | None (ram, 0x5de7d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x5de6b8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5de6b8 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x163, 4) | — | — |
| stmt_190 | StmtNode | load | 0x5de6bc | 95 |
| expr_191 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5de6bc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5de6bc | 97 |
| expr_195 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5de6bc | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000190, 8), (const, 0x8dc, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5de6c4 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5de6c4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5de6c4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5de6c4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001a8, 8), (const, 0x730, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5de6c4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x5de6c4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5de6cc | 105 |
| expr_211 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x5de6cc | 106 |
| expr_213 | ExprNode | None (ram, 0x5de7d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5de6d4 | 107 |
| expr_215 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5de6d4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5de6dc | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x381e00000000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5de6e0 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5de6e0 | 111 |
| expr_223 | ExprNode | None (ram, 0x5de7d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5de6e4 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_226 | StmtNode | call | 0x5de6f0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x13, 4), (const, 0x0, 8), ... | — | — |
| stmt_228 | StmtNode | assignment | 0x5de6f0 | 114 |
| expr_229 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x18a, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5de6f4 | 115 |
| expr_231 | ExprNode | None (ram, 0x5de64c, 1), (unique, 0x100002f9, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5de6f4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002f9, 1) (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | load | 0x5de6fc | 117 |
| expr_235 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5de6fc | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5de6fc | 119 |
| expr_239 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5de6fc | 120 |
| expr_241 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5de6fc | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (const, 0x8dc, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5de704 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5de704 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5de704 | 124 |
| expr_249 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001d0, 8), (const, 0x730, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5de704 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x5de704 | 126 |
| expr_253 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5de708 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5de70c | 128 |
| expr_257 | ExprNode | None (ram, 0x5de79c, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5de710 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5de714 | 130 |
| expr_261 | ExprNode | None (ram, 0x5de79c, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x5de718 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5de718 | 132 |
| expr_265 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5de718 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (const, 0x538, 8) | — | — |
| stmt_268 | StmtNode | call | 0x5de71c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5de71c | 135 |
| expr_271 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xe5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5de720 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x5de720 | 137 |
| expr_275 | ExprNode | None (ram, 0x5de764, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | call | 0x5de730 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), ... | — | — |
| stmt_278 | StmtNode | assignment | 0x5de730 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xec, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x5de738 | 140 |
| expr_281 | ExprNode | None (ram, 0x5de768, 1) | — | — |
| stmt_282 | StmtNode | call | 0x5de73c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5de73c | 142 |
| expr_285 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xa3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5de73c | 143 |
| expr_287 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5de740 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5de744 | 145 |
| expr_291 | ExprNode | None (ram, 0x5de79c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x5de758 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), ... | — | — |
| stmt_294 | StmtNode | assignment | 0x5de758 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xb5, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x5de75c | 148 |
| expr_297 | ExprNode | None (ram, 0x5de79c, 1), (unique, 0x100002fd, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5de75c | 149 |
| expr_299 | ExprNode | (unique, 0x100002fd, 1) (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5de764 | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5de768 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5de768 | 152 |
| expr_305 | ExprNode | (register, 0x40a0, 1) (register, 0x4000, 1), (register, 0x40a0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x5de770 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5de770 | 154 |
| expr_309 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xf2, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x5de774 | 155 |
| expr_311 | ExprNode | None (ram, 0x5de780, 1), (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | load | 0x5de778 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5de778 | 157 |
| expr_315 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5de778 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x8e0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5de77c | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x5de77c | 160 |
| expr_321 | ExprNode | None (ram, 0x5de7b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5de780 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x5de790 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_326 | StmtNode | assignment | 0x5de790 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x101, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x5de798 | 164 |
| expr_329 | ExprNode | None (ram, 0x5de7a0, 1), (unique, 0x100002fe, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5de798 | 165 |
| expr_331 | ExprNode | (unique, 0x10000109, 1) (register, 0x40a0, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5de798 | 166 |
| expr_333 | ExprNode | (unique, 0x100002fe, 1) (unique, 0x10000109, 1), (unique, 0x10000300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5de798 | 167 |
| expr_335 | ExprNode | (unique, 0x10000300, 1) (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5de7a0 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_338 | StmtNode | return | 0x5de7ac | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5de7ac | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5de7ac | 171 |
| expr_343 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5de7ac | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5de7ac | 173 |
| expr_347 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_348 | StmtNode | return | 0x5de7ac | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5de7ac | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5de7ac | 176 |
| expr_353 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_354 | StmtNode | return | 0x5de7ac | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5de7ac | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5de7ac | 179 |
| expr_359 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_360 | StmtNode | return | 0x5de7ac | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5de7ac | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5de7ac | 182 |
| expr_365 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_366 | StmtNode | return | 0x5de7ac | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5de7ac | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5de7ac | 185 |
| expr_371 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_372 | StmtNode | return | 0x5de7ac | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5de7ac | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5de7ac | 188 |
| expr_377 | ExprNode | (ram, 0xcc2ce0, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | return | 0x5de7ac | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5de7ac | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5de7ac | 191 |
| expr_383 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_384 | StmtNode | return | 0x5de7ac | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5de7ac | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5de7ac | 194 |
| expr_389 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_390 | StmtNode | return | 0x5de7ac | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5de7ac | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5de7ac | 197 |
| expr_395 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_396 | StmtNode | return | 0x5de7ac | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5de7ac | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5de7ac | 200 |
| expr_401 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_402 | StmtNode | return | 0x5de7ac | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5de7ac | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5de7ac | 203 |
| expr_407 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_408 | StmtNode | return | 0x5de7ac | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5de7ac | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5de7ac | 206 |
| expr_413 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_414 | StmtNode | return | 0x5de7ac | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5de7ac | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5de7ac | 209 |
| expr_419 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_420 | StmtNode | return | 0x5de7ac | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5de7ac | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5de7ac | 212 |
| expr_425 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_426 | StmtNode | return | 0x5de7ac | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5de7ac | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5de7ac | 215 |
| expr_431 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_432 | StmtNode | return | 0x5de7ac | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5de7ac | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5de7ac | 218 |
| expr_437 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_438 | StmtNode | return | 0x5de7ac | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_440 | StmtNode | call | 0x5de7b0 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5de7b0 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x10a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5de7b4 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x5de7b8 | 223 |
| expr_447 | ExprNode | None (ram, 0x5de7c8, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | load | 0x5de7bc | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de5a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5de5a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5de5ac | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5de5ac | if ((unique, 0x31300, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5de5b4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x5de5b4 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x1a, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x5de5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5de5bc | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5de5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x538, 8) | inferred |
| 9 | 0x5de5c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5de5c8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 11 | 0x5de5c8 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x27, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x27, 4) | inferred |
| 12 | 0x5de5d0 | (register, 0x4000, 1) = (ram, 0x31e8f0, 8)() | (register, 0x4000, 1) | (ram, 0x31e8f0, 8) | inferred |
| 13 | 0x5de5d0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x2a, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x5de5d4 | if ((register, 0x4000, 1)) goto (ram, 0x5de5e4, 1) |  | (ram, 0x5de5e4, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x5de5d8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 16 | 0x5de5d8 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x31, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x31, 4) | inferred |
| 17 | 0x5de5dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 18 | 0x5de5e0 | if ((register, 0x108, 1)) goto (ram, 0x5de664, 1) |  | (ram, 0x5de664, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5de5e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5de5e4 | if ((unique, 0x31400, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x5de5e4 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 22 | 0x5de5ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 23 | 0x5de5ec | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x42, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x42, 4) | inferred |
| 24 | 0x5de5f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5de5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5de6fc, 1) |  | (ram, 0x5de6fc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5de5f8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x5de5f8 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x47, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x47, 4) | inferred |
| 28 | 0x5de5fc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x5de5fc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 30 | 0x5de5fc | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5de5fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000140, 8), (const, 0x8dc, 8) | inferred |
| 32 | 0x5de604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 33 | 0x5de604 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x5de604 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5de604 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x730, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000158, 8), (const, 0x730, 8) | inferred |
| 36 | 0x5de604 | (unique, 0xc000, 8) = ptradd((unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 37 | 0x5de604 | (unique, 0x100002d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5de60c | (unique, 0x1d00, 1) = int_less((const, 0x2d, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x2d, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x5de60c | if ((unique, 0x1d00, 1)) goto (ram, 0x5de6fc, 1) |  | (ram, 0x5de6fc, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x5de614 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 41 | 0x5de614 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 42 | 0x5de61c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 43 | 0x5de620 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5de620 | if ((unique, 0x31600, 1)) goto (ram, 0x5de6fc, 1) |  | (ram, 0x5de6fc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x5de624 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 46 | 0x5de624 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x6b, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x6b, 4) | inferred |
| 47 | 0x5de628 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x5de628 | if ((unique, 0x31500, 1)) goto (ram, 0x5de638, 1) |  | (ram, 0x5de638, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x5de62c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 50 | 0x5de62c | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x6f, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x5de630 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 52 | 0x5de634 | if ((register, 0x108, 1)) goto (ram, 0x5de73c, 1) |  | (ram, 0x5de73c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5de638 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 54 | 0x5de644 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 55 | 0x5de644 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x80, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x80, 4) | inferred |
| 56 | 0x5de648 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 57 | 0x5de648 | if ((unique, 0x30c00, 1)) goto (ram, 0x5de73c, 1) |  | (ram, 0x5de73c, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x5de64c | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 59 | 0x5de64c | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x87, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x87, 4) | inferred |
| 60 | 0x5de64c | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 61 | 0x5de650 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 62 | 0x5de664 | (register, 0x4000, 1) = (ram, 0x31aaf0, 8)() | (register, 0x4000, 1) | (ram, 0x31aaf0, 8) | inferred |
| 63 | 0x5de664 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x122, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x122, 4) | inferred |
| 64 | 0x5de668 | if ((unique, 0x100002f2, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (unique, 0x100002f2, 1) | inferred |
| 65 | 0x5de668 | (unique, 0x100002f2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002f2, 1) | (register, 0x4000, 1) | inferred |
| 66 | 0x5de66c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x5de66c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 68 | 0x5de66c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5de66c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x8dc, 8) | inferred |
| 70 | 0x5de674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 71 | 0x5de674 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 72 | 0x5de674 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5de674 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x730, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000180, 8), (const, 0x730, 8) | inferred |
| 74 | 0x5de674 | (unique, 0xc000, 8) = ptradd((unique, 0x10000248, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 75 | 0x5de674 | (unique, 0x100002d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5de67c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2b, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2b, 4) | inferred |
| 77 | 0x5de67c | if ((unique, 0x1d00, 1)) goto (ram, 0x5de698, 1) |  | (ram, 0x5de698, 1), (unique, 0x1d00, 1) | inferred |
| 78 | 0x5de684 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 79 | 0x5de684 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 80 | 0x5de690 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x62000000110, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x62000000110, 8) | inferred |
| 81 | 0x5de694 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5de694 | if ((unique, 0x31400, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x5de698 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5de698 | if ((unique, 0x31400, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x5de69c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 86 | 0x5de69c | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x14f, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x14f, 4) | inferred |
| 87 | 0x5de6a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 88 | 0x5de6a4 | if ((register, 0x108, 1)) goto (ram, 0x5de6e4, 1) |  | (ram, 0x5de6e4, 1), (register, 0x108, 1) | inferred |
| 89 | 0x5de6ac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 90 | 0x5de6ac | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x15e, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x15e, 4) | inferred |
| 91 | 0x5de6b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5de6b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5de7d0, 1) |  | (ram, 0x5de7d0, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x5de6b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 94 | 0x5de6b8 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x163, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x163, 4) | inferred |
| 95 | 0x5de6bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x5de6bc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 97 | 0x5de6bc | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5de6bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000190, 8), (const, 0x8dc, 8) | inferred |
| 99 | 0x5de6c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 100 | 0x5de6c4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x5de6c4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5de6c4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x730, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001a8, 8), (const, 0x730, 8) | inferred |
| 103 | 0x5de6c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 104 | 0x5de6c4 | (unique, 0x100002e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5de6cc | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 106 | 0x5de6cc | if ((unique, 0x1d00, 1)) goto (ram, 0x5de7d0, 1) |  | (ram, 0x5de7d0, 1), (unique, 0x1d00, 1) | inferred |
| 107 | 0x5de6d4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 108 | 0x5de6d4 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 109 | 0x5de6dc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 110 | 0x5de6e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5de6e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5de7d0, 1) |  | (ram, 0x5de7d0, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x5de6e4 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 113 | 0x5de6f0 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 114 | 0x5de6f0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x18a, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x18a, 4) | inferred |
| 115 | 0x5de6f4 | if ((unique, 0x100002f9, 1)) goto (ram, 0x5de64c, 1) |  | (ram, 0x5de64c, 1), (unique, 0x100002f9, 1) | inferred |
| 116 | 0x5de6f4 | (unique, 0x100002f9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002f9, 1) | (register, 0x4000, 1) | inferred |
| 117 | 0x5de6fc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x5de6fc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 119 | 0x5de6fc | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 120 | 0x5de6fc | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5de6fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (const, 0x8dc, 8) | inferred |
| 122 | 0x5de704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 123 | 0x5de704 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5de704 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x730, 8)) | (unique, 0x10000288, 8) | (unique, 0x100001d0, 8), (const, 0x730, 8) | inferred |
| 125 | 0x5de704 | (unique, 0xc000, 8) = ptradd((unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 126 | 0x5de704 | (unique, 0x100002e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5de708 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 128 | 0x5de70c | if ((register, 0x108, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (register, 0x108, 1) | inferred |
| 129 | 0x5de710 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 130 | 0x5de714 | if ((register, 0x108, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (register, 0x108, 1) | inferred |
| 131 | 0x5de718 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x5de718 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5de718 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (const, 0x538, 8) | inferred |
| 134 | 0x5de71c | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x5de71c | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xe5, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xe5, 4) | inferred |
| 136 | 0x5de720 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5de720 | if ((unique, 0x31600, 1)) goto (ram, 0x5de764, 1) |  | (ram, 0x5de764, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x5de730 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 139 | 0x5de730 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xec, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xec, 4) | inferred |
| 140 | 0x5de738 | branch((ram, 0x5de768, 1)) |  | (ram, 0x5de768, 1) | inferred |
| 141 | 0x5de73c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 142 | 0x5de73c | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xa3, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xa3, 4) | inferred |
| 143 | 0x5de73c | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 144 | 0x5de740 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 145 | 0x5de744 | if ((register, 0x108, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x5de758 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 147 | 0x5de758 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xb5, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xb5, 4) | inferred |
| 148 | 0x5de75c | if ((unique, 0x100002fd, 1)) goto (ram, 0x5de79c, 1) |  | (ram, 0x5de79c, 1), (unique, 0x100002fd, 1) | inferred |
| 149 | 0x5de75c | (unique, 0x100002fd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002fd, 1) | (register, 0x4000, 1) | inferred |
| 150 | 0x5de764 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x5de768 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 152 | 0x5de768 | (register, 0x40a0, 1) = phi((register, 0x4000, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x4000, 1), (register, 0x40a0, 1) | inferred |
| 153 | 0x5de770 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x24, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | inferred |
| 154 | 0x5de770 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xf2, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xf2, 4) | inferred |
| 155 | 0x5de774 | if ((register, 0x4000, 1)) goto (ram, 0x5de780, 1) |  | (ram, 0x5de780, 1), (register, 0x4000, 1) | inferred |
| 156 | 0x5de778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5de778 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5de778 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x8e0, 8) | inferred |
| 159 | 0x5de77c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5de77c | if ((unique, 0x31600, 1)) goto (ram, 0x5de7b0, 1) |  | (ram, 0x5de7b0, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x5de780 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 162 | 0x5de790 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 163 | 0x5de790 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x101, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x101, 4) | inferred |
| 164 | 0x5de798 | if ((unique, 0x100002fe, 1)) goto (ram, 0x5de7a0, 1) |  | (ram, 0x5de7a0, 1), (unique, 0x100002fe, 1) | inferred |
| 165 | 0x5de798 | (unique, 0x10000109, 1) = int_equal((register, 0x40a0, 1), (const, 0x0, 1)) | (unique, 0x10000109, 1) | (register, 0x40a0, 1), (const, 0x0, 1) | inferred |
| 166 | 0x5de798 | (unique, 0x100002fe, 1) = bool_and((unique, 0x10000109, 1), (unique, 0x10000300, 1)) | (unique, 0x100002fe, 1) | (unique, 0x10000109, 1), (unique, 0x10000300, 1) | inferred |
| 167 | 0x5de798 | (unique, 0x10000300, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000300, 1) | (register, 0x4000, 1) | inferred |
| 168 | 0x5de7a0 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 169 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 170 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 172 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 174 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 175 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 176 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 177 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 178 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 179 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 180 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 181 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 182 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 183 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 184 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 185 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 186 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 187 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 188 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((register, 0x5000, 4)) | (ram, 0xcc2ce0, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 190 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 192 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 193 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 194 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 195 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 196 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 197 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 198 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 199 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 201 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 202 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 204 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 205 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 207 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 208 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 209 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 210 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 211 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 213 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 214 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 216 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 217 | 0x5de7ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x5de7ac | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 219 | 0x5de7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 220 | 0x5de7b0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 221 | 0x5de7b0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x10a, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x10a, 4) | inferred |
| 222 | 0x5de7b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 223 | 0x5de7b8 | if ((register, 0x108, 1)) goto (ram, 0x5de7c8, 1) |  | (ram, 0x5de7c8, 1), (register, 0x108, 1) | inferred |
| 224 | 0x5de7bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x5de7bc | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5de7bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8), (const, 0x538, 8) | inferred |
| 227 | 0x5de7c0 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x5de7c0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x11a, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x11a, 4) | inferred |
| 229 | 0x5de7c4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5de7c4 | if ((unique, 0x31400, 1)) goto (ram, 0x5de780, 1) |  | (ram, 0x5de780, 1), (unique, 0x31400, 1) | inferred |
| 231 | 0x5de7c8 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 232 | 0x5de7d0 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 233 | 0x5de7e0 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 234 | 0x5de7e0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x196, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x196, 4) | inferred |
| 235 | 0x5de7e4 | if ((register, 0x4000, 1)) goto (ram, 0x5de7a0, 1) |  | (ram, 0x5de7a0, 1), (register, 0x4000, 1) | inferred |
| 236 | 0x5de7f8 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 237 | 0x5de7f8 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x1a1, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x1a1, 4) | inferred |
| 238 | 0x5de7fc | if ((register, 0x4000, 1)) goto (ram, 0x5de6e4, 1) |  | (ram, 0x5de6e4, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5de59c\n0x5de5ac"]
    BB1["Block 1\n0x5de79c\n0x5de7ac"]
    BB2["Block 2\n0x5de5b0\n0x5de5d4"]
    BB3["Block 3\n0x5de5d8\n0x5de5e0"]
    BB4["Block 4\n0x5de5e4\n0x5de5e4"]
    BB5["Block 5\n0x5de79c\n0x5de7ac"]
    BB6["Block 6\n0x5de5e8\n0x5de5f0"]
    BB7["Block 7\n0x5de5f4\n0x5de60c"]
    BB8["Block 8\n0x5de610\n0x5de620"]
    BB9["Block 9\n0x5de624\n0x5de628"]
    BB10["Block 10\n0x5de62c\n0x5de634"]
    BB11["Block 11\n0x5de638\n0x5de648"]
    BB12["Block 12\n0x5de73c\n0x5de744"]
    BB13["Block 13\n0x5de748\n0x5de75c"]
    BB14["Block 14\n0x5de7a0\n0x5de7ac"]
    BB15["Block 15\n0x5de79c\n0x5de7ac"]
    BB16["Block 16\n0x5de79c\n0x5de7ac"]
    BB17["Block 17\n0x5de6fc\n0x5de70c"]
    BB18["Block 18\n0x5de710\n0x5de714"]
    BB19["Block 19\n0x5de718\n0x5de720"]
    BB20["Block 20\n0x5de764\n0x5de764"]
    BB21["Block 21\n0x5de724\n0x5de738"]
    BB22["Block 22\n0x5de768\n0x5de774"]
    BB23["Block 23\n0x5de778\n0x5de77c"]
    BB24["Block 24\n0x5de7b0\n0x5de7b8"]
    BB25["Block 25\n0x5de7bc\n0x5de7c4"]
    BB26["Block 26\n0x5de7a0\n0x5de7cc"]
    BB27["Block 27\n0x5de780\n0x5de798"]
    BB28["Block 28\n0x5de7a0\n0x5de7ac"]
    BB29["Block 29\n0x5de79c\n0x5de7ac"]
    BB30["Block 30\n0x5de79c\n0x5de7ac"]
    BB31["Block 31\n0x5de79c\n0x5de7ac"]
    BB32["Block 32\n0x5de664\n0x5de668"]
    BB33["Block 33\n0x5de79c\n0x5de7ac"]
    BB34["Block 34\n0x5de66c\n0x5de67c"]
    BB35["Block 35\n0x5de680\n0x5de694"]
    BB36["Block 36\n0x5de79c\n0x5de7ac"]
    BB37["Block 37\n0x5de698\n0x5de698"]
    BB38["Block 38\n0x5de79c\n0x5de7ac"]
    BB39["Block 39\n0x5de69c\n0x5de6a4"]
    BB40["Block 40\n0x5de6a8\n0x5de6b0"]
    BB41["Block 41\n0x5de6b4\n0x5de6cc"]
    BB42["Block 42\n0x5de6d0\n0x5de6e0"]
    BB43["Block 43\n0x5de7d0\n0x5de7e4"]
    BB44["Block 44\n0x5de7a0\n0x5de7ac"]
    BB45["Block 45\n0x5de7e8\n0x5de7fc"]
    BB46["Block 46\n0x5de7a0\n0x5de7ac"]
    BB47["Block 47\n0x5de6e4\n0x5de6f4"]
    BB48["Block 48\n0x5de64c\n0x5de7ac"]
    BB49["Block 49\n0x5de79c\n0x5de7ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB49
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB49
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB48
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB49
    BB13 -->|"branch false"| BB46
    BB13 -->|"branch true"| BB49
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB49
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB49
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB46
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB46
    BB27 -->|"branch false"| BB46
    BB27 -->|"branch true"| BB49
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB49
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB49
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB49
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de59c | 0x5de5ac | 0 | 2 |
| 1 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 2 | 0x5de5b0 | 0x5de5d4 | 1 | 2 |
| 3 | 0x5de5d8 | 0x5de5e0 | 1 | 2 |
| 4 | 0x5de5e4 | 0x5de5e4 | 2 | 2 |
| 5 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 6 | 0x5de5e8 | 0x5de5f0 | 1 | 2 |
| 7 | 0x5de5f4 | 0x5de60c | 1 | 2 |
| 8 | 0x5de610 | 0x5de620 | 1 | 2 |
| 9 | 0x5de624 | 0x5de628 | 1 | 2 |
| 10 | 0x5de62c | 0x5de634 | 1 | 2 |
| 11 | 0x5de638 | 0x5de648 | 2 | 2 |
| 12 | 0x5de73c | 0x5de744 | 2 | 2 |
| 13 | 0x5de748 | 0x5de75c | 1 | 2 |
| 14 | 0x5de7a0 | 0x5de7ac | 1 | 0 |
| 15 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 16 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 17 | 0x5de6fc | 0x5de70c | 3 | 2 |
| 18 | 0x5de710 | 0x5de714 | 1 | 2 |
| 19 | 0x5de718 | 0x5de720 | 1 | 2 |
| 20 | 0x5de764 | 0x5de764 | 1 | 1 |
| 21 | 0x5de724 | 0x5de738 | 1 | 1 |
| 22 | 0x5de768 | 0x5de774 | 2 | 2 |
| 23 | 0x5de778 | 0x5de77c | 1 | 2 |
| 24 | 0x5de7b0 | 0x5de7b8 | 1 | 2 |
| 25 | 0x5de7bc | 0x5de7c4 | 1 | 2 |
| 26 | 0x5de7a0 | 0x5de7cc | 2 | 0 |
| 27 | 0x5de780 | 0x5de798 | 3 | 2 |
| 28 | 0x5de7a0 | 0x5de7ac | 1 | 0 |
| 29 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 30 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 31 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 32 | 0x5de664 | 0x5de668 | 1 | 2 |
| 33 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 34 | 0x5de66c | 0x5de67c | 1 | 2 |
| 35 | 0x5de680 | 0x5de694 | 1 | 2 |
| 36 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 37 | 0x5de698 | 0x5de698 | 2 | 2 |
| 38 | 0x5de79c | 0x5de7ac | 1 | 0 |
| 39 | 0x5de69c | 0x5de6a4 | 1 | 2 |
| 40 | 0x5de6a8 | 0x5de6b0 | 1 | 2 |
| 41 | 0x5de6b4 | 0x5de6cc | 1 | 2 |
| 42 | 0x5de6d0 | 0x5de6e0 | 1 | 2 |
| 43 | 0x5de7d0 | 0x5de7e4 | 3 | 2 |
| 44 | 0x5de7a0 | 0x5de7ac | 1 | 0 |
| 45 | 0x5de7e8 | 0x5de7fc | 1 | 2 |
| 46 | 0x5de7a0 | 0x5de7ac | 1 | 0 |
| 47 | 0x5de6e4 | 0x5de6f4 | 3 | 2 |
| 48 | 0x5de64c | 0x5de7ac | 2 | 0 |
| 49 | 0x5de79c | 0x5de7ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5de59c\n0x5de5af"]
    BB1["Block 1\n0x5de5b0\n0x5de5d7"]
    BB2["Block 2\n0x5de5d8\n0x5de5e3"]
    BB3["Block 3\n0x5de5e4\n0x5de5e7"]
    BB4["Block 4\n0x5de5e8\n0x5de5f3"]
    BB5["Block 5\n0x5de5f4\n0x5de60f"]
    BB6["Block 6\n0x5de610\n0x5de623"]
    BB7["Block 7\n0x5de624\n0x5de62b"]
    BB8["Block 8\n0x5de62c\n0x5de637"]
    BB9["Block 9\n0x5de638\n0x5de64b"]
    BB10["Block 10\n0x5de64c\n0x5de663"]
    BB11["Block 11\n0x5de664\n0x5de66b"]
    BB12["Block 12\n0x5de66c\n0x5de67f"]
    BB13["Block 13\n0x5de680\n0x5de697"]
    BB14["Block 14\n0x5de698\n0x5de69b"]
    BB15["Block 15\n0x5de69c\n0x5de6a7"]
    BB16["Block 16\n0x5de6a8\n0x5de6b3"]
    BB17["Block 17\n0x5de6b4\n0x5de6cf"]
    BB18["Block 18\n0x5de6d0\n0x5de6e3"]
    BB19["Block 19\n0x5de6e4\n0x5de6f7"]
    BB20["Block 20\n0x5de6f8\n0x5de6fb"]
    BB21["Block 21\n0x5de6fc\n0x5de70f"]
    BB22["Block 22\n0x5de710\n0x5de717"]
    BB23["Block 23\n0x5de718\n0x5de723"]
    BB24["Block 24\n0x5de724\n0x5de73b"]
    BB25["Block 25\n0x5de73c\n0x5de747"]
    BB26["Block 26\n0x5de748\n0x5de75f"]
    BB27["Block 27\n0x5de760\n0x5de763"]
    BB28["Block 28\n0x5de764\n0x5de767"]
    BB29["Block 29\n0x5de768\n0x5de777"]
    BB30["Block 30\n0x5de778\n0x5de77f"]
    BB31["Block 31\n0x5de780\n0x5de79b"]
    BB32["Block 32\n0x5de79c\n0x5de79f"]
    BB33["Block 33\n0x5de7a0\n0x5de7af"]
    BB34["Block 34\n0x5de7b0\n0x5de7bb"]
    BB35["Block 35\n0x5de7bc\n0x5de7c7"]
    BB36["Block 36\n0x5de7c8\n0x5de7cf"]
    BB37["Block 37\n0x5de7d0\n0x5de7e7"]
    BB38["Block 38\n0x5de7e8\n0x5de7ff"]
    BB39["Block 39\n0x5de800\n0x5de803"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB33
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB10
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB31
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB33
    BB37 -->|"CONDITIONAL JUMP"| BB33
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB19
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de59c | 0x5de5af | 5 |
| 1 | 0x5de5b0 | 0x5de5d7 | 10 |
| 2 | 0x5de5d8 | 0x5de5e3 | 3 |
| 3 | 0x5de5e4 | 0x5de5e7 | 1 |
| 4 | 0x5de5e8 | 0x5de5f3 | 3 |
| 5 | 0x5de5f4 | 0x5de60f | 7 |
| 6 | 0x5de610 | 0x5de623 | 5 |
| 7 | 0x5de624 | 0x5de62b | 2 |
| 8 | 0x5de62c | 0x5de637 | 3 |
| 9 | 0x5de638 | 0x5de64b | 5 |
| 10 | 0x5de64c | 0x5de663 | 6 |
| 11 | 0x5de664 | 0x5de66b | 2 |
| 12 | 0x5de66c | 0x5de67f | 5 |
| 13 | 0x5de680 | 0x5de697 | 6 |
| 14 | 0x5de698 | 0x5de69b | 1 |
| 15 | 0x5de69c | 0x5de6a7 | 3 |
| 16 | 0x5de6a8 | 0x5de6b3 | 3 |
| 17 | 0x5de6b4 | 0x5de6cf | 7 |
| 18 | 0x5de6d0 | 0x5de6e3 | 5 |
| 19 | 0x5de6e4 | 0x5de6f7 | 5 |
| 20 | 0x5de6f8 | 0x5de6fb | 1 |
| 21 | 0x5de6fc | 0x5de70f | 5 |
| 22 | 0x5de710 | 0x5de717 | 2 |
| 23 | 0x5de718 | 0x5de723 | 3 |
| 24 | 0x5de724 | 0x5de73b | 6 |
| 25 | 0x5de73c | 0x5de747 | 3 |
| 26 | 0x5de748 | 0x5de75f | 6 |
| 27 | 0x5de760 | 0x5de763 | 1 |
| 28 | 0x5de764 | 0x5de767 | 1 |
| 29 | 0x5de768 | 0x5de777 | 4 |
| 30 | 0x5de778 | 0x5de77f | 2 |
| 31 | 0x5de780 | 0x5de79b | 7 |
| 32 | 0x5de79c | 0x5de79f | 1 |
| 33 | 0x5de7a0 | 0x5de7af | 4 |
| 34 | 0x5de7b0 | 0x5de7bb | 3 |
| 35 | 0x5de7bc | 0x5de7c7 | 3 |
| 36 | 0x5de7c8 | 0x5de7cf | 2 |
| 37 | 0x5de7d0 | 0x5de7e7 | 6 |
| 38 | 0x5de7e8 | 0x5de7ff | 6 |
| 39 | 0x5de800 | 0x5de803 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 6 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 27 |
| 3 | 32 |
| 32 | 34 |
| 34 | 35 |
| 34 | 37 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 45 |
| 2 | 46 |
| 39 | 47 |
| 2 | 48 |
| 0 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31e8f0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x31aaf0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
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
    GetEnterTargeting["GetEnterTargeting"]
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> GetEnterTargeting
    FindPlayerPed_callee["FindPlayerPed"]
    GetEnterTargeting -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetEnterTargeting -->|"call"| FindActiveTaskByType_callee
    IsLockOnMode_callee["IsLockOnMode"]
    GetEnterTargeting -->|"call"| IsLockOnMode_callee
    GetInputType_callee["GetInputType"]
    GetEnterTargeting -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetEnterTargeting -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetEnterTargeting -->|"call"| FindPlayerPed_callee
    GetInputType_callee["GetInputType"]
    GetEnterTargeting -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    GetEnterTargeting -->|"call"| GetInputType_callee
    IsReleased_callee["IsReleased"]
    GetEnterTargeting -->|"call"| IsReleased_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    GetEnterTargeting -->|"call"| OS_TimeAccurate_callee
    IsFreeAimMode_callee["IsFreeAimMode"]
    GetEnterTargeting -->|"call"| IsFreeAimMode_callee
    GetInputType_callee["GetInputType"]
    GetEnterTargeting -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetEnterTargeting -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetEnterTargeting -->|"call"| FindPlayerPed_callee
    IsReleased_callee["IsReleased"]
    GetEnterTargeting -->|"call"| IsReleased_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    GetEnterTargeting -->|"call"| GetTaskJetPack_callee
    IsTouched_callee["IsTouched"]
    GetEnterTargeting -->|"call"| IsTouched_callee
    GetInputType_callee["GetInputType"]
    GetEnterTargeting -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    GetEnterTargeting -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    GetEnterTargeting -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    GetEnterTargeting -->|"call"| IsTouched_callee
    GetInputType_callee["GetInputType"]
    GetEnterTargeting -->|"call"| GetInputType_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    GetEnterTargeting -->|"call"| GetTaskJetPack_callee
    IsTouched_callee["IsTouched"]
    GetEnterTargeting -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetEnterTargeting -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEnterTargeting` | `CPad` | `0x32f220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de5b4` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5de5c8` | No | Yes | FindActiveTaskByType |
| `IsLockOnMode` | `MobileSettings` | `0x31e8f0` | `0x5de5d0` | No | Yes | IsLockOnMode |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de5d8` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de5ec` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de5f8` | No | Yes | FindPlayerPed |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de624` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de62c` | No | Yes | GetInputType |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5de644` | No | Yes | IsReleased |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x5de64c` | No | Yes | OS_TimeAccurate |
| `IsFreeAimMode` | `MobileSettings` | `0x31aaf0` | `0x5de664` | No | Yes | IsFreeAimMode |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de69c` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de6ac` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de6b8` | No | Yes | FindPlayerPed |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5de6f0` | No | Yes | IsReleased |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x5de71c` | No | Yes | GetTaskJetPack |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de730` | No | Yes | IsTouched |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de73c` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de758` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5de770` | No | Yes | IsPressed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de790` | No | Yes | IsTouched |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de7b0` | No | Yes | GetInputType |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x5de7c0` | No | Yes | GetTaskJetPack |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de7e0` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de7f8` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489c0` | — | — | DATA | No | Yes |
| `0x32f22c` | CPad::GetEnterTargeting | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c08` | — | — | INDIRECTION | No | Yes |
| `0x8d1090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetEnterTargeting | CPad | WRITE | Yes | Yes |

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

