# Function: `GetExitTargeting`

> **Qualified Name:** `CPad::GetExitTargeting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de8a8` |
| **Signature** | `bool GetExitTargeting(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x5de8a8` .. `0x5dead7` |

## Function Metadata

**Comment:**

Pad.cpp:3386
DWARF DIE: a1585c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetExitTargeting(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de8a8
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetExitTargeting(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsLockOnMode @ 0x31e8f0 | MobileSettings
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsFreeAimMode @ 0x31aaf0 | MobileSettings
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsSwipedLeft @ 0x319a40 | CTouchInterface
 * CALLEE: IsSwipedRight @ 0x3258f0 | CTouchInterface
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPad * | CPad
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: double | double
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3386
   DWARF DIE: a1585c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetExitTargeting(CPad * this) */

bool __thiscall CPad::GetExitTargeting(CPad *this)

{
  eWeaponType eVar1;
  bool bVar2;
  int8 nSkillLevel;
  bool bVar3;
  HIDInputType HVar4;
  CPlayerPed *this_00;
  CPlayerPed *pCVar5;
  CWeaponInfo *pCVar6;
  CPlayerPedData *pCVar7;
  double dVar8;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  this_00 = FindPlayerPed(-1);
  if (this_00 == (CPlayerPed *)0x0) {
    return false;
  }
  bVar2 = MobileSettings::IsLockOnMode();
  if ((bVar2) || (HVar4 = CHID::GetInputType(), HVar4 == HID_INPUT_TYPE_JOYPAD)) {
                    /* Begin: inline bool WeaponUsesTargetingButton(void) */
    pCVar5 = FindPlayerPed(-1);
    if (pCVar5 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
      pCVar5 = FindPlayerPed(-1);
      eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].
              m_eWeaponType;
      if ((eVar1 < WEAPONTYPE_PARACHUTE) && ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) != 0))
      {
        HVar4 = CHID::GetInputType();
        if ((HVar4 == HID_INPUT_TYPE_TOUCH) &&
           (bVar2 = CTouchInterface::IsReleased(WIDGET_EXIT_TARGETING,(CVector2D *)0x0,1), bVar2))
        goto LAB_005deab4;
        HVar4 = CHID::GetInputType();
        if (HVar4 != HID_INPUT_TYPE_KEYBOARD) {
          HVar4 = CHID::GetInputType();
          if (HVar4 != HID_INPUT_TYPE_JOYPAD) {
            return false;
          }
          bVar2 = CTouchInterface::IsTouched(WIDGET_EXIT_TARGETING,(CVector2D *)0x0,1);
          if (bVar2) {
            return false;
          }
          goto LAB_005deab4;
        }
        bVar2 = CTouchInterface::IsReleased(WIDGET_EXIT_TARGETING,(CVector2D *)0x0,1);
        if (!bVar2) {
          return false;
        }
        goto LAB_005de968;
      }
    }
    bVar2 = CHID::IsReleased(HID_MAPPING_ENTER_AND_EXIT_TARGETING);
    if (!bVar2) {
      return false;
    }
    bVar2 = CHID::IsPressed(HID_MAPPING_ATTACK,(float *)0x0);
    if (bVar2) {
      return false;
    }
  }
  else {
    bVar2 = MobileSettings::IsFreeAimMode();
    if (!bVar2) {
      return false;
    }
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: bool bShowWidget@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
    HVar4 = CHID::GetInputType();
    if (((HVar4 == HID_INPUT_TYPE_KEYBOARD) &&
        (bVar2 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1), !bVar2)) &&
       (bVar2 = CTouchInterface::IsTouched(WIDGET_ENTER_TARGETING,(CVector2D *)0x0,1), !bVar2)) {
                    /* Begin: inline bool WeaponUsesTargetingButton(void) */
      pCVar5 = FindPlayerPed(-1);
      if (pCVar5 == (CPlayerPed *)0x0) goto LAB_005deab4;
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
      pCVar5 = FindPlayerPed(-1);
      eVar1 = (pCVar5->super_CPed).m_WeaponSlots[(pCVar5->super_CPed).m_nCurrentWeapon].
              m_eWeaponType;
      if ((WEAPONTYPE_INFRARED < eVar1) || ((1L << ((ulong)eVar1 & 0x3f) & 0x381e00000000U) == 0))
      goto LAB_005deab4;
    }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar1 = (this_00->super_CPed).m_WeaponSlots[(this_00->super_CPed).m_nCurrentWeapon].
            m_eWeaponType;
    nSkillLevel = CPed::GetWeaponSkill(&this_00->super_CPed);
    pCVar6 = CWeaponInfo::GetWeaponInfo(eVar1,nSkillLevel);
                    /* Begin: inline bool IsSwiped(WidgetIDs WidgetID, int nFrameCount) */
    bVar2 = pCVar6->m_eFireType != FIRETYPE_MELEE;
    bVar3 = CTouchInterface::IsSwipedLeft(WIDGET_EXIT_TARGETING,(uint)bVar2);
    if (bVar3) {
      return false;
    }
    bVar3 = CTouchInterface::IsSwipedRight(WIDGET_EXIT_TARGETING,(uint)bVar2);
    if (bVar3) {
      return false;
    }
    bVar2 = CTouchInterface::IsReleased(WIDGET_EXIT_TARGETING,(CVector2D *)0x0,(uint)bVar2);
    if (!bVar2) {
      return false;
    }
    HVar4 = CHID::GetInputType();
    if (HVar4 != HID_INPUT_TYPE_KEYBOARD) goto LAB_005deab4;
LAB_005de968:
    dVar8 = OS_TimeAccurate();
    if (dVar8 - (double)m_fKeyboardEnterTargetingTime <= 0.25) {
      return false;
    }
  }
LAB_005deab4:
  CPlayerPed::ClearWeaponTarget(this_00);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar7 = (this_00->super_CPed).m_pPlayerData;
  *(ushort *)&pCVar7->field_0x48 = *(ushort *)&pCVar7->field_0x48 & 0xfff7;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de8b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5de8b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5de8b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5de8b8` | **CBRANCH** | `` | `(ram, 0x5de8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5de8c0` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 19 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 34 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 40 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x5de8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x5de8c8` | **COPY** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5de8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x5de8d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 45 | `0x5de8d0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5de8d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x5de8d8` | **CBRANCH** | `` | `(ram, 0x5de8c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5de8dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e8f0, 8)` | Direct function call |
| 49 | `0x5de8dc` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5de8e0` | **CBRANCH** | `` | `(ram, 0x5de8f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5de8e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 52 | `0x5de8e4` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5de8e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 54 | `0x5de8ec` | **CBRANCH** | `` | `(ram, 0x5de9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5de8f0` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5de8f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x5de8f4` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5de8f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x5de8f8` | **CBRANCH** | `` | `(ram, 0x5de98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5de900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 61 | `0x5de900` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5de904` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x5de904` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5de904` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5de904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5de90c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 67 | `0x5de90c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x5de90c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5de90c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000014e, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5de90c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5de90c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5de914` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 73 | `0x5de914` | **CBRANCH** | `` | `(ram, 0x5de98c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5de91c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 75 | `0x5de91c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 76 | `0x5de924` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 77 | `0x5de928` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x5de928` | **CBRANCH** | `` | `(ram, 0x5de98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5de92c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 80 | `0x5de92c` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5de930` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x5de930` | **CBRANCH** | `` | `(ram, 0x5de948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5de940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 84 | `0x5de940` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5de944` | **CBRANCH** | `` | `(ram, 0x5deab4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5de948` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 87 | `0x5de948` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5de948` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5de94c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 90 | `0x5de950` | **CBRANCH** | `` | `(ram, 0x5dea94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5de960` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 92 | `0x5de960` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5de964` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (unique, 0x10000245, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5de964` | **BOOL_NEGATE** | `(unique, 0x10000245, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 95 | `0x5de968` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 96 | `0x5de968` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5de968` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5de974` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0xcc2ce0, 4)` | P-code operation |
| 99 | `0x5de978` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 100 | `0x5de984` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 8), (const, 0x3fd0000000000000, 8)` | Floating-point less-than-or-equal |
| 101 | `0x5de984` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5de98c` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5de990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x24, 4)` | Direct function call |
| 104 | `0x5de990` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5de994` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 106 | `0x5de994` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5de9a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 108 | `0x5de9a0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5de9a4` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5de9ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aaf0, 8)` | Direct function call |
| 111 | `0x5de9ac` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5de9b0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 113 | `0x5de9b0` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5de9b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 115 | `0x5de9b4` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5de9b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 117 | `0x5de9bc` | **CBRANCH** | `` | `(ram, 0x5dea24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5de9cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 119 | `0x5de9cc` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5de9d0` | **CBRANCH** | `` | `(ram, 0x5dea24, 1), (unique, 0x1000027a, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5de9d0` | **BOOL_NEGATE** | `(unique, 0x1000027a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 122 | `0x5de9e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 123 | `0x5de9e0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5de9e4` | **CBRANCH** | `` | `(ram, 0x5dea24, 1), (unique, 0x1000027b, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5de9e4` | **BOOL_NEGATE** | `(unique, 0x1000027b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 126 | `0x5de9ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 127 | `0x5de9ec` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5de9f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x5de9f0` | **CBRANCH** | `` | `(ram, 0x5deab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5de9f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 131 | `0x5de9f8` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5de9fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x5de9fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 134 | `0x5de9fc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5de9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015e, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5dea04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 137 | `0x5dea04` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x5dea04` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5dea04` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000176, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5dea04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5dea04` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5dea0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2d, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 143 | `0x5dea0c` | **CBRANCH** | `` | `(ram, 0x5deab4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5dea14` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 145 | `0x5dea14` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 146 | `0x5dea1c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x381e00000000, 8)` | Bitwise AND |
| 147 | `0x5dea20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x5dea20` | **CBRANCH** | `` | `(ram, 0x5deab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5dea24` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x5dea24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 151 | `0x5dea24` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5dea24` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5dea24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000186, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5dea30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 155 | `0x5dea30` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5dea30` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000019e, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5dea30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5dea30` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5dea34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000282, 8)` | Direct function call |
| 160 | `0x5dea34` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5dea34` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x5dea40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 163 | `0x5dea40` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5dea44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 165 | `0x5dea44` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5dea4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x5dea58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a40, 8), (const, 0x14, 4), (register, 0x4008, 4)` | Direct function call |
| 168 | `0x5dea58` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x5dea58` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5dea5c` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5dea68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258f0, 8), (const, 0x14, 4), (register, 0x4008, 4)` | Direct function call |
| 172 | `0x5dea68` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x5dea68` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5dea6c` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5dea7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), (register, 0x4...` | Direct function call |
| 176 | `0x5dea7c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x5dea7c` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5dea80` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 179 | `0x5dea80` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5dea84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 181 | `0x5dea84` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5dea88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 183 | `0x5dea8c` | **CBRANCH** | `` | `(ram, 0x5de968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5dea94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 185 | `0x5dea94` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5dea98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 187 | `0x5dea9c` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5deaac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 189 | `0x5deaac` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5deab0` | **CBRANCH** | `` | `(ram, 0x5de8bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5deab4` | **MULTIEQUAL** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5deab8` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x5deab8` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5deabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x5deabc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5deabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5deac8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 198 | `0x5deac8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5deac8` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 200 | `0x5deacc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 201 | `0x5dead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 202 | `0x5dead0` | **INDIRECT** | `(ram, 0xcc2ce0, 4)` | `(ram, 0xcc2ce0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5dead0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5dead0` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 88 | 101 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 304 | 317 | 13 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 339 | 346 | 7 |
| bVar2 | (register, 0x108, 1) | ? | — | 356 | 1111 | 755 |
| bVar2 | (register, 0x4000, 1) | ? | — | 48 | 53 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 118 | 123 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 219 | 224 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 142 | 1851 | 1709 |
| bVar2 | (register, 0x4000, 1) | ? | — | 227 | 230 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 236 | 241 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 244 | 247 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 268 | 1872 | 1604 |
| bVar2 | (register, 0x4000, 1) | ? | — | 278 | 1873 | 1595 |
| bVar2 | (register, 0x4000, 1) | ? | — | 384 | 387 | 3 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 342 | 346 | 4 |
| this | (register, 0x4000, 8) | ? | — | 1810 | 1810 | 0 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 346 | 1826 | 1480 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 189 | 1830 | 1641 |
| dVar8 | (register, 0x5000, 8) | ? | — | 149 | 161 | 12 |
| bVar3 | (register, 0x4000, 1) | ? | — | 365 | 370 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 374 | 379 | 5 |
| HVar4 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 111 | 112 | 1 |
| HVar4 | (register, 0x4000, 4) | ? | — | 125 | 131 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 202 | 208 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 251 | 257 | 6 |
| HVar4 | (register, 0x4000, 4) | ? | — | 391 | 397 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 1920 | 1877 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 70 | 71 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 75 | 1814 | 1739 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 286 | 287 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 291 | 1819 | 1528 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 32 | Edges: 75

## Decompiler AST

Nodes: 451 | Edges: 450

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de8a8 | — |
| block_1 | BlockNode | B1 | 0x5de8bc | — |
| block_2 | BlockNode | B2 | 0x5de8cc | — |
| block_3 | BlockNode | B3 | 0x5de8c0 | — |
| block_4 | BlockNode | B4 | 0x5de8dc | — |
| block_5 | BlockNode | B5 | 0x5de8e4 | — |
| block_6 | BlockNode | B6 | 0x5de8f0 | — |
| block_7 | BlockNode | B7 | 0x5de8fc | — |
| block_8 | BlockNode | B8 | 0x5de918 | — |
| block_9 | BlockNode | B9 | 0x5de92c | — |
| block_10 | BlockNode | B10 | 0x5de934 | — |
| block_11 | BlockNode | B11 | 0x5de948 | — |
| block_12 | BlockNode | B12 | 0x5dea94 | — |
| block_13 | BlockNode | B13 | 0x5de8bc | — |
| block_14 | BlockNode | B14 | 0x5deaa0 | — |
| block_15 | BlockNode | B15 | 0x5de8bc | — |
| block_16 | BlockNode | B16 | 0x5de954 | — |
| block_17 | BlockNode | B17 | 0x5de8bc | — |
| block_18 | BlockNode | B18 | 0x5de98c | — |
| block_19 | BlockNode | B19 | 0x5de8bc | — |
| block_20 | BlockNode | B20 | 0x5de998 | — |
| block_21 | BlockNode | B21 | 0x5de8bc | — |
| block_22 | BlockNode | B22 | 0x5de9ac | — |
| block_23 | BlockNode | B23 | 0x5de8bc | — |
| block_24 | BlockNode | B24 | 0x5de9b4 | — |
| block_25 | BlockNode | B25 | 0x5de9c0 | — |
| block_26 | BlockNode | B26 | 0x5de9d4 | — |
| block_27 | BlockNode | B27 | 0x5de9e8 | — |
| block_28 | BlockNode | B28 | 0x5de9f4 | — |
| block_29 | BlockNode | B29 | 0x5dea10 | — |
| block_30 | BlockNode | B30 | 0x5dea24 | — |
| block_31 | BlockNode | B31 | 0x5de8bc | — |
| block_32 | BlockNode | B32 | 0x5dea60 | — |
| block_33 | BlockNode | B33 | 0x5de8bc | — |
| block_34 | BlockNode | B34 | 0x5dea70 | — |
| block_35 | BlockNode | B35 | 0x5de8bc | — |
| block_36 | BlockNode | B36 | 0x5dea84 | — |
| block_37 | BlockNode | B37 | 0x5de968 | — |
| block_38 | BlockNode | B38 | 0x5de8bc | — |
| block_39 | BlockNode | B39 | 0x5de8c0 | — |
| stmt_0 | StmtNode | load | 0x5de8b4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de8b4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de8b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5de8b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5de8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5de8c0 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_10 | StmtNode | return | 0x5de8c8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5de8c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5de8c8 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5de8c8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5de8c8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x5de8c8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5de8c8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5de8c8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x5de8c8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5de8c8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5de8c8 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5de8c8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5de8c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5de8c8 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_38 | StmtNode | return | 0x5de8c8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5de8c8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5de8c8 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x5de8c8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5de8c8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5de8c8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x5de8c8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5de8c8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5de8c8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x5de8c8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5de8c8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5de8c8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5de8c8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5de8c8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5de8c8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_68 | StmtNode | return | 0x5de8c8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5de8c8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5de8c8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_74 | StmtNode | return | 0x5de8c8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5de8c8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5de8c8 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_80 | StmtNode | return | 0x5de8c8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5de8c8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5de8c8 | 42 |
| expr_85 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4) | — | — |
| stmt_86 | StmtNode | return | 0x5de8c8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | call | 0x5de8d0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5de8d0 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x2b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5de8d8 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5de8d8 | 47 |
| expr_95 | ExprNode | None (ram, 0x5de8c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x5de8dc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x31e8f0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5de8dc | 49 |
| expr_99 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x30, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5de8e0 | 50 |
| expr_101 | ExprNode | None (ram, 0x5de8f0, 1), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5de8e4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5de8e4 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x37, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5de8e8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5de8ec | 54 |
| expr_109 | ExprNode | None (ram, 0x5de9ac, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5de8f0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x5de8f4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5de8f4 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x46, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5de8f8 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5de8f8 | 59 |
| expr_119 | ExprNode | None (ram, 0x5de98c, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x5de900 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5de900 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x4b, 4) | — | — |
| stmt_124 | StmtNode | load | 0x5de904 | 62 |
| expr_125 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5de904 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5de904 | 64 |
| expr_129 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5de904 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0x8dc, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5de90c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5de90c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5de90c | 68 |
| expr_137 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5de90c | 69 |
| expr_139 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000014e, 8), (const, 0x730, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5de90c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x5de90c | 71 |
| expr_143 | ExprNode | (unique, 0x10000260, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5de914 | 72 |
| expr_145 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x5de914 | 73 |
| expr_147 | ExprNode | None (ram, 0x5de98c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5de91c | 74 |
| expr_149 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5de91c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5de924 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x381e00000000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5de928 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5de928 | 78 |
| expr_157 | ExprNode | None (ram, 0x5de98c, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x5de92c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5de92c | 80 |
| expr_161 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x6f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5de930 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5de930 | 82 |
| expr_165 | ExprNode | None (ram, 0x5de948, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | call | 0x5de940 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), ... | — | — |
| stmt_168 | StmtNode | assignment | 0x5de940 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x76, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5de944 | 85 |
| expr_171 | ExprNode | None (ram, 0x5deab4, 1), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | call | 0x5de948 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5de948 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x7d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5de948 | 88 |
| expr_177 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5de94c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5de950 | 90 |
| expr_181 | ExprNode | None (ram, 0x5dea94, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x5de960 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), ... | — | — |
| stmt_184 | StmtNode | assignment | 0x5de960 | 92 |
| expr_185 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5de964 | 93 |
| expr_187 | ExprNode | None (ram, 0x5de8bc, 1), (unique, 0x10000245, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5de964 | 94 |
| expr_189 | ExprNode | (unique, 0x10000245, 1) (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | call | 0x5de968 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5de968 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x95, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5de968 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5de974 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 8) (ram, 0xcc2ce0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5de978 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5de984 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 8), (const, 0x3fd0000000000000, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5de984 | 101 |
| expr_203 | ExprNode | None (ram, 0x5de8bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5de98c | 102 |
| expr_205 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | — | — |
| stmt_206 | StmtNode | call | 0x5de990 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x24, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5de990 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xe3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5de994 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x5de994 | 106 |
| expr_213 | ExprNode | None (ram, 0x5de8bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | call | 0x5de9a0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5de9a0 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xec, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5de9a4 | 109 |
| expr_219 | ExprNode | None (ram, 0x5de8bc, 1), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | call | 0x5de9ac | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x31aaf0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5de9ac | 111 |
| expr_223 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xf4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5de9b0 | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5de9b0 | 113 |
| expr_227 | ExprNode | None (ram, 0x5de8bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | call | 0x5de9b4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5de9b4 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xfb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5de9b8 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5de9bc | 117 |
| expr_235 | ExprNode | None (ram, 0x5dea24, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | call | 0x5de9cc | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_238 | StmtNode | assignment | 0x5de9cc | 119 |
| expr_239 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x10c, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5de9d0 | 120 |
| expr_241 | ExprNode | None (ram, 0x5dea24, 1), (unique, 0x1000027a, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5de9d0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000027a, 1) (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | call | 0x5de9e0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), ... | — | — |
| stmt_246 | StmtNode | assignment | 0x5de9e0 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x116, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5de9e4 | 124 |
| expr_249 | ExprNode | None (ram, 0x5dea24, 1), (unique, 0x1000027b, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5de9e4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000027b, 1) (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | call | 0x5de9ec | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5de9ec | 127 |
| expr_255 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x11e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5de9f0 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x5de9f0 | 129 |
| expr_259 | ExprNode | None (ram, 0x5deab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | call | 0x5de9f8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5de9f8 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x123, 4) | — | — |
| stmt_264 | StmtNode | load | 0x5de9fc | 132 |
| expr_265 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5de9fc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5de9fc | 134 |
| expr_269 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5de9fc | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015e, 8), (const, 0x8dc, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5dea04 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5dea04 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5dea04 | 138 |
| expr_277 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5dea04 | 139 |
| expr_279 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000176, 8), (const, 0x730, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dea04 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x5dea04 | 141 |
| expr_283 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5dea0c | 142 |
| expr_285 | ExprNode | (unique, 0x1d00, 1) (const, 0x2d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x5dea0c | 143 |
| expr_287 | ExprNode | None (ram, 0x5deab4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5dea14 | 144 |
| expr_289 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5dea14 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5dea1c | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x381e00000000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5dea20 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x5dea20 | 148 |
| expr_297 | ExprNode | None (ram, 0x5deab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x5dea24 | 149 |
| expr_299 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5dea24 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dea24 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x5dea24 | 152 |
| expr_305 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5dea24 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000186, 8), (const, 0x8dc, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5dea30 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5dea30 | 155 |
| expr_311 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5dea30 | 156 |
| expr_313 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000019e, 8), (const, 0x730, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5dea30 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x5dea30 | 158 |
| expr_317 | ExprNode | (unique, 0x10000270, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | call | 0x5dea34 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10000282, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5dea34 | 160 |
| expr_321 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x156, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5dea34 | 161 |
| expr_323 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x5dea40 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x5dea40 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x15a, 4) | — | — |
| stmt_328 | StmtNode | load | 0x5dea44 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5dea44 | 165 |
| expr_331 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5dea4c | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | call | 0x5dea58 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (ram, 0x319a40, 8), (const, 0x14, 4), (register, 0x4008... | — | — |
| stmt_336 | StmtNode | assignment | 0x5dea58 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 4) (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5dea58 | 169 |
| expr_339 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x16d, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x5dea5c | 170 |
| expr_341 | ExprNode | None (ram, 0x5de8bc, 1), (register, 0x4000, 1) | — | — |
| stmt_342 | StmtNode | call | 0x5dea68 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x3258f0, 8), (const, 0x14, 4), (register, 0x4008... | — | — |
| stmt_344 | StmtNode | assignment | 0x5dea68 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 4) (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5dea68 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x176, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5dea6c | 174 |
| expr_349 | ExprNode | None (ram, 0x5de8bc, 1), (register, 0x4000, 1) | — | — |
| stmt_350 | StmtNode | call | 0x5dea7c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), ... | — | — |
| stmt_352 | StmtNode | assignment | 0x5dea7c | 176 |
| expr_353 | ExprNode | (register, 0x4010, 4) (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5dea7c | 177 |
| expr_355 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x180, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5dea80 | 178 |
| expr_357 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x5dea80 | 179 |
| expr_359 | ExprNode | None (ram, 0x5de8bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_360 | StmtNode | call | 0x5dea84 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5dea84 | 181 |
| expr_363 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0x187, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5dea88 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x5dea8c | 183 |
| expr_367 | ExprNode | None (ram, 0x5de968, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | call | 0x5dea94 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5dea94 | 185 |
| expr_371 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xca, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5dea98 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x5dea9c | 187 |
| expr_375 | ExprNode | None (ram, 0x5de8bc, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | call | 0x5deaac | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x14, 4), (const, 0x0, 8), ... | — | — |
| stmt_378 | StmtNode | assignment | 0x5deaac | 189 |
| expr_379 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xdb, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5deab0 | 190 |
| expr_381 | ExprNode | None (ram, 0x5de8bc, 1), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5deab4 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)... | — | — |
| stmt_384 | StmtNode | call | 0x5deab8 | 192 |
| expr_385 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5deab8 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xbb, 4) | — | — |
| stmt_388 | StmtNode | load | 0x5deabc | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5deabc | 195 |
| expr_391 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5deabc | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b6, 8), (const, 0x540, 8) | — | — |
| stmt_394 | StmtNode | load | 0x5deac8 | 197 |
| expr_395 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5deac8 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5deac8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5deacc | 200 |
| expr_401 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff7, 2) | — | — |
| stmt_402 | StmtNode | store | 0x5dead0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x24900, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x5dead0 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2ce0, 4) (ram, 0xcc2ce0, 4), (const, 0xc7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5dead0 | 203 |
| expr_407 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5dead0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000292, 8) (unique, 0xbe00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de8b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5de8b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5de8b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5de8b8 | if ((unique, 0x31500, 1)) goto (ram, 0x5de8cc, 1) |  | (ram, 0x5de8cc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5de8c0 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 5 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 8 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 10 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 13 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 16 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 19 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 22 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 25 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 28 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 31 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 34 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 37 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 40 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x5de8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x5de8c8 | (ram, 0xcc2ce0, 4) = copy((ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4) | inferred |
| 43 | 0x5de8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x5de8d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 45 | 0x5de8d0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x2b, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x2b, 4) | inferred |
| 46 | 0x5de8d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5de8d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5de8c0, 1) |  | (ram, 0x5de8c0, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x5de8dc | (register, 0x4000, 1) = (ram, 0x31e8f0, 8)() | (register, 0x4000, 1) | (ram, 0x31e8f0, 8) | inferred |
| 49 | 0x5de8dc | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x30, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x30, 4) | inferred |
| 50 | 0x5de8e0 | if ((register, 0x4000, 1)) goto (ram, 0x5de8f0, 1) |  | (ram, 0x5de8f0, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x5de8e4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 52 | 0x5de8e4 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x37, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x37, 4) | inferred |
| 53 | 0x5de8e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 54 | 0x5de8ec | if ((register, 0x108, 1)) goto (ram, 0x5de9ac, 1) |  | (ram, 0x5de9ac, 1), (register, 0x108, 1) | inferred |
| 55 | 0x5de8f0 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 56 | 0x5de8f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x5de8f4 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x46, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x46, 4) | inferred |
| 58 | 0x5de8f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5de8f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5de98c, 1) |  | (ram, 0x5de98c, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x5de900 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 61 | 0x5de900 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x4b, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x4b, 4) | inferred |
| 62 | 0x5de904 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x5de904 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 64 | 0x5de904 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5de904 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0x8dc, 8) | inferred |
| 66 | 0x5de90c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 67 | 0x5de90c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x5de90c | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5de90c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x730, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000014e, 8), (const, 0x730, 8) | inferred |
| 70 | 0x5de90c | (unique, 0xc000, 8) = ptradd((unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5de90c | (unique, 0x10000260, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5de914 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 73 | 0x5de914 | if ((unique, 0x1d00, 1)) goto (ram, 0x5de98c, 1) |  | (ram, 0x5de98c, 1), (unique, 0x1d00, 1) | inferred |
| 74 | 0x5de91c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 75 | 0x5de91c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 76 | 0x5de924 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 77 | 0x5de928 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5de928 | if ((unique, 0x31600, 1)) goto (ram, 0x5de98c, 1) |  | (ram, 0x5de98c, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x5de92c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 80 | 0x5de92c | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x6f, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x6f, 4) | inferred |
| 81 | 0x5de930 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x5de930 | if ((unique, 0x31300, 1)) goto (ram, 0x5de948, 1) |  | (ram, 0x5de948, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x5de940 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 84 | 0x5de940 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x76, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x76, 4) | inferred |
| 85 | 0x5de944 | if ((register, 0x4000, 1)) goto (ram, 0x5deab4, 1) |  | (ram, 0x5deab4, 1), (register, 0x4000, 1) | inferred |
| 86 | 0x5de948 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 87 | 0x5de948 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x7d, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x7d, 4) | inferred |
| 88 | 0x5de948 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 89 | 0x5de94c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 90 | 0x5de950 | if ((register, 0x108, 1)) goto (ram, 0x5dea94, 1) |  | (ram, 0x5dea94, 1), (register, 0x108, 1) | inferred |
| 91 | 0x5de960 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 92 | 0x5de960 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x8e, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x8e, 4) | inferred |
| 93 | 0x5de964 | if ((unique, 0x10000245, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (unique, 0x10000245, 1) | inferred |
| 94 | 0x5de964 | (unique, 0x10000245, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000245, 1) | (register, 0x4000, 1) | inferred |
| 95 | 0x5de968 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 96 | 0x5de968 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x95, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x95, 4) | inferred |
| 97 | 0x5de968 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 98 | 0x5de974 | (register, 0x5020, 8) = float2float((ram, 0xcc2ce0, 4)) | (register, 0x5020, 8) | (ram, 0xcc2ce0, 4) | inferred |
| 99 | 0x5de978 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 100 | 0x5de984 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 8), (const, 0x3fd0000000000000, 8)) | (unique, 0x2b00, 1) | (register, 0x5000, 8), (const, 0x3fd0000000000000, 8) | inferred |
| 101 | 0x5de984 | if ((unique, 0x2b00, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x5de98c | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4) | inferred |
| 103 | 0x5de990 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x24, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x24, 4) | inferred |
| 104 | 0x5de990 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xe3, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xe3, 4) | inferred |
| 105 | 0x5de994 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 106 | 0x5de994 | if ((unique, 0x30c00, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x5de9a0 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 108 | 0x5de9a0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xec, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xec, 4) | inferred |
| 109 | 0x5de9a4 | if ((register, 0x4000, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (register, 0x4000, 1) | inferred |
| 110 | 0x5de9ac | (register, 0x4000, 1) = (ram, 0x31aaf0, 8)() | (register, 0x4000, 1) | (ram, 0x31aaf0, 8) | inferred |
| 111 | 0x5de9ac | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xf4, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xf4, 4) | inferred |
| 112 | 0x5de9b0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 113 | 0x5de9b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x5de9b4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 115 | 0x5de9b4 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xfb, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xfb, 4) | inferred |
| 116 | 0x5de9b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 117 | 0x5de9bc | if ((register, 0x108, 1)) goto (ram, 0x5dea24, 1) |  | (ram, 0x5dea24, 1), (register, 0x108, 1) | inferred |
| 118 | 0x5de9cc | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 119 | 0x5de9cc | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x10c, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x10c, 4) | inferred |
| 120 | 0x5de9d0 | if ((unique, 0x1000027a, 1)) goto (ram, 0x5dea24, 1) |  | (ram, 0x5dea24, 1), (unique, 0x1000027a, 1) | inferred |
| 121 | 0x5de9d0 | (unique, 0x1000027a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000027a, 1) | (register, 0x4000, 1) | inferred |
| 122 | 0x5de9e0 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 123 | 0x5de9e0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x116, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x116, 4) | inferred |
| 124 | 0x5de9e4 | if ((unique, 0x1000027b, 1)) goto (ram, 0x5dea24, 1) |  | (ram, 0x5dea24, 1), (unique, 0x1000027b, 1) | inferred |
| 125 | 0x5de9e4 | (unique, 0x1000027b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000027b, 1) | (register, 0x4000, 1) | inferred |
| 126 | 0x5de9ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 127 | 0x5de9ec | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x11e, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x11e, 4) | inferred |
| 128 | 0x5de9f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5de9f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5deab4, 1) |  | (ram, 0x5deab4, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x5de9f8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 131 | 0x5de9f8 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x123, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x123, 4) | inferred |
| 132 | 0x5de9fc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x5de9fc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 134 | 0x5de9fc | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5de9fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015e, 8), (const, 0x8dc, 8) | inferred |
| 136 | 0x5dea04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 137 | 0x5dea04 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x5dea04 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5dea04 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x730, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000176, 8), (const, 0x730, 8) | inferred |
| 140 | 0x5dea04 | (unique, 0xc000, 8) = ptradd((unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 141 | 0x5dea04 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5dea0c | (unique, 0x1d00, 1) = int_less((const, 0x2d, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x2d, 4), (unique, 0x48f00, 4) | inferred |
| 143 | 0x5dea0c | if ((unique, 0x1d00, 1)) goto (ram, 0x5deab4, 1) |  | (ram, 0x5deab4, 1), (unique, 0x1d00, 1) | inferred |
| 144 | 0x5dea14 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 145 | 0x5dea14 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 146 | 0x5dea1c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x381e00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x381e00000000, 8) | inferred |
| 147 | 0x5dea20 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5dea20 | if ((unique, 0x31600, 1)) goto (ram, 0x5deab4, 1) |  | (ram, 0x5deab4, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x5dea24 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x5dea24 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 151 | 0x5dea24 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0... | inferred |
| 152 | 0x5dea24 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5dea24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000186, 8), (const, 0x8dc, 8) | inferred |
| 154 | 0x5dea30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 155 | 0x5dea30 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5dea30 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x730, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000019e, 8), (const, 0x730, 8) | inferred |
| 157 | 0x5dea30 | (unique, 0xc000, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 158 | 0x5dea30 | (unique, 0x10000270, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5dea34 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000282, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000282, 8) | inferred |
| 160 | 0x5dea34 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x156, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x156, 4) | inferred |
| 161 | 0x5dea34 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x5dea40 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 163 | 0x5dea40 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x15a, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x15a, 4) | inferred |
| 164 | 0x5dea44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 165 | 0x5dea44 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5dea4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x5dea58 | (register, 0x4000, 1) = (ram, 0x319a40, 8)((const, 0x14, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x319a40, 8), (const, 0x14, 4), (register, 0x4008, 4) | inferred |
| 168 | 0x5dea58 | (register, 0x4008, 4) = int_zext((register, 0x108, 1)) | (register, 0x4008, 4) | (register, 0x108, 1) | inferred |
| 169 | 0x5dea58 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x16d, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x16d, 4) | inferred |
| 170 | 0x5dea5c | if ((register, 0x4000, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (register, 0x4000, 1) | inferred |
| 171 | 0x5dea68 | (register, 0x4000, 1) = (ram, 0x3258f0, 8)((const, 0x14, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3258f0, 8), (const, 0x14, 4), (register, 0x4008, 4) | inferred |
| 172 | 0x5dea68 | (register, 0x4008, 4) = int_zext((register, 0x108, 1)) | (register, 0x4008, 4) | (register, 0x108, 1) | inferred |
| 173 | 0x5dea68 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x176, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x176, 4) | inferred |
| 174 | 0x5dea6c | if ((register, 0x4000, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (register, 0x4000, 1) | inferred |
| 175 | 0x5dea7c | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x14, 4), (const, 0x0, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x14, 4), (const, 0x0, 8), (register, 0... | inferred |
| 176 | 0x5dea7c | (register, 0x4010, 4) = int_zext((register, 0x108, 1)) | (register, 0x4010, 4) | (register, 0x108, 1) | inferred |
| 177 | 0x5dea7c | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x180, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x180, 4) | inferred |
| 178 | 0x5dea80 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 179 | 0x5dea80 | if ((unique, 0x30c00, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (unique, 0x30c00, 1) | inferred |
| 180 | 0x5dea84 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 181 | 0x5dea84 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0x187, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0x187, 4) | inferred |
| 182 | 0x5dea88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 183 | 0x5dea8c | if ((register, 0x108, 1)) goto (ram, 0x5de968, 1) |  | (ram, 0x5de968, 1), (register, 0x108, 1) | inferred |
| 184 | 0x5dea94 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 185 | 0x5dea94 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xca, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xca, 4) | inferred |
| 186 | 0x5dea98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 187 | 0x5dea9c | if ((register, 0x108, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (register, 0x108, 1) | inferred |
| 188 | 0x5deaac | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x14, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 189 | 0x5deaac | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xdb, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xdb, 4) | inferred |
| 190 | 0x5deab0 | if ((register, 0x4000, 1)) goto (ram, 0x5de8bc, 1) |  | (ram, 0x5de8bc, 1), (register, 0x4000, 1) | inferred |
| 191 | 0x5deab4 | (ram, 0xcc2ce0, 4) = phi((ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0xcc2ce0, 4), (ram, 0... | inferred |
| 192 | 0x5deab8 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x5deab8 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xbb, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xbb, 4) | inferred |
| 194 | 0x5deabc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x5deabc | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5deabc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b6, 8), (const, 0x540, 8) | inferred |
| 197 | 0x5deac8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 198 | 0x5deac8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 199 | 0x5deac8 | (unique, 0x1000028a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000028a, 8) | (unique, 0xbe00, 8) | inferred |
| 200 | 0x5deacc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 201 | 0x5dead0 | *((unique, 0x10000292, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x24900, 2) | exact |
| 202 | 0x5dead0 | (ram, 0xcc2ce0, 4) = indirect((ram, 0xcc2ce0, 4), (const, 0xc7, 4)) | (ram, 0xcc2ce0, 4) | (ram, 0xcc2ce0, 4), (const, 0xc7, 4) | inferred |
| 203 | 0x5dead0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 204 | 0x5dead0 | (unique, 0x10000292, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000292, 8) | (unique, 0xbe00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x5de8a8\n0x5de8b8"]
    BB1["Block 1\n0x5de8bc\n0x5de8c8"]
    BB2["Block 2\n0x5de8cc\n0x5de8d8"]
    BB3["Block 3\n0x5de8c0\n0x5de8c8"]
    BB4["Block 4\n0x5de8dc\n0x5de8e0"]
    BB5["Block 5\n0x5de8e4\n0x5de8ec"]
    BB6["Block 6\n0x5de8f0\n0x5de8f8"]
    BB7["Block 7\n0x5de8fc\n0x5de914"]
    BB8["Block 8\n0x5de918\n0x5de928"]
    BB9["Block 9\n0x5de92c\n0x5de930"]
    BB10["Block 10\n0x5de934\n0x5de944"]
    BB11["Block 11\n0x5de948\n0x5de950"]
    BB12["Block 12\n0x5dea94\n0x5dea9c"]
    BB13["Block 13\n0x5de8bc\n0x5de8c8"]
    BB14["Block 14\n0x5deaa0\n0x5deab0"]
    BB15["Block 15\n0x5de8bc\n0x5de8c8"]
    BB16["Block 16\n0x5de954\n0x5de964"]
    BB17["Block 17\n0x5de8bc\n0x5de8c8"]
    BB18["Block 18\n0x5de98c\n0x5de994"]
    BB19["Block 19\n0x5de8bc\n0x5de8c8"]
    BB20["Block 20\n0x5de998\n0x5de9a4"]
    BB21["Block 21\n0x5de8bc\n0x5de8c8"]
    BB22["Block 22\n0x5de9ac\n0x5de9b0"]
    BB23["Block 23\n0x5de8bc\n0x5de8c8"]
    BB24["Block 24\n0x5de9b4\n0x5de9bc"]
    BB25["Block 25\n0x5de9c0\n0x5de9d0"]
    BB26["Block 26\n0x5de9d4\n0x5de9e4"]
    BB27["Block 27\n0x5de9e8\n0x5de9f0"]
    BB28["Block 28\n0x5de9f4\n0x5dea0c"]
    BB29["Block 29\n0x5dea10\n0x5dea20"]
    BB30["Block 30\n0x5dea24\n0x5dea5c"]
    BB31["Block 31\n0x5de8bc\n0x5de8c8"]
    BB32["Block 32\n0x5dea60\n0x5dea6c"]
    BB33["Block 33\n0x5de8bc\n0x5de8c8"]
    BB34["Block 34\n0x5dea70\n0x5dea80"]
    BB35["Block 35\n0x5de8bc\n0x5de8c8"]
    BB36["Block 36\n0x5dea84\n0x5dea8c"]
    BB37["Block 37\n0x5de968\n0x5de984"]
    BB38["Block 38\n0x5de8bc\n0x5de8c8"]
    BB39["Block 39\n0x5de8c0\n0x5dead4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB38
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB39
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB39
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB38
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB38
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB38
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB38
    BB20 -->|"branch false"| BB39
    BB20 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB39
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB39
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB39
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de8a8 | 0x5de8b8 | 0 | 2 |
| 1 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 2 | 0x5de8cc | 0x5de8d8 | 1 | 2 |
| 3 | 0x5de8c0 | 0x5de8c8 | 1 | 0 |
| 4 | 0x5de8dc | 0x5de8e0 | 1 | 2 |
| 5 | 0x5de8e4 | 0x5de8ec | 1 | 2 |
| 6 | 0x5de8f0 | 0x5de8f8 | 2 | 2 |
| 7 | 0x5de8fc | 0x5de914 | 1 | 2 |
| 8 | 0x5de918 | 0x5de928 | 1 | 2 |
| 9 | 0x5de92c | 0x5de930 | 1 | 2 |
| 10 | 0x5de934 | 0x5de944 | 1 | 2 |
| 11 | 0x5de948 | 0x5de950 | 2 | 2 |
| 12 | 0x5dea94 | 0x5dea9c | 1 | 2 |
| 13 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 14 | 0x5deaa0 | 0x5deab0 | 1 | 2 |
| 15 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 16 | 0x5de954 | 0x5de964 | 1 | 2 |
| 17 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 18 | 0x5de98c | 0x5de994 | 3 | 2 |
| 19 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 20 | 0x5de998 | 0x5de9a4 | 1 | 2 |
| 21 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 22 | 0x5de9ac | 0x5de9b0 | 1 | 2 |
| 23 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 24 | 0x5de9b4 | 0x5de9bc | 1 | 2 |
| 25 | 0x5de9c0 | 0x5de9d0 | 1 | 2 |
| 26 | 0x5de9d4 | 0x5de9e4 | 1 | 2 |
| 27 | 0x5de9e8 | 0x5de9f0 | 1 | 2 |
| 28 | 0x5de9f4 | 0x5dea0c | 1 | 2 |
| 29 | 0x5dea10 | 0x5dea20 | 1 | 2 |
| 30 | 0x5dea24 | 0x5dea5c | 4 | 2 |
| 31 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 32 | 0x5dea60 | 0x5dea6c | 1 | 2 |
| 33 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 34 | 0x5dea70 | 0x5dea80 | 1 | 2 |
| 35 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 36 | 0x5dea84 | 0x5dea8c | 1 | 2 |
| 37 | 0x5de968 | 0x5de984 | 2 | 2 |
| 38 | 0x5de8bc | 0x5de8c8 | 1 | 0 |
| 39 | 0x5de8c0 | 0x5dead4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x5de8a8\n0x5de8bb"]
    BB1["Block 1\n0x5de8bc\n0x5de8bf"]
    BB2["Block 2\n0x5de8c0\n0x5de8cb"]
    BB3["Block 3\n0x5de8cc\n0x5de8db"]
    BB4["Block 4\n0x5de8dc\n0x5de8e3"]
    BB5["Block 5\n0x5de8e4\n0x5de8ef"]
    BB6["Block 6\n0x5de8f0\n0x5de8fb"]
    BB7["Block 7\n0x5de8fc\n0x5de917"]
    BB8["Block 8\n0x5de918\n0x5de92b"]
    BB9["Block 9\n0x5de92c\n0x5de933"]
    BB10["Block 10\n0x5de934\n0x5de947"]
    BB11["Block 11\n0x5de948\n0x5de953"]
    BB12["Block 12\n0x5de954\n0x5de967"]
    BB13["Block 13\n0x5de968\n0x5de987"]
    BB14["Block 14\n0x5de988\n0x5de98b"]
    BB15["Block 15\n0x5de98c\n0x5de997"]
    BB16["Block 16\n0x5de998\n0x5de9a7"]
    BB17["Block 17\n0x5de9a8\n0x5de9ab"]
    BB18["Block 18\n0x5de9ac\n0x5de9b3"]
    BB19["Block 19\n0x5de9b4\n0x5de9bf"]
    BB20["Block 20\n0x5de9c0\n0x5de9d3"]
    BB21["Block 21\n0x5de9d4\n0x5de9e7"]
    BB22["Block 22\n0x5de9e8\n0x5de9f3"]
    BB23["Block 23\n0x5de9f4\n0x5dea0f"]
    BB24["Block 24\n0x5dea10\n0x5dea23"]
    BB25["Block 25\n0x5dea24\n0x5dea5f"]
    BB26["Block 26\n0x5dea60\n0x5dea6f"]
    BB27["Block 27\n0x5dea70\n0x5dea83"]
    BB28["Block 28\n0x5dea84\n0x5dea8f"]
    BB29["Block 29\n0x5dea90\n0x5dea93"]
    BB30["Block 30\n0x5dea94\n0x5dea9f"]
    BB31["Block 31\n0x5deaa0\n0x5deab3"]
    BB32["Block 32\n0x5deab4\n0x5dead7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB32
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB1
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB1
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB1
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB13
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB1
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB1
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de8a8 | 0x5de8bb | 5 |
| 1 | 0x5de8bc | 0x5de8bf | 1 |
| 2 | 0x5de8c0 | 0x5de8cb | 3 |
| 3 | 0x5de8cc | 0x5de8db | 4 |
| 4 | 0x5de8dc | 0x5de8e3 | 2 |
| 5 | 0x5de8e4 | 0x5de8ef | 3 |
| 6 | 0x5de8f0 | 0x5de8fb | 3 |
| 7 | 0x5de8fc | 0x5de917 | 7 |
| 8 | 0x5de918 | 0x5de92b | 5 |
| 9 | 0x5de92c | 0x5de933 | 2 |
| 10 | 0x5de934 | 0x5de947 | 5 |
| 11 | 0x5de948 | 0x5de953 | 3 |
| 12 | 0x5de954 | 0x5de967 | 5 |
| 13 | 0x5de968 | 0x5de987 | 8 |
| 14 | 0x5de988 | 0x5de98b | 1 |
| 15 | 0x5de98c | 0x5de997 | 3 |
| 16 | 0x5de998 | 0x5de9a7 | 4 |
| 17 | 0x5de9a8 | 0x5de9ab | 1 |
| 18 | 0x5de9ac | 0x5de9b3 | 2 |
| 19 | 0x5de9b4 | 0x5de9bf | 3 |
| 20 | 0x5de9c0 | 0x5de9d3 | 5 |
| 21 | 0x5de9d4 | 0x5de9e7 | 5 |
| 22 | 0x5de9e8 | 0x5de9f3 | 3 |
| 23 | 0x5de9f4 | 0x5dea0f | 7 |
| 24 | 0x5dea10 | 0x5dea23 | 5 |
| 25 | 0x5dea24 | 0x5dea5f | 15 |
| 26 | 0x5dea60 | 0x5dea6f | 4 |
| 27 | 0x5dea70 | 0x5dea83 | 5 |
| 28 | 0x5dea84 | 0x5dea8f | 3 |
| 29 | 0x5dea90 | 0x5dea93 | 1 |
| 30 | 0x5dea94 | 0x5dea9f | 3 |
| 31 | 0x5deaa0 | 0x5deab3 | 5 |
| 32 | 0x5deab4 | 0x5dead7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 14 |
| 11 | 16 |
| 6 | 18 |
| 18 | 20 |
| 5 | 22 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 24 | 30 |
| 30 | 32 |
| 32 | 34 |
| 34 | 36 |
| 4 | 37 |
| 0 | 38 |
| 2 | 39 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31e8f0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x31aaf0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    GetExitTargeting["GetExitTargeting"]
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> GetExitTargeting
    FindPlayerPed_callee["FindPlayerPed"]
    GetExitTargeting -->|"call"| FindPlayerPed_callee
    IsLockOnMode_callee["IsLockOnMode"]
    GetExitTargeting -->|"call"| IsLockOnMode_callee
    GetInputType_callee["GetInputType"]
    GetExitTargeting -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetExitTargeting -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetExitTargeting -->|"call"| FindPlayerPed_callee
    GetInputType_callee["GetInputType"]
    GetExitTargeting -->|"call"| GetInputType_callee
    IsReleased_callee["IsReleased"]
    GetExitTargeting -->|"call"| IsReleased_callee
    GetInputType_callee["GetInputType"]
    GetExitTargeting -->|"call"| GetInputType_callee
    IsReleased_callee["IsReleased"]
    GetExitTargeting -->|"call"| IsReleased_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    GetExitTargeting -->|"call"| OS_TimeAccurate_callee
    IsReleased_callee["IsReleased"]
    GetExitTargeting -->|"call"| IsReleased_callee
    IsPressed_callee["IsPressed"]
    GetExitTargeting -->|"call"| IsPressed_callee
    IsFreeAimMode_callee["IsFreeAimMode"]
    GetExitTargeting -->|"call"| IsFreeAimMode_callee
    GetInputType_callee["GetInputType"]
    GetExitTargeting -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    GetExitTargeting -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetExitTargeting -->|"call"| IsTouched_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetExitTargeting -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetExitTargeting -->|"call"| FindPlayerPed_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    GetExitTargeting -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetExitTargeting -->|"call"| GetWeaponInfo_callee
    IsSwipedLeft_callee["IsSwipedLeft"]
    GetExitTargeting -->|"call"| IsSwipedLeft_callee
    IsSwipedRight_callee["IsSwipedRight"]
    GetExitTargeting -->|"call"| IsSwipedRight_callee
    IsReleased_callee["IsReleased"]
    GetExitTargeting -->|"call"| IsReleased_callee
    GetInputType_callee["GetInputType"]
    GetExitTargeting -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    GetExitTargeting -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    GetExitTargeting -->|"call"| IsTouched_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    GetExitTargeting -->|"call"| ClearWeaponTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExitTargeting` | `CPad` | `0x319b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de8d0` | No | Yes | FindPlayerPed |
| `IsLockOnMode` | `MobileSettings` | `0x31e8f0` | `0x5de8dc` | No | Yes | IsLockOnMode |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de8e4` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de8f4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de900` | No | Yes | FindPlayerPed |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de92c` | No | Yes | GetInputType |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5de940` | No | Yes | IsReleased |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de948` | No | Yes | GetInputType |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5de960` | No | Yes | IsReleased |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x5de968` | No | Yes | OS_TimeAccurate |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x5de990` | No | Yes | IsReleased |
| `IsPressed` | `CHID` | `0x326690` | `0x5de9a0` | No | Yes | IsPressed |
| `IsFreeAimMode` | `MobileSettings` | `0x31aaf0` | `0x5de9ac` | No | Yes | IsFreeAimMode |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de9b4` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de9cc` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de9e0` | No | Yes | IsTouched |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de9ec` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5de9f8` | No | Yes | FindPlayerPed |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x5dea34` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5dea40` | No | Yes | GetWeaponInfo |
| `IsSwipedLeft` | `CTouchInterface` | `0x319a40` | `0x5dea58` | No | Yes | IsSwipedLeft |
| `IsSwipedRight` | `CTouchInterface` | `0x3258f0` | `0x5dea68` | No | Yes | IsSwipedRight |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dea7c` | No | Yes | IsReleased |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dea84` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dea94` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5deaac` | No | Yes | IsTouched |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x5deab8` | No | Yes | ClearWeaponTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de60` | — | — | DATA | No | Yes |
| `0x319b6c` | CPad::GetExitTargeting | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c18` | — | — | INDIRECTION | No | Yes |
| `0x8d10d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetExitTargeting | CPad | WRITE | Yes | Yes |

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

