# Function: `WeaponJustDown`

> **Qualified Name:** `CPad::WeaponJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dddac` |
| **Signature** | `bool WeaponJustDown(CPad * this, CPed * pPed, bool bShoulderPossible, bool bEnableTouch)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x5dddac` .. `0x5ddf4f` |

## Function Metadata

**Comment:**

Pad.cpp:3010
DWARF DIE: a13a93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool WeaponJustDown(CPad * this, CPed * pPed, bool bShoulderPossible, bool bEnableTouch)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dddac
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool WeaponJustDown(CPad * this, CPed * pPed, bool bShoulderPossible, bool bEnableTouch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetUsingParachute @ 0x319570 | CPedIntelligence
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsTargetingActive @ 0x32ce70 | CCamera
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3010
   DWARF DIE: a13a93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool WeaponJustDown(CPad * this, CPed * pPed, bool bShoulderPossible,
   bool bEnableTouch) */

bool __thiscall CPad::WeaponJustDown(CPad *this,CPed *pPed,bool bShoulderPossible,bool bEnableTouch)

{
  eWeaponType eVar1;
  bool bVar2;
  bool bVar3;
  CPlayerPed *pCVar4;
  CTask *pCVar5;
  int iVar6;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  if (this->bDisablePlayerFireWeapon != '\0') {
    return false;
  }
                    /* Begin: inline bool PlayerIsEnteringCar(void) */
  pCVar4 = FindPlayerPed(-1);
  if (pCVar4 != (CPlayerPed *)0x0) {
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar5 = CTaskManager::FindActiveTaskByType
                       (&((pCVar4->super_CPed).m_pPedIntelligence)->m_taskManager,0x2bd);
    if (pCVar5 != (CTask *)0x0) {
      return false;
    }
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar5 = CTaskManager::FindActiveTaskByType
                       (&((pCVar4->super_CPed).m_pPedIntelligence)->m_taskManager,700);
    if (pCVar5 != (CTask *)0x0) {
      return false;
    }
  }
  pCVar4 = FindPlayerPed(-1);
  if (pCVar4 == (CPlayerPed *)0x0) {
    if (!bEnableTouch) {
      return false;
    }
  }
  else {
    pCVar4 = FindPlayerPed(-1);
    bVar2 = CPedIntelligence::GetUsingParachute((pCVar4->super_CPed).m_pPedIntelligence);
    if (bVar2) {
      return false;
    }
    if (!bEnableTouch) {
      return false;
    }
  }
  if (pPed == (CPed *)0x0) {
    iVar6 = 0;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: int nUsesAttackButton@[???]
                       Unresolved local var: bool bCarryingItem@[???]
                       Begin: inline int WeaponUsesAttackButton(CPed * pPlayerPed)
                       Begin: inline CWeapon * GetWeapon(CPed * this) */
    iVar6 = 0;
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: eWeaponType WeaponType@[???] */
    eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    if (eVar1 < WEAPONTYPE_PARACHUTE) {
      if ((1L << ((ulong)eVar1 & 0x3f) & 0x6a000070000U) == 0) {
        if ((1L << ((ulong)eVar1 & 0x3f) & 0x310000000000U) != 0) {
          iVar6 = 2;
        }
      }
      else {
        iVar6 = 1;
      }
    }
  }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar5 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x133);
  if ((iVar6 == 0) || (pCVar5 != (CTask *)0x0)) {
    bVar2 = CCamera::IsTargetingActive(&TheCamera);
    if (bVar2) {
                    /* Begin: lexical_block_2_3
                       Unresolved local var: bool bVCPressed@[???]
                       Unresolved local var: bool bVCAltPressed@[???] */
      bVar2 = CTouchInterface::IsReleased(WIDGET_VC_SHOOT,(CVector2D *)0x0,1);
      bVar3 = CTouchInterface::IsReleased(WIDGET_VC_SHOOT_ALT,(CVector2D *)0x0,1);
      if (bVar2) {
        return true;
      }
      if (bVar3) {
        return true;
      }
    }
  }
  else if (iVar6 == 2) {
    bVar2 = CTouchInterface::IsReleased(WIDGET_ATTACK,(CVector2D *)0x0,1);
    if (bVar2) {
      return true;
    }
  }
  else if ((iVar6 == 1) &&
          (bVar2 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1), bVar2)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dddb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dddb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dddc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dddc4` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dddc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dddc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12f, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dddcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5dddcc` | **CBRANCH** | `` | `(ram, 0x5ddde0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x5ddddc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x5ddddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x5ddde4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 33 | `0x5ddde8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x5ddde8` | **CBRANCH** | `` | `(ram, 0x5dde24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5dddf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 36 | `0x5dddf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5dddf4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5dddf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5dddfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5dde00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 41 | `0x5dde04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x5dde04` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dde0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 44 | `0x5dde10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x5dde10` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5dde10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5dde18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5dde1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 49 | `0x5dde20` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5dde20` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5dde28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 52 | `0x5dde2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x5dde2c` | **CBRANCH** | `` | `(ram, 0x5dde54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5dde34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 55 | `0x5dde38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5dde38` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5dde38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5dde3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319570, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x5dde48` | **CBRANCH** | `` | `(ram, 0x5dddd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5dde4c` | **CBRANCH** | `` | `(ram, 0x5dde58, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5dde4c` | **BOOL_NEGATE** | `(unique, 0x1000009f, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 62 | `0x5dde54` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 63 | `0x5dde54` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5dde58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x5dde58` | **CBRANCH** | `` | `(ram, 0x5dde94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5dde5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x5dde5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x5dde5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5dde60` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5dde68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 71 | `0x5dde68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x5dde68` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5dde68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5dde68` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5dde70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 76 | `0x5dde70` | **CBRANCH** | `` | `(ram, 0x5ddeb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5dde7c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 78 | `0x5dde7c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 79 | `0x5dde84` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6a000070000, 8)` | Bitwise AND |
| 80 | `0x5dde88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x5dde88` | **CBRANCH** | `` | `(ram, 0x5dde9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5dde8c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x5dde90` | **BRANCH** | `` | `(ram, 0x5ddeb4, 1)` | Unconditional jump to target address |
| 84 | `0x5dde94` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x5dde98` | **BRANCH** | `` | `(ram, 0x5ddeb4, 1)` | Unconditional jump to target address |
| 86 | `0x5ddea0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 87 | `0x5ddea0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 88 | `0x5ddea8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x310000000000, 8)` | Bitwise AND |
| 89 | `0x5ddeac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x5ddeac` | **CBRANCH** | `` | `(ram, 0x5ddeb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5ddeb0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 92 | `0x5ddeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x5ddeb4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5ddeb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5ddebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5ddec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 97 | `0x5ddec4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x5ddec4` | **CBRANCH** | `` | `(ram, 0x5ddef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5ddec8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x5ddec8` | **CBRANCH** | `` | `(ram, 0x5ddef4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5ddecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 102 | `0x5dded0` | **CBRANCH** | `` | `(ram, 0x5ddf34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5dded4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 104 | `0x5dded8` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5ddee8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 106 | `0x5ddeec` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5ddefc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 108 | `0x5ddefc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5ddf00` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5ddf10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 111 | `0x5ddf24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 112 | `0x5ddf28` | **CBRANCH** | `` | `(ram, 0x5ddf48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5ddf2c` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5ddf40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 115 | `0x5ddf44` | **CBRANCH** | `` | `(ram, 0x5dddd0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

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
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 129 | 142 | 13 |
| bVar3 | (register, 0x4000, 1) | ? | — | 237 | 247 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 113 | 888 | 775 |
| bVar2 | (register, 0x4000, 1) | ? | — | 98 | 106 | 8 |
| bVar2 | (register, 0x4000, 1) | ? | — | 221 | 226 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 231 | 242 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 211 | 216 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 198 | 203 | 5 |
| bEnableTouch | (register, 0x4018, 1) | ? | — | 262 | 864 | 602 |
| bShoulderPossible | (register, 0x4010, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 873 | 874 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 67 | 68 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 84 | 85 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 166 | 169 | 3 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 55 | 875 | 820 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 72 | 878 | 806 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 89 | 90 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 94 | 881 | 787 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 167 | 771 | 604 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 770 | 771 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 771 | 774 | 3 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 771 | 773 | 2 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 771 | 772 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| bEnableTouch | bool | 1 |
| bShoulderPossible | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x40a0, 4) | 0x5ddeb4 | INT_EQUAL@0x5ddec4, INT_EQUAL@0x5ddecc, INT_EQUAL@0x5dded4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 52

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dddac | — |
| block_1 | BlockNode | B1 | 0x5dddd0 | — |
| block_2 | BlockNode | B2 | 0x5dddc8 | — |
| block_3 | BlockNode | B3 | 0x5dddd0 | — |
| block_4 | BlockNode | B4 | 0x5ddde0 | — |
| block_5 | BlockNode | B5 | 0x5dddec | — |
| block_6 | BlockNode | B6 | 0x5dddd0 | — |
| block_7 | BlockNode | B7 | 0x5dde08 | — |
| block_8 | BlockNode | B8 | 0x5dddd0 | — |
| block_9 | BlockNode | B9 | 0x5dde24 | — |
| block_10 | BlockNode | B10 | 0x5dde54 | — |
| block_11 | BlockNode | B11 | 0x5dddd0 | — |
| block_12 | BlockNode | B12 | 0x5dde30 | — |
| block_13 | BlockNode | B13 | 0x5dddd4 | — |
| block_14 | BlockNode | B14 | 0x5dde4c | — |
| block_15 | BlockNode | B15 | 0x5dddd4 | — |
| block_16 | BlockNode | B16 | 0x5dde58 | — |
| block_17 | BlockNode | B17 | 0x5dde94 | — |
| block_18 | BlockNode | B18 | 0x5dde5c | — |
| block_19 | BlockNode | B19 | 0x5dde74 | — |
| block_20 | BlockNode | B20 | 0x5dde9c | — |
| block_21 | BlockNode | B21 | 0x5ddeb0 | — |
| block_22 | BlockNode | B22 | 0x5dde8c | — |
| block_23 | BlockNode | B23 | 0x5ddeb4 | — |
| block_24 | BlockNode | B24 | 0x5ddec8 | — |
| block_25 | BlockNode | B25 | 0x5ddef4 | — |
| block_26 | BlockNode | B26 | 0x5ddf04 | — |
| block_27 | BlockNode | B27 | 0x5dddd4 | — |
| block_28 | BlockNode | B28 | 0x5ddf2c | — |
| block_29 | BlockNode | B29 | 0x5dddd4 | — |
| block_30 | BlockNode | B30 | 0x5ddecc | — |
| block_31 | BlockNode | B31 | 0x5ddf34 | — |
| block_32 | BlockNode | B32 | 0x5dddd4 | — |
| block_33 | BlockNode | B33 | 0x5dded4 | — |
| block_34 | BlockNode | B34 | 0x5ddedc | — |
| block_35 | BlockNode | B35 | 0x5dddd4 | — |
| block_36 | BlockNode | B36 | 0x5dddd0 | — |
| stmt_0 | StmtNode | load | 0x5dddb8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dddb8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dddc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dddc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dddd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dddc8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dddc8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dddcc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dddcc | 7 |
| expr_15 | ExprNode | None (ram, 0x5ddde0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5ddddc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ddddc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ddddc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5ddddc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ddddc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x5ddddc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ddddc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | return | 0x5ddddc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ddddc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5ddddc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ddddc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5ddddc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ddddc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5ddddc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ddddc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x5ddddc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ddddc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x5ddddc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ddddc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | return | 0x5ddddc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ddddc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | return | 0x5ddddc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ddddc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | return | 0x5ddddc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5ddde4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ddde8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5ddde8 | 34 |
| expr_69 | ExprNode | None (ram, 0x5dde24, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x5dddf0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | load | 0x5dddf4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dddf4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dddf4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x538, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dddfc | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x5dde00 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd... | — | — |
| stmt_82 | StmtNode | assignment | 0x5dde04 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5dde04 | 42 |
| expr_85 | ExprNode | None (ram, 0x5dddd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | call | 0x5dde0c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5dde10 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dde10 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dde10 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dde18 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x5dde1c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc... | — | — |
| stmt_98 | StmtNode | assignment | 0x5dde20 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5dde20 | 50 |
| expr_101 | ExprNode | None (ram, 0x5dddd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5dde28 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dde2c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5dde2c | 53 |
| expr_107 | ExprNode | None (ram, 0x5dde54, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5dde34 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5dde38 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dde38 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dde38 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x538, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5dde3c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x319570, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5dde48 | 59 |
| expr_119 | ExprNode | None (ram, 0x5dddd4, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5dde4c | 60 |
| expr_121 | ExprNode | None (ram, 0x5dde58, 1), (unique, 0x1000009f, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dde4c | 61 |
| expr_123 | ExprNode | (unique, 0x1000009f, 1) (register, 0x4018, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dde54 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x5dde54 | 63 |
| expr_127 | ExprNode | None (ram, 0x5dddd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dde58 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5dde58 | 65 |
| expr_131 | ExprNode | None (ram, 0x5dde94, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x5dde5c | 66 |
| expr_133 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dde5c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dde5c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dde60 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x5dde68 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dde68 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dde68 | 72 |
| expr_145 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5dde68 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x5dde68 | 74 |
| expr_149 | ExprNode | (unique, 0x10000159, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dde70 | 75 |
| expr_151 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5dde70 | 76 |
| expr_153 | ExprNode | None (ram, 0x5ddeb4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dde7c | 77 |
| expr_155 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dde7c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dde84 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6a000070000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dde88 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5dde88 | 81 |
| expr_163 | ExprNode | None (ram, 0x5dde9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dde8c | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5dde90 | 83 |
| expr_167 | ExprNode | None (ram, 0x5ddeb4, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dde94 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5dde98 | 85 |
| expr_171 | ExprNode | None (ram, 0x5ddeb4, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ddea0 | 86 |
| expr_173 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ddea0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ddea8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x310000000000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ddeac | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x5ddeac | 90 |
| expr_181 | ExprNode | None (ram, 0x5ddeb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ddeb0 | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | load | 0x5ddeb4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ddeb4 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_188 | StmtNode | assignment | 0x5ddeb4 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ddebc | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5ddec0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133... | — | — |
| stmt_194 | StmtNode | assignment | 0x5ddec4 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5ddec4 | 98 |
| expr_197 | ExprNode | None (ram, 0x5ddef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ddec8 | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5ddec8 | 100 |
| expr_201 | ExprNode | None (ram, 0x5ddef4, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ddecc | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x5dded0 | 102 |
| expr_205 | ExprNode | None (ram, 0x5ddf34, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dded4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5dded8 | 104 |
| expr_209 | ExprNode | None (ram, 0x5dddd0, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | call | 0x5ddee8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_212 | StmtNode | branch | 0x5ddeec | 106 |
| expr_213 | ExprNode | None (ram, 0x5dddd0, 1), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | call | 0x5ddefc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (ram, 0x32ce70, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ddefc | 108 |
| expr_217 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x5ddf00 | 109 |
| expr_219 | ExprNode | None (ram, 0x5dddd0, 1), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | call | 0x5ddf10 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), ... | — | — |
| stmt_222 | StmtNode | call | 0x5ddf24 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), ... | — | — |
| stmt_224 | StmtNode | branch | 0x5ddf28 | 112 |
| expr_225 | ExprNode | None (ram, 0x5ddf48, 1), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5ddf2c | 113 |
| expr_227 | ExprNode | None (ram, 0x5dddd0, 1), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | call | 0x5ddf40 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_230 | StmtNode | branch | 0x5ddf44 | 115 |
| expr_231 | ExprNode | None (ram, 0x5dddd0, 1), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dddb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dddb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dddc4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dddc4 | if ((unique, 0x31300, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dddc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dddc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12f, 8) | inferred |
| 6 | 0x5dddcc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dddcc | if ((unique, 0x31500, 1)) goto (ram, 0x5ddde0, 1) |  | (ram, 0x5ddde0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x5ddddc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x5ddddc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x5ddde4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 33 | 0x5ddde8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5ddde8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dde24, 1) |  | (ram, 0x5dde24, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x5dddf0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 36 | 0x5dddf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5dddf4 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5dddf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x538, 8) | inferred |
| 39 | 0x5dddfc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5dde00 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 41 | 0x5dde04 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5dde04 | if ((unique, 0x31400, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x5dde0c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 44 | 0x5dde10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x5dde10 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5dde10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x538, 8) | inferred |
| 47 | 0x5dde18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5dde1c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4) | inferred |
| 49 | 0x5dde20 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5dde20 | if ((unique, 0x31400, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x5dde28 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 52 | 0x5dde2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5dde2c | if ((unique, 0x31600, 1)) goto (ram, 0x5dde54, 1) |  | (ram, 0x5dde54, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x5dde34 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 55 | 0x5dde38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5dde38 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5dde38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x538, 8) | inferred |
| 58 | 0x5dde3c | (register, 0x4000, 1) = (ram, 0x319570, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319570, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x5dde48 | if ((register, 0x4000, 1)) goto (ram, 0x5dddd4, 1) |  | (ram, 0x5dddd4, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x5dde4c | if ((unique, 0x1000009f, 1)) goto (ram, 0x5dde58, 1) |  | (ram, 0x5dde58, 1), (unique, 0x1000009f, 1) | inferred |
| 61 | 0x5dde4c | (unique, 0x1000009f, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x1000009f, 1) | (register, 0x4018, 1) | inferred |
| 62 | 0x5dde54 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 63 | 0x5dde54 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x5dde58 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5dde58 | if ((unique, 0x31600, 1)) goto (ram, 0x5dde94, 1) |  | (ram, 0x5dde94, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x5dde5c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x5dde5c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 68 | 0x5dde5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 69 | 0x5dde60 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x5dde68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 71 | 0x5dde68 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 72 | 0x5dde68 | (unique, 0x10000117, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 73 | 0x5dde68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 74 | 0x5dde68 | (unique, 0x10000159, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5dde70 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 76 | 0x5dde70 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ddeb4, 1) |  | (ram, 0x5ddeb4, 1), (unique, 0x1d00, 1) | inferred |
| 77 | 0x5dde7c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 78 | 0x5dde7c | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 79 | 0x5dde84 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x6a000070000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6a000070000, 8) | inferred |
| 80 | 0x5dde88 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5dde88 | if ((unique, 0x31600, 1)) goto (ram, 0x5dde9c, 1) |  | (ram, 0x5dde9c, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x5dde8c | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x5dde90 | branch((ram, 0x5ddeb4, 1)) |  | (ram, 0x5ddeb4, 1) | inferred |
| 84 | 0x5dde94 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x5dde98 | branch((ram, 0x5ddeb4, 1)) |  | (ram, 0x5ddeb4, 1) | inferred |
| 86 | 0x5ddea0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 87 | 0x5ddea0 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 88 | 0x5ddea8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x310000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x310000000000, 8) | inferred |
| 89 | 0x5ddeac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5ddeac | if ((unique, 0x31600, 1)) goto (ram, 0x5ddeb4, 1) |  | (ram, 0x5ddeb4, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x5ddeb0 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 92 | 0x5ddeb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x5ddeb4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 94 | 0x5ddeb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 95 | 0x5ddebc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5ddec0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 97 | 0x5ddec4 | (unique, 0x31500, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 98 | 0x5ddec4 | if ((unique, 0x31500, 1)) goto (ram, 0x5ddef4, 1) |  | (ram, 0x5ddef4, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x5ddec8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5ddec8 | if ((unique, 0x31400, 1)) goto (ram, 0x5ddef4, 1) |  | (ram, 0x5ddef4, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x5ddecc | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 102 | 0x5dded0 | if ((register, 0x108, 1)) goto (ram, 0x5ddf34, 1) |  | (ram, 0x5ddf34, 1), (register, 0x108, 1) | inferred |
| 103 | 0x5dded4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 104 | 0x5dded8 | if ((register, 0x108, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (register, 0x108, 1) | inferred |
| 105 | 0x5ddee8 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 106 | 0x5ddeec | if ((register, 0x4000, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (register, 0x4000, 1) | inferred |
| 107 | 0x5ddefc | (register, 0x4000, 1) = (ram, 0x32ce70, 8)((unique, 0x100000a7, 8)) | (register, 0x4000, 1) | (ram, 0x32ce70, 8), (unique, 0x100000a7, 8) | inferred |
| 108 | 0x5ddefc | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 109 | 0x5ddf00 | if ((register, 0x4000, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (register, 0x4000, 1) | inferred |
| 110 | 0x5ddf10 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x15, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 111 | 0x5ddf24 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 112 | 0x5ddf28 | if ((register, 0x4000, 1)) goto (ram, 0x5ddf48, 1) |  | (ram, 0x5ddf48, 1), (register, 0x4000, 1) | inferred |
| 113 | 0x5ddf2c | if ((register, 0x4000, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (register, 0x4000, 1) | inferred |
| 114 | 0x5ddf40 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 115 | 0x5ddf44 | if ((register, 0x4000, 1)) goto (ram, 0x5dddd0, 1) |  | (ram, 0x5dddd0, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x5dddac\n0x5dddc4"]
    BB1["Block 1\n0x5dddd0\n0x5ddddc"]
    BB2["Block 2\n0x5dddc8\n0x5dddcc"]
    BB3["Block 3\n0x5dddd0\n0x5ddddc"]
    BB4["Block 4\n0x5ddde0\n0x5ddde8"]
    BB5["Block 5\n0x5dddec\n0x5dde04"]
    BB6["Block 6\n0x5dddd0\n0x5ddddc"]
    BB7["Block 7\n0x5dde08\n0x5dde20"]
    BB8["Block 8\n0x5dddd0\n0x5ddddc"]
    BB9["Block 9\n0x5dde24\n0x5dde2c"]
    BB10["Block 10\n0x5dde54\n0x5dde54"]
    BB11["Block 11\n0x5dddd0\n0x5ddddc"]
    BB12["Block 12\n0x5dde30\n0x5dde48"]
    BB13["Block 13\n0x5dddd4\n0x5ddddc"]
    BB14["Block 14\n0x5dde4c\n0x5dde4c"]
    BB15["Block 15\n0x5dddd4\n0x5ddddc"]
    BB16["Block 16\n0x5dde58\n0x5dde58"]
    BB17["Block 17\n0x5dde94\n0x5dde98"]
    BB18["Block 18\n0x5dde5c\n0x5dde70"]
    BB19["Block 19\n0x5dde74\n0x5dde88"]
    BB20["Block 20\n0x5dde9c\n0x5ddeac"]
    BB21["Block 21\n0x5ddeb0\n0x5ddeb0"]
    BB22["Block 22\n0x5dde8c\n0x5dde90"]
    BB23["Block 23\n0x5ddeb4\n0x5ddec4"]
    BB24["Block 24\n0x5ddec8\n0x5ddec8"]
    BB25["Block 25\n0x5ddef4\n0x5ddf00"]
    BB26["Block 26\n0x5ddf04\n0x5ddf28"]
    BB27["Block 27\n0x5dddd4\n0x5ddf4c"]
    BB28["Block 28\n0x5ddf2c\n0x5ddf2c"]
    BB29["Block 29\n0x5dddd4\n0x5ddf4c"]
    BB30["Block 30\n0x5ddecc\n0x5dded0"]
    BB31["Block 31\n0x5ddf34\n0x5ddf44"]
    BB32["Block 32\n0x5dddd4\n0x5ddf4c"]
    BB33["Block 33\n0x5dded4\n0x5dded8"]
    BB34["Block 34\n0x5ddedc\n0x5ddeec"]
    BB35["Block 35\n0x5dddd4\n0x5ddf4c"]
    BB36["Block 36\n0x5dddd0\n0x5ddddc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB36
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB36
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB36
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB36
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB35
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB35
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB35
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dddac | 0x5dddc4 | 0 | 2 |
| 1 | 0x5dddd0 | 0x5ddddc | 1 | 0 |
| 2 | 0x5dddc8 | 0x5dddcc | 1 | 2 |
| 3 | 0x5dddd0 | 0x5ddddc | 1 | 0 |
| 4 | 0x5ddde0 | 0x5ddde8 | 1 | 2 |
| 5 | 0x5dddec | 0x5dde04 | 1 | 2 |
| 6 | 0x5dddd0 | 0x5ddddc | 1 | 0 |
| 7 | 0x5dde08 | 0x5dde20 | 1 | 2 |
| 8 | 0x5dddd0 | 0x5ddddc | 1 | 0 |
| 9 | 0x5dde24 | 0x5dde2c | 2 | 2 |
| 10 | 0x5dde54 | 0x5dde54 | 1 | 2 |
| 11 | 0x5dddd0 | 0x5ddddc | 1 | 0 |
| 12 | 0x5dde30 | 0x5dde48 | 1 | 2 |
| 13 | 0x5dddd4 | 0x5ddddc | 1 | 0 |
| 14 | 0x5dde4c | 0x5dde4c | 1 | 2 |
| 15 | 0x5dddd4 | 0x5ddddc | 1 | 0 |
| 16 | 0x5dde58 | 0x5dde58 | 2 | 2 |
| 17 | 0x5dde94 | 0x5dde98 | 1 | 1 |
| 18 | 0x5dde5c | 0x5dde70 | 1 | 2 |
| 19 | 0x5dde74 | 0x5dde88 | 1 | 2 |
| 20 | 0x5dde9c | 0x5ddeac | 1 | 2 |
| 21 | 0x5ddeb0 | 0x5ddeb0 | 1 | 1 |
| 22 | 0x5dde8c | 0x5dde90 | 1 | 1 |
| 23 | 0x5ddeb4 | 0x5ddec4 | 5 | 2 |
| 24 | 0x5ddec8 | 0x5ddec8 | 1 | 2 |
| 25 | 0x5ddef4 | 0x5ddf00 | 2 | 2 |
| 26 | 0x5ddf04 | 0x5ddf28 | 1 | 2 |
| 27 | 0x5dddd4 | 0x5ddf4c | 1 | 0 |
| 28 | 0x5ddf2c | 0x5ddf2c | 1 | 2 |
| 29 | 0x5dddd4 | 0x5ddf4c | 1 | 0 |
| 30 | 0x5ddecc | 0x5dded0 | 1 | 2 |
| 31 | 0x5ddf34 | 0x5ddf44 | 1 | 2 |
| 32 | 0x5dddd4 | 0x5ddf4c | 1 | 0 |
| 33 | 0x5dded4 | 0x5dded8 | 1 | 2 |
| 34 | 0x5ddedc | 0x5ddeec | 1 | 2 |
| 35 | 0x5dddd4 | 0x5ddf4c | 1 | 0 |
| 36 | 0x5dddd0 | 0x5ddddc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5dddac\n0x5dddc7"]
    BB1["Block 1\n0x5dddc8\n0x5dddcf"]
    BB2["Block 2\n0x5dddd0\n0x5dddd3"]
    BB3["Block 3\n0x5dddd4\n0x5ddddf"]
    BB4["Block 4\n0x5ddde0\n0x5dddeb"]
    BB5["Block 5\n0x5dddec\n0x5dde07"]
    BB6["Block 6\n0x5dde08\n0x5dde23"]
    BB7["Block 7\n0x5dde24\n0x5dde2f"]
    BB8["Block 8\n0x5dde30\n0x5dde4b"]
    BB9["Block 9\n0x5dde4c\n0x5dde4f"]
    BB10["Block 10\n0x5dde50\n0x5dde53"]
    BB11["Block 11\n0x5dde54\n0x5dde57"]
    BB12["Block 12\n0x5dde58\n0x5dde5b"]
    BB13["Block 13\n0x5dde5c\n0x5dde73"]
    BB14["Block 14\n0x5dde74\n0x5dde8b"]
    BB15["Block 15\n0x5dde8c\n0x5dde93"]
    BB16["Block 16\n0x5dde94\n0x5dde9b"]
    BB17["Block 17\n0x5dde9c\n0x5ddeaf"]
    BB18["Block 18\n0x5ddeb0\n0x5ddeb3"]
    BB19["Block 19\n0x5ddeb4\n0x5ddec7"]
    BB20["Block 20\n0x5ddec8\n0x5ddecb"]
    BB21["Block 21\n0x5ddecc\n0x5dded3"]
    BB22["Block 22\n0x5dded4\n0x5ddedb"]
    BB23["Block 23\n0x5ddedc\n0x5ddeef"]
    BB24["Block 24\n0x5ddef0\n0x5ddef3"]
    BB25["Block 25\n0x5ddef4\n0x5ddf03"]
    BB26["Block 26\n0x5ddf04\n0x5ddf2b"]
    BB27["Block 27\n0x5ddf2c\n0x5ddf2f"]
    BB28["Block 28\n0x5ddf30\n0x5ddf33"]
    BB29["Block 29\n0x5ddf34\n0x5ddf47"]
    BB30["Block 30\n0x5ddf48\n0x5ddf4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB2
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"CONDITIONAL JUMP"| BB2
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dddac | 0x5dddc7 | 7 |
| 1 | 0x5dddc8 | 0x5dddcf | 2 |
| 2 | 0x5dddd0 | 0x5dddd3 | 1 |
| 3 | 0x5dddd4 | 0x5ddddf | 3 |
| 4 | 0x5ddde0 | 0x5dddeb | 3 |
| 5 | 0x5dddec | 0x5dde07 | 7 |
| 6 | 0x5dde08 | 0x5dde23 | 7 |
| 7 | 0x5dde24 | 0x5dde2f | 3 |
| 8 | 0x5dde30 | 0x5dde4b | 7 |
| 9 | 0x5dde4c | 0x5dde4f | 1 |
| 10 | 0x5dde50 | 0x5dde53 | 1 |
| 11 | 0x5dde54 | 0x5dde57 | 1 |
| 12 | 0x5dde58 | 0x5dde5b | 1 |
| 13 | 0x5dde5c | 0x5dde73 | 6 |
| 14 | 0x5dde74 | 0x5dde8b | 6 |
| 15 | 0x5dde8c | 0x5dde93 | 2 |
| 16 | 0x5dde94 | 0x5dde9b | 2 |
| 17 | 0x5dde9c | 0x5ddeaf | 5 |
| 18 | 0x5ddeb0 | 0x5ddeb3 | 1 |
| 19 | 0x5ddeb4 | 0x5ddec7 | 5 |
| 20 | 0x5ddec8 | 0x5ddecb | 1 |
| 21 | 0x5ddecc | 0x5dded3 | 2 |
| 22 | 0x5dded4 | 0x5ddedb | 2 |
| 23 | 0x5ddedc | 0x5ddeef | 5 |
| 24 | 0x5ddef0 | 0x5ddef3 | 1 |
| 25 | 0x5ddef4 | 0x5ddf03 | 4 |
| 26 | 0x5ddf04 | 0x5ddf2b | 10 |
| 27 | 0x5ddf2c | 0x5ddf2f | 1 |
| 28 | 0x5ddf30 | 0x5ddf33 | 1 |
| 29 | 0x5ddf34 | 0x5ddf47 | 5 |
| 30 | 0x5ddf48 | 0x5ddf4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 9 |
| 9 | 10 |
| 9 | 12 |
| 12 | 14 |
| 9 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 16 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 28 |
| 24 | 30 |
| 30 | 31 |
| 30 | 33 |
| 33 | 34 |
| 9 | 35 |
| 0 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | bEnableTouch | bool |
| parameter | bShoulderPossible | bool |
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
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319570, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32ce70, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |

## Call Graph

```mermaid
flowchart LR
    WeaponJustDown["WeaponJustDown"]
    WeaponJustDown_caller["WeaponJustDown"]
    WeaponJustDown_caller --> WeaponJustDown
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponJustDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponJustDown -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    WeaponJustDown -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponJustDown -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    WeaponJustDown -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponJustDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponJustDown -->|"call"| FindPlayerPed_callee
    GetUsingParachute_callee["GetUsingParachute"]
    WeaponJustDown -->|"call"| GetUsingParachute_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    WeaponJustDown -->|"call"| FindActiveTaskByType_callee
    IsTouched_callee["IsTouched"]
    WeaponJustDown -->|"call"| IsTouched_callee
    IsTargetingActive_callee["IsTargetingActive"]
    WeaponJustDown -->|"call"| IsTargetingActive_callee
    IsReleased_callee["IsReleased"]
    WeaponJustDown -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    WeaponJustDown -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    WeaponJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponJustDown` | `CPad` | `0x32e140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddde4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dddf0` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5dde00` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dde0c` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5dde1c` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dde28` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dde34` | No | Yes | FindPlayerPed |
| `GetUsingParachute` | `CPedIntelligence` | `0x319570` | `0x5dde3c` | No | Yes | GetUsingParachute |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5ddec0` | No | Yes | FindActiveTaskByType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5ddee8` | No | Yes | IsTouched |
| `IsTargetingActive` | `CCamera` | `0x32ce70` | `0x5ddefc` | No | Yes | IsTargetingActive |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddf10` | No | Yes | IsReleased |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddf24` | No | Yes | IsReleased |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ddf40` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948150` | — | — | DATA | No | Yes |
| `0x32e14c` | CPad::WeaponJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ba8` | — | — | INDIRECTION | No | Yes |
| `0x8d0f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::WeaponJustDown | CPad | WRITE | Yes | Yes |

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

