# Function: `ControlButtonSprint`

> **Qualified Name:** `CPlayerPed::ControlButtonSprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c86b8` |
| **Signature** | `float ControlButtonSprint(CPlayerPed * this, eSprintType nSprintType)` |
| **Return Type** | `float` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x6c86b8` .. `0x6c895b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5490
DWARF DIE: e1ecec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ControlButtonSprint(CPlayerPed * this, eSprintType nSprintType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c86b8
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: float ControlButtonSprint(CPlayerPed * this, eSprintType nSprintType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SprintJustDown @ 0x320180 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetSprint @ 0x321010 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eSprintType | eSprintType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5490
   DWARF DIE: e1ecec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ControlButtonSprint(CPlayerPed * this, eSprintType nSprintType)
    */

float __thiscall CPlayerPed::ControlButtonSprint(CPlayerPed *this,eSprintType nSprintType)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  int16 iVar4;
  int32 nPadNumber;
  CPad *this_00;
  CVehicle *pCVar5;
  CPlayerPedData *pCVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: bool bCanSprint@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fSprintMult@[???]
                       Unresolved local var: float fUseEnergyMult@[???] */
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar6 = (this->super_CPed).m_pPlayerData;
  if (pCVar6 == (CPlayerPedData *)0x0) {
    return 0.0;
  }
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
  iVar1 = (this->super_CPed).m_nPedType;
  if (iVar1 == 1) {
    nPadNumber = 1;
LAB_006c8700:
    this_00 = CPad::GetPad(nPadNumber);
    pCVar6 = (this->super_CPed).m_pPlayerData;
    if (pCVar6->m_bPlayerSprintDisabled != false) goto LAB_006c8778;
LAB_006c8724:
    if ((pCVar6->m_fSprintControlCounter <= 0.0) && (pCVar6->m_fSprintEnergy <= 0.0))
    goto LAB_006c8778;
    bVar3 = CPad::SprintJustDown(this_00);
    if (!bVar3) {
      bVar3 = CPad::GetSprint(this_00,nSprintType);
      pCVar6 = (this->super_CPed).m_pPlayerData;
      if (bVar3) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
        bVar2 = 1;
        fVar8 = pCVar6->m_fSprintControlCounter -
                CTimer::ms_fTimeStep * PLAYER_SPRINT_SET[nSprintType].fHoldSub;
        if (fVar8 <= 1.0) {
          fVar8 = 1.0;
        }
        goto LAB_006c87b4;
      }
      bVar2 = 1;
      goto LAB_006c877c;
    }
    pCVar6 = (this->super_CPed).m_pPlayerData;
    bVar2 = 1;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar8 = (float)NEON_fminnm(PLAYER_SPRINT_SET[nSprintType].fMaxLimit,
                               pCVar6->m_fSprintControlCounter +
                               PLAYER_SPRINT_SET[nSprintType].fTapAdd);
LAB_006c87b4:
    pCVar6->m_fSprintControlCounter = fVar8;
    fVar8 = ((this->super_CPed).m_pPlayerData)->m_fSprintControlCounter;
  }
  else {
    if (iVar1 == 0) {
      nPadNumber = 0;
      goto LAB_006c8700;
    }
    this_00 = (CPad *)0x0;
    if (pCVar6->m_bPlayerSprintDisabled == false) goto LAB_006c8724;
LAB_006c8778:
    bVar2 = 0;
LAB_006c877c:
    fVar8 = pCVar6->m_fSprintControlCounter;
    if (0.0 < fVar8) {
                    /* Begin: inline float GetTimeStep(void) */
      fVar8 = fVar8 - CTimer::ms_fTimeStep * PLAYER_SPRINT_SET[nSprintType].fReleaseSub;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      goto LAB_006c87b4;
    }
  }
  if (fVar8 <= PLAYER_SPRINT_SET[nSprintType].fThreshhold) {
    fVar10 = 1.0;
    fVar9 = 0.0;
    if ((fVar8 <= 0.0) || (fVar9 = 0.0, (bool)(bVar2 ^ 1))) goto LAB_006c8810;
    pfVar7 = &PLAYER_SPRINT_SET[nSprintType].fEnergyRateStd;
    fVar9 = 1.0;
  }
  else {
    fVar9 = fVar8 / PLAYER_SPRINT_SET[nSprintType].fThreshhold;
    pfVar7 = &PLAYER_SPRINT_SET[nSprintType].fEnergyRateBashing;
  }
  fVar10 = *pfVar7;
LAB_006c8810:
  pCVar5 = FindPlayerVehicle(-1,false);
  if ((pCVar5 == (CVehicle *)0x0) && (iVar4 = CPad::GetPedWalkLeftRight(this_00), iVar4 == 0)) {
    iVar4 = CPad::GetPedWalkUpDown(this_00);
    if (fVar9 <= 0.0) {
      return 0.0;
    }
    if (iVar4 == 0) {
      return 0.0;
    }
  }
  else if (fVar9 <= 0.0) {
    return 0.0;
  }
                    /* Begin: inline bool HandleSprintEnergy(CPlayerPed * this, bool bSprint, float
                       fRate)
                       Unresolved local var: float ts@[???] */
  if (((CWorld::Players[CWorld::PlayerInFocus].DoesNotGetTired == false) && (fVar10 != 0.0)) &&
     (pCVar6 = (this->super_CPed).m_pPlayerData, (*(ushort *)&pCVar6->field_0x48 >> 1 & 1) == 0)) {
    if (pCVar6->m_fSprintEnergy <= -150.0) {
      pCVar6->m_fSprintControlCounter = 0.0;
      return 0.0;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar8 = pCVar6->m_fSprintEnergy - fVar10 * CTimer::ms_fTimeStep;
    if (fVar8 <= -150.0) {
      fVar8 = -150.0;
    }
    pCVar6->m_fSprintEnergy = fVar8;
  }
  fVar9 = fVar9 + -1.0;
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  return PLAYER_SPRINT_SET[nSprintType].fResultMult * fVar9 + 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c86d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c86d4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c86d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000156, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6c86d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6c86e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x6c86e0` | **CBRANCH** | `` | `(ram, 0x6c8880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6c86e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6c86e4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c86e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c86e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 17 | `0x6c86ec` | **CBRANCH** | `` | `(ram, 0x6c86fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6c86f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x6c86f0` | **CBRANCH** | `` | `(ram, 0x6c8718, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6c86f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x6c86f8` | **BRANCH** | `` | `(ram, 0x6c8700, 1)` | Unconditional jump to target address |
| 22 | `0x6c86fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x6c8700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 24 | `0x6c8700` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6c8700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c8700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c8704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6c8704` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c8704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c870c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6c870c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c8710` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6c8710` | **CBRANCH** | `` | `(ram, 0x6c8778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6c8718` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6c871c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x6c871c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c8720` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x6c8720` | **CBRANCH** | `` | `(ram, 0x6c8778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6c8724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6c8724` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6c8724` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6c8724` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6c8724` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6c8724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c872c` | **CBRANCH** | `` | `(ram, 0x6c873c, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6c872c` | **FLOAT_LESSEQUAL** | `(unique, 0x100000b1, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 47 | `0x6c8730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6c8730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c8738` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 50 | `0x6c8738` | **CBRANCH** | `` | `(ram, 0x6c8778, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6c8740` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320180, 8), (register, 0x40a0, 8)` | Direct function call |
| 52 | `0x6c8740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c8740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6c8744` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 55 | `0x6c8744` | **CBRANCH** | `` | `(ram, 0x6c88e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6c874c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6c874c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c874c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c8758` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x6c8758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c875c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6c875c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6c8760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 64 | `0x6c8760` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6c8764` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6c8764` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c8764` | **PTRADD** | `(unique, 0x10000276, 8)` | `(unique, 0x10000106, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6c8764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c8768` | **COPY** | `(unique, 0x100000a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x6c876c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 71 | `0x6c8770` | **CALLOTHER** | `(unique, 0x1000034c, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x6c8770` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| 73 | `0x6c8774` | **BRANCH** | `` | `(ram, 0x6c87b4, 1)` | Unconditional jump to target address |
| 74 | `0x6c8778` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6c8778` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6c8778` | **COPY** | `(unique, 0x100000a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x6c8778` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6c8778` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6c877c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6c877c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6c877c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6c877c` | **MULTIEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a5, 1), (unique, 0x100000a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6c877c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6c877c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6c877c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6c8784` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 87 | `0x6c8784` | **CBRANCH** | `` | `(ram, 0x6c87c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6c87a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x6c87a0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c87a0` | **PTRADD** | `(unique, 0x10000286, 8)` | `(unique, 0x100000e6, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6c87a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c87a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 93 | `0x6c87a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 94 | `0x6c87b0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 95 | `0x6c87b0` | **CBRANCH** | `` | `(ram, 0x6c87b4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6c87b0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x6c87b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x6c87b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6c87b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6c87b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6c87b4` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000a8, 1), (unique, 0x100000a3, 1), (unique, 0x100000a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6c87b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6c87b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6c87b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6c87b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6c87b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c87b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6c87b8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6c87b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6c87bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6c87bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6c87c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6c87c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6c87c0` | **MULTIEQUAL** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a6, 1), (unique, 0x100000a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6c87c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6c87c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6c87d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x6c87d0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6c87d0` | **PTRADD** | `(unique, 0x10000296, 8)` | `(unique, 0x100000f6, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6c87d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c87d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 122 | `0x6c87d8` | **CBRANCH** | `` | `(ram, 0x6c87e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6c87dc` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 124 | `0x6c87e0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6c87e0` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000126, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6c87e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6c87e4` | **BRANCH** | `` | `(ram, 0x6c880c, 1)` | Unconditional jump to target address |
| 128 | `0x6c87e8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 129 | `0x6c87f0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x6c87f0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x6c87f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 132 | `0x6c87f4` | **CBRANCH** | `` | `(ram, 0x6c8810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6c87f4` | **COPY** | `(unique, 0x1000033c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 134 | `0x6c87f8` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x100000a2, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 135 | `0x6c87fc` | **CBRANCH** | `` | `(ram, 0x6c8810, 1), (unique, 0x10000350, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6c87fc` | **COPY** | `(unique, 0x10000340, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 137 | `0x6c87fc` | **CAST** | `(unique, 0x10000350, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 138 | `0x6c8804` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6c8804` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000116, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6c8804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c8808` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 142 | `0x6c880c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 143 | `0x6c880c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6c880c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6c880c` | **COPY** | `(unique, 0x10000338, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 146 | `0x6c8810` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000338, 4), (unique, 0x1000033c, 4), (unique, 0x10000340...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6c8810` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6c8818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 149 | `0x6c8818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6c8818` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6c881c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x6c881c` | **CBRANCH** | `` | `(ram, 0x6c8830, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6c8824` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x40a0, 8)` | Direct function call |
| 154 | `0x6c8824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6c8824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6c882c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 157 | `0x6c882c` | **CBRANCH** | `` | `(ram, 0x6c8930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6c8830` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6c8830` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6c8834` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 161 | `0x6c8834` | **CBRANCH** | `` | `(ram, 0x6c8880, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6c8838` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6c8838` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6c8848` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x6c8858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x6c8858` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c8858` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6c8858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c6, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c885c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 170 | `0x6c885c` | **CBRANCH** | `` | `(ram, 0x6c889c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6c8860` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6c8860` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6c8864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x6c8864` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6c8864` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000136, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6c8864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6c886c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 178 | `0x6c8874` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 179 | `0x6c8874` | **CBRANCH** | `` | `(ram, 0x6c8878, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6c8874` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x6c8878` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6c887c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 183 | `0x6c887c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 184 | `0x6c8880` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 185 | `0x6c8880` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 186 | `0x6c8898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 187 | `0x6c8898` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 188 | `0x6c8898` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 189 | `0x6c8898` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 190 | `0x6c8898` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x6c8898` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 192 | `0x6c8898` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 193 | `0x6c8898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 194 | `0x6c8898` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x6c8898` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 196 | `0x6c8898` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 197 | `0x6c8898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 198 | `0x6c8898` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x6c8898` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 200 | `0x6c8898` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 201 | `0x6c8898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 202 | `0x6c8898` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x6c8898` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 204 | `0x6c8898` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 205 | `0x6c8898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 206 | `0x6c8898` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x6c8898` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 208 | `0x6c8898` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 209 | `0x6c8898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 210 | `0x6c889c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 211 | `0x6c88a0` | **CBRANCH** | `` | `(ram, 0x6c8860, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6c88a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x6c88a4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6c88a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000226, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6c88a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 216 | `0x6c88a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6c88a8` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 218 | `0x6c88ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ab, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 219 | `0x6c88ac` | **CBRANCH** | `` | `(ram, 0x6c8860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6c88ac` | **INT_RIGHT** | `(unique, 0x100000a9, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x6c88ac` | **INT_AND** | `(unique, 0x100000ab, 2)` | `(unique, 0x100000a9, 2), (const, 0x1, 2)` | Bitwise AND |
| 222 | `0x6c88b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x6c88b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6c88b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc3160000, 4)` | Direct copy/assignment of a value |
| 225 | `0x6c88c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc3160000, 4)` | Floating-point less-than-or-equal |
| 226 | `0x6c88c0` | **CBRANCH** | `` | `(ram, 0x6c8954, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6c88d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 228 | `0x6c88d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 229 | `0x6c88d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc3160000, 4)` | Floating-point less-than-or-equal |
| 230 | `0x6c88d8` | **CBRANCH** | `` | `(ram, 0x6c88dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6c88d8` | **COPY** | `(unique, 0x10000344, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 232 | `0x6c88d8` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 233 | `0x6c88dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 234 | `0x6c88dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6c88dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6c88dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6c88dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6c88e0` | **BRANCH** | `` | `(ram, 0x6c8860, 1)` | Unconditional jump to target address |
| 239 | `0x6c88ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x40a0, 8), (register, 0x4008, 4)` | Direct function call |
| 240 | `0x6c88ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6c88ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6c88f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x6c88f0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6c88f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6c88f4` | **CBRANCH** | `` | `(ram, 0x6c894c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 246 | `0x6c88fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x6c88fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6c8914` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x6c8914` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6c8914` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100000d6, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6c8914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6c8920` | **COPY** | `(unique, 0x100000a7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 253 | `0x6c8924` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 254 | `0x6c8924` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 255 | `0x6c8928` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 256 | `0x6c8928` | **CBRANCH** | `` | `(ram, 0x6c892c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6c8928` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 258 | `0x6c8934` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x40a0, 8)` | Direct function call |
| 259 | `0x6c8934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6c8934` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6c893c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 262 | `0x6c893c` | **CBRANCH** | `` | `(ram, 0x6c8880, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6c8944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 264 | `0x6c8944` | **CBRANCH** | `` | `(ram, 0x6c8838, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6c894c` | **COPY** | `(unique, 0x100000a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 266 | `0x6c8950` | **BRANCH** | `` | `(ram, 0x6c877c, 1)` | Unconditional jump to target address |
| 267 | `0x6c8954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 268 | `0x6c8954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6c8954` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6c8954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x100000a2, 1) | ? | — | 1998 | 2000 | 2 |
| bVar2 | (unique, 0x100000a3, 1) | ? | — | 2000 | 2004 | 4 |
| bVar2 | (unique, 0x100000a4, 1) | ? | — | 2001 | 2002 | 1 |
| bVar2 | (unique, 0x100000a5, 1) | ? | — | 2001 | 2003 | 2 |
| bVar2 | (unique, 0x100000a6, 1) | ? | — | 2000 | 2004 | 4 |
| bVar2 | (unique, 0x100000a7, 1) | ? | — | 2004 | 2005 | 1 |
| bVar2 | (unique, 0x100000a8, 1) | ? | — | 2004 | 2006 | 2 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 44 | 57 | 13 |
| iVar4 | (register, 0x4000, 2) | ? | — | 237 | 240 | 3 |
| iVar4 | (register, 0x4000, 2) | ? | — | 455 | 474 | 19 |
| bVar3 | (register, 0x4000, 1) | ? | — | 120 | 123 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 534 | 541 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 1220 | 1157 |
| this_00 | (register, 0x40a0, 8) | ? | — | 237 | 1223 | 986 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1222 | 1223 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1221 | 1223 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1220 | 1221 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 120 | 1222 | 1102 |
| this_00 | (register, 0x40a0, 8) | ? | — | 669 | 1220 | 551 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 63 | 1856 | 1793 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1855 | 1856 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1856 | 1857 | 1 |
| nSprintType | (register, 0x4008, 4) | ? | — | 534 | 2327 | 1793 |
| this | (register, 0x4000, 8) | ? | — | 2223 | 2254 | 31 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1149 | 2240 | 1091 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 128 | 2235 | 2107 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1148 | 2238 | 1090 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 536 | 2256 | 1720 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1148 | 1152 | 4 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 65 | 2229 | 2164 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1152 | 2232 | 1080 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 33 | 2230 | 2197 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 378 | 2258 | 1880 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 232 | 233 | 1 |
| fVar8 | (unique, 0x10000344, 4) | ? | — | 1980 | 2331 | 351 |
| fVar8 | (unique, 0x10000348, 4) | ? | — | 1980 | 2332 | 352 |
| fVar8 | (register, 0x5000, 4) | ? | — | 167 | 1883 | 1716 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1883 | 2333 | 450 |
| fVar8 | (register, 0x5000, 4) | ? | — | 648 | 1883 | 1235 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1883 | 1884 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 582 | 1883 | 1301 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1883 | 1887 | 4 |
| fVar8 | (register, 0x5000, 4) | ? | — | 207 | 1898 | 1691 |
| fVar8 | (register, 0x5000, 4) | ? | — | 171 | 1898 | 1727 |
| fVar8 | (register, 0x5000, 4) | ? | — | 599 | 1898 | 1299 |
| fVar8 | (register, 0x5000, 4) | ? | — | 447 | 1980 | 1533 |
| fVar8 | (register, 0x5000, 4) | ? | — | 429 | 2331 | 1902 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 1146 | 2266 | 1120 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 1146 | 2268 | 1122 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 223 | 1146 | 923 |
| fVar10 | (register, 0x5140, 4) | ? | — | 424 | 1962 | 1538 |
| fVar10 | (register, 0x5140, 4) | ? | — | 223 | 1928 | 1705 |
| fVar10 | (register, 0x5140, 4) | ? | — | 1927 | 1928 | 1 |
| fVar9 | (unique, 0x10000338, 4) | ? | — | 1924 | 2328 | 404 |
| fVar9 | (unique, 0x1000033c, 4) | ? | — | 1924 | 2329 | 405 |
| fVar9 | (unique, 0x10000340, 4) | ? | — | 1924 | 2330 | 406 |
| fVar9 | (register, 0x5000, 4) | ? | — | 322 | 1958 | 1636 |
| fVar9 | (register, 0x5000, 4) | ? | — | 294 | 1958 | 1664 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1958 | 1959 | 1 |
| fVar9 | (register, 0x5120, 4) | ? | — | 256 | 1924 | 1668 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1941 | 2328 | 387 |
| fVar9 | (register, 0x5120, 4) | ? | — | 209 | 1941 | 1732 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1729 | 1941 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSprintType | eSprintType | 1 |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x100000a2, 1) | 0x6c87c0 | INT_XOR@0x6c87f8 |
| bVar2 | (unique, 0x100000a3, 1) | 0x6c877c | MULTIEQUAL@0x6c87b4, MULTIEQUAL@0x6c87b4, MULTIEQUAL@0x6c87c0 |
| bVar2 | (unique, 0x100000a6, 1) | 0x6c87b4 | MULTIEQUAL@0x6c87c0 |
| this_00 | (register, 0x40a0, 8) | 0x6c87c0 | CALL@0x6c8824, CALL@0x6c8934 |
| this_00 | (register, 0x40a0, 8) | 0x6c87b4 | MULTIEQUAL@0x6c87c0 |
| this_00 | (register, 0x40a0, 8) | 0x6c877c | MULTIEQUAL@0x6c87b4, MULTIEQUAL@0x6c87b4, MULTIEQUAL@0x6c87c0 |
| this_00 | (register, 0x40a0, 8) | 0x6c8778 | MULTIEQUAL@0x6c877c |
| this_00 | (register, 0x40a0, 8) | 0x6c8724 | CALL@0x6c8740, CALL@0x6c88ec, MULTIEQUAL@0x6c8778, MULTIEQUAL@0x6c877c, MULTIEQUAL@0x6c... |
| nPadNumber | (register, 0x4000, 4) | 0x6c8700 | CALL@0x6c8700 |
| pCVar6 | (register, 0x4040, 8) | 0x6c87b4 | PTRSUB@0x6c87b4 |
| pCVar6 | (register, 0x4040, 8) | 0x6c877c | PTRSUB@0x6c877c, MULTIEQUAL@0x6c87b4, MULTIEQUAL@0x6c87b4 |
| pCVar6 | (register, 0x4040, 8) | 0x6c8778 | MULTIEQUAL@0x6c877c |
| pCVar6 | (register, 0x4040, 8) | 0x6c8724 | PTRSUB@0x6c8724, PTRSUB@0x6c8730, MULTIEQUAL@0x6c8778 |
| fVar8 | (register, 0x5000, 4) | 0x6c87b4 | STORE@0x6c87b4 |
| fVar8 | (register, 0x5000, 4) | 0x6c87c0 | FLOAT_LESSEQUAL@0x6c87d8, FLOAT_LESSEQUAL@0x6c87f4, FLOAT_DIV@0x6c87dc |
| fVar8 | (register, 0x5000, 4) | 0x6c88dc | STORE@0x6c88dc |
| pfVar7 | (register, 0x4040, 8) | 0x6c880c | LOAD@0x6c880c |
| fVar10 | (register, 0x5140, 4) | 0x6c8810 | FLOAT_NOTEQUAL@0x6c889c, FLOAT_MULT@0x6c88d0 |
| fVar9 | (register, 0x5000, 4) | 0x6c8878 | FLOAT_MULT@0x6c887c |
| fVar9 | (register, 0x5120, 4) | 0x6c8810 | FLOAT_LESSEQUAL@0x6c8834, FLOAT_LESSEQUAL@0x6c893c, FLOAT_ADD@0x6c886c |
| fVar9 | (register, 0x5120, 4) | 0x6c880c | COPY@0x6c880c |

### SSA Def-Use Graph

Nodes: 63 | Edges: 181

## Decompiler AST

Nodes: 589 | Edges: 588

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c86b8 | — |
| block_1 | BlockNode | B1 | 0x6c8880 | — |
| block_2 | BlockNode | B2 | 0x6c86e4 | — |
| block_3 | BlockNode | B3 | 0x6c86fc | — |
| block_4 | BlockNode | B4 | 0x6c86f0 | — |
| block_5 | BlockNode | B5 | 0x6c86f4 | — |
| block_6 | BlockNode | B6 | 0x6c8700 | — |
| block_7 | BlockNode | B7 | 0x6c8718 | — |
| block_8 | BlockNode | B8 | 0x6c8724 | — |
| block_9 | BlockNode | B9 | 0x6c8730 | — |
| block_10 | BlockNode | B10 | 0x6c873c | — |
| block_11 | BlockNode | B11 | 0x6c88e4 | — |
| block_12 | BlockNode | B12 | 0x6c88f8 | — |
| block_13 | BlockNode | B13 | 0x6c8928 | — |
| block_14 | BlockNode | B14 | 0x6c894c | — |
| block_15 | BlockNode | B15 | 0x6c8748 | — |
| block_16 | BlockNode | B16 | 0x6c8778 | — |
| block_17 | BlockNode | B17 | 0x6c877c | — |
| block_18 | BlockNode | B18 | 0x6c8788 | — |
| block_19 | BlockNode | B19 | 0x6c87b0 | — |
| block_20 | BlockNode | B20 | 0x6c87b4 | — |
| block_21 | BlockNode | B21 | 0x6c87c0 | — |
| block_22 | BlockNode | B22 | 0x6c87e8 | — |
| block_23 | BlockNode | B23 | 0x6c87f8 | — |
| block_24 | BlockNode | B24 | 0x6c8800 | — |
| block_25 | BlockNode | B25 | 0x6c87dc | — |
| block_26 | BlockNode | B26 | 0x6c880c | — |
| block_27 | BlockNode | B27 | 0x6c8810 | — |
| block_28 | BlockNode | B28 | 0x6c8820 | — |
| block_29 | BlockNode | B29 | 0x6c8830 | — |
| block_30 | BlockNode | B30 | 0x6c8880 | — |
| block_31 | BlockNode | B31 | 0x6c8930 | — |
| block_32 | BlockNode | B32 | 0x6c8880 | — |
| block_33 | BlockNode | B33 | 0x6c8940 | — |
| block_34 | BlockNode | B34 | 0x6c8880 | — |
| block_35 | BlockNode | B35 | 0x6c8838 | — |
| block_36 | BlockNode | B36 | 0x6c889c | — |
| block_37 | BlockNode | B37 | 0x6c88a4 | — |
| block_38 | BlockNode | B38 | 0x6c88b0 | — |
| block_39 | BlockNode | B39 | 0x6c8880 | — |
| block_40 | BlockNode | B40 | 0x6c88c4 | — |
| block_41 | BlockNode | B41 | 0x6c88d8 | — |
| block_42 | BlockNode | B42 | 0x6c88dc | — |
| block_43 | BlockNode | B43 | 0x6c8860 | — |
| block_44 | BlockNode | B44 | 0x6c8874 | — |
| block_45 | BlockNode | B45 | 0x6c8878 | — |
| stmt_0 | StmtNode | load | 0x6c86d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c86d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c86d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000156, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c86d8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c86d8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c86d8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c86d8 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c86d8 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c86d8 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c86d8 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c86d8 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c86e0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6c86e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x6c8880, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6c86e4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c86e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c86e4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x720, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c86e8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6c86ec | 17 |
| expr_35 | ExprNode | None (ram, 0x6c86fc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c86f0 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6c86f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x6c8718, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c86f4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6c86f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6c8700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c86fc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | call | 0x6c8700 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c8700 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c8700 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c8700 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6c8704 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c8704 | 28 |
| expr_57 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c8704 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x540, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6c870c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c870c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c8710 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6c8710 | 33 |
| expr_67 | ExprNode | None (ram, 0x6c8778, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c8718 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6c871c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c871c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c8720 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6c8720 | 38 |
| expr_77 | ExprNode | None (ram, 0x6c8778, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6c8724 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c8724 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c8724 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c8724 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c8724 | 43 |
| expr_87 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c8724 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6c872c | 45 |
| expr_91 | ExprNode | None (ram, 0x6c873c, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c872c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b1, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6c8730 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c8730 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c8738 | 49 |
| expr_99 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6c8738 | 50 |
| expr_101 | ExprNode | None (ram, 0x6c8778, 1), (unique, 0x2b00, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6c8740 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x320180, 8), (register, 0x40a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c8740 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c8740 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c8744 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6c8744 | 55 |
| expr_111 | ExprNode | None (ram, 0x6c88e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6c874c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c874c | 57 |
| expr_115 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c874c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x540, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6c8758 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c8758 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c875c | 61 |
| expr_123 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c875c | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_126 | StmtNode | load | 0x6c8760 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c8760 | 64 |
| expr_129 | ExprNode | (unique, 0x10000316, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6c8764 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c8764 | 66 |
| expr_133 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c8764 | 67 |
| expr_135 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000106, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x6c8764 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c8768 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a8, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c876c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x6c8770 | 71 |
| expr_143 | ExprNode | (unique, 0x1000034c, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x6c8770 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x1000034c, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6c8774 | 73 |
| expr_147 | ExprNode | None (ram, 0x6c87b4, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c8778 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x6c8778 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x6c8778 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a4, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c8778 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c8778 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6c877c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c877c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c877c | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c877c | 82 |
| expr_165 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000a5, 1), (unique, 0x100000a4, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c877c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c877c | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c877c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c8784 | 86 |
| expr_173 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6c8784 | 87 |
| expr_175 | ExprNode | None (ram, 0x6c87c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6c87a0 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c87a0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c87a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100000e6, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x6c87a0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c87a8 | 92 |
| expr_185 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c87a8 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c87b0 | 94 |
| expr_189 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6c87b0 | 95 |
| expr_191 | ExprNode | None (ram, 0x6c87b4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c87b0 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | store | 0x6c87b4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c87b4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x6c87b4 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x6c87b4 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x6c87b4 | 101 |
| expr_203 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x100000a8, 1), (unique, 0x100000a3, 1), (un... | — | — |
| stmt_204 | StmtNode | assignment | 0x6c87b4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c87b4 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x6c87b4 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c87b4 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_212 | StmtNode | assignment | 0x6c87b4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6c87b8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c87b8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c87b8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x540, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6c87bc | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c87bc | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c87c0 | 112 |
| expr_225 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c87c0 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c87c0 | 114 |
| expr_229 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a6, 1), (unique, 0x100000a3, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c87c0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c87c0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6c87d0 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c87d0 | 118 |
| expr_237 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c87d0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000296, 8) (unique, 0x100000f6, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x6c87d0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c87d8 | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6c87d8 | 122 |
| expr_245 | ExprNode | None (ram, 0x6c87e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c87dc | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c87e0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c87e0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000126, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x6c87e0 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a6, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6c87e4 | 127 |
| expr_255 | ExprNode | None (ram, 0x6c880c, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c87e8 | 128 |
| expr_257 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c87f0 | 129 |
| expr_259 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c87f0 | 130 |
| expr_261 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c87f4 | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6c87f4 | 132 |
| expr_265 | ExprNode | None (ram, 0x6c8810, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c87f4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000033c, 4) (register, 0x5120, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c87f8 | 134 |
| expr_269 | ExprNode | (unique, 0x3f800, 1) (unique, 0x100000a2, 1), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x6c87fc | 135 |
| expr_271 | ExprNode | None (ram, 0x6c8810, 1), (unique, 0x10000350, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c87fc | 136 |
| expr_273 | ExprNode | (unique, 0x10000340, 4) (register, 0x5120, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c87fc | 137 |
| expr_275 | ExprNode | (unique, 0x10000350, 1) (unique, 0x3f800, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c8804 | 138 |
| expr_277 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c8804 | 139 |
| expr_279 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000116, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x6c8804 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b6, 8), (const, 0x14, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c8808 | 141 |
| expr_283 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6c880c | 142 |
| expr_285 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c880c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c880c | 144 |
| expr_289 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c880c | 145 |
| expr_291 | ExprNode | (unique, 0x10000338, 4) (register, 0x5120, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c8810 | 146 |
| expr_293 | ExprNode | (register, 0x5120, 4) (unique, 0x10000338, 4), (unique, 0x1000033c, 4), (uniq... | — | — |
| stmt_294 | StmtNode | assignment | 0x6c8810 | 147 |
| expr_295 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_296 | StmtNode | call | 0x6c8818 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_298 | StmtNode | assignment | 0x6c8818 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c8818 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c881c | 151 |
| expr_303 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6c881c | 152 |
| expr_305 | ExprNode | None (ram, 0x6c8830, 1), (unique, 0x31400, 1) | — | — |
| stmt_306 | StmtNode | call | 0x6c8824 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x40a0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c8824 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xed, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c8824 | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xed, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c882c | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_314 | StmtNode | branch | 0x6c882c | 157 |
| expr_315 | ExprNode | None (ram, 0x6c8930, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c8830 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c8830 | 159 |
| expr_319 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c8834 | 160 |
| expr_321 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6c8834 | 161 |
| expr_323 | ExprNode | None (ram, 0x6c8880, 1), (unique, 0x2b00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c8838 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c8838 | 163 |
| expr_327 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c8848 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6c8858 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c8858 | 166 |
| expr_333 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c8858 | 167 |
| expr_335 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x10000146, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x6c8858 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c6, 8), (const, 0x188, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c885c | 169 |
| expr_339 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x6c885c | 170 |
| expr_341 | ExprNode | None (ram, 0x6c889c, 1), (unique, 0x31500, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c8860 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_344 | StmtNode | assignment | 0x6c8860 | 172 |
| expr_345 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_346 | StmtNode | load | 0x6c8864 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c8864 | 174 |
| expr_349 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c8864 | 175 |
| expr_351 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000136, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_352 | StmtNode | assignment | 0x6c8864 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d6, 8), (const, 0x1c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c886c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0xbf800000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c8874 | 178 |
| expr_357 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6c8874 | 179 |
| expr_359 | ExprNode | None (ram, 0x6c8878, 1), (unique, 0x177b00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c8874 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c8878 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c887c | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c887c | 183 |
| expr_367 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c8880 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c8880 | 185 |
| expr_371 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_372 | StmtNode | return | 0x6c8898 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c8898 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c8898 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c8898 | 189 |
| expr_379 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c8898 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c8898 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c8898 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_386 | StmtNode | return | 0x6c8898 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c8898 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c8898 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c8898 | 196 |
| expr_393 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_394 | StmtNode | return | 0x6c8898 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c8898 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c8898 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c8898 | 200 |
| expr_401 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_402 | StmtNode | return | 0x6c8898 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c8898 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c8898 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c8898 | 204 |
| expr_409 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_410 | StmtNode | return | 0x6c8898 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c8898 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c8898 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c8898 | 208 |
| expr_417 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_418 | StmtNode | return | 0x6c8898 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c889c | 210 |
| expr_421 | ExprNode | (register, 0x101, 1) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6c88a0 | 211 |
| expr_423 | ExprNode | None (ram, 0x6c8860, 1), (register, 0x101, 1) | — | — |
| stmt_424 | StmtNode | load | 0x6c88a4 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c88a4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c88a4 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000226, 8), (const, 0x540, 8) | — | — |
| stmt_430 | StmtNode | load | 0x6c88a8 | 215 |
| expr_431 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c88a8 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c88a8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000351, 8) (unique, 0xbe00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6c88ac | 218 |
| expr_437 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ab, 2), (const, 0x0, 2) | — | — |
| stmt_438 | StmtNode | branch | 0x6c88ac | 219 |
| expr_439 | ExprNode | None (ram, 0x6c8860, 1), (unique, 0x30c00, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c88ac | 220 |
| expr_441 | ExprNode | (unique, 0x100000a9, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6c88ac | 221 |
| expr_443 | ExprNode | (unique, 0x100000ab, 2) (unique, 0x100000a9, 2), (const, 0x1, 2) | — | — |
| stmt_444 | StmtNode | load | 0x6c88b4 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6c88b4 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6c88b8 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0xc3160000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6c88c0 | 225 |
| expr_451 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc3160000, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x6c88c0 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c86d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c86d4 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c86d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000156, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x6c86d8 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x6c86e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c86e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c8880, 1) |  | (ram, 0x6c8880, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6c86e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6c86e4 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c86e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x720, 8) | inferred |
| 16 | 0x6c86e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 17 | 0x6c86ec | if ((register, 0x108, 1)) goto (ram, 0x6c86fc, 1) |  | (ram, 0x6c86fc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6c86f0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x6c86f0 | if ((unique, 0x31300, 1)) goto (ram, 0x6c8718, 1) |  | (ram, 0x6c8718, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x6c86f4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x6c86f8 | branch((ram, 0x6c8700, 1)) |  | (ram, 0x6c8700, 1) | inferred |
| 22 | 0x6c86fc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x6c8700 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x6c8700 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x6c8700 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f, 4) | inferred |
| 26 | 0x6c8700 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3f, 4) | inferred |
| 27 | 0x6c8704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6c8704 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6c8704 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x540, 8) | inferred |
| 30 | 0x6c870c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6c870c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 32 | 0x6c8710 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6c8710 | if ((unique, 0x31300, 1)) goto (ram, 0x6c8778, 1) |  | (ram, 0x6c8778, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x6c8718 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x6c871c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x6c871c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 37 | 0x6c8720 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x6c8720 | if ((unique, 0x31300, 1)) goto (ram, 0x6c8778, 1) |  | (ram, 0x6c8778, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x6c8724 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6c8724 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 41 | 0x6c8724 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x6c8724 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 43 | 0x6c8724 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 44 | 0x6c8724 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 45 | 0x6c872c | if ((unique, 0x100000b1, 1)) goto (ram, 0x6c873c, 1) |  | (ram, 0x6c873c, 1), (unique, 0x100000b1, 1) | inferred |
| 46 | 0x6c872c | (unique, 0x100000b1, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000b1, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x6c8730 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6c8730 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 49 | 0x6c8738 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6c8738 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c8778, 1) |  | (ram, 0x6c8778, 1), (unique, 0x2b00, 1) | inferred |
| 51 | 0x6c8740 | (register, 0x4000, 1) = (ram, 0x320180, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x320180, 8), (register, 0x40a0, 8) | inferred |
| 52 | 0x6c8740 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 53 | 0x6c8740 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x78, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x78, 4) | inferred |
| 54 | 0x6c8744 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 55 | 0x6c8744 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c88e4, 1) |  | (ram, 0x6c88e4, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x6c874c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6c874c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6c874c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x540, 8) | inferred |
| 59 | 0x6c8758 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x6c8758 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 61 | 0x6c875c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 62 | 0x6c875c | (unique, 0x24100, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6c8760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 64 | 0x6c8760 | (unique, 0x10000316, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6c8764 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6c8764 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 67 | 0x6c8764 | (unique, 0x10000276, 8) = ptradd((unique, 0x10000106, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000106, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6c8764 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6c8768 | (unique, 0x100000a8, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a8, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x6c876c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x6c8770 | (unique, 0x1000034c, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x1000034c, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x6c8770 | (register, 0x5000, 4) = cast((unique, 0x1000034c, 4)) | (register, 0x5000, 4) | (unique, 0x1000034c, 4) | inferred |
| 73 | 0x6c8774 | branch((ram, 0x6c87b4, 1)) |  | (ram, 0x6c87b4, 1) | inferred |
| 74 | 0x6c8778 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 75 | 0x6c8778 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 76 | 0x6c8778 | (unique, 0x100000a4, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a4, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x6c8778 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 78 | 0x6c8778 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 79 | 0x6c877c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6c877c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 81 | 0x6c877c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 82 | 0x6c877c | (unique, 0x100000a3, 1) = phi((unique, 0x100000a5, 1), (unique, 0x100000a4, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000a5, 1), (unique, 0x100000a4, 1) | inferred |
| 83 | 0x6c877c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 84 | 0x6c877c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 85 | 0x6c877c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 86 | 0x6c8784 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x6c8784 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c87c0, 1) |  | (ram, 0x6c87c0, 1), (unique, 0x2b00, 1) | inferred |
| 88 | 0x6c87a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x6c87a0 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 90 | 0x6c87a0 | (unique, 0x10000286, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000286, 8) | (unique, 0x100000e6, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6c87a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6c87a8 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x6c87a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 94 | 0x6c87b0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x6c87b0 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c87b4, 1) |  | (ram, 0x6c87b4, 1), (unique, 0x177b00, 1) | inferred |
| 96 | 0x6c87b0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x6c87b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 98 | 0x6c87b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 99 | 0x6c87b4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 100 | 0x6c87b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 101 | 0x6c87b4 | (unique, 0x100000a6, 1) = phi((unique, 0x100000a8, 1), (unique, 0x100000a3, 1), (unique, 0x100000a3, 1), (unique, 0x100000a7, 1), (unique, 0x100000a7, 1)) | (unique, 0x100000a6, 1) | (unique, 0x100000a8, 1), (unique, 0x100000a3, 1), (unique, 0x100000... | inferred |
| 102 | 0x6c87b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 103 | 0x6c87b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 104 | 0x6c87b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa7, 4) | inferred |
| 105 | 0x6c87b4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 106 | 0x6c87b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 107 | 0x6c87b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6c87b8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6c87b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x540, 8) | inferred |
| 110 | 0x6c87bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6c87bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 112 | 0x6c87c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 113 | 0x6c87c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x6c87c0 | (unique, 0x100000a2, 1) = phi((unique, 0x100000a6, 1), (unique, 0x100000a3, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a6, 1), (unique, 0x100000a3, 1) | inferred |
| 115 | 0x6c87c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 116 | 0x6c87c0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 117 | 0x6c87d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x6c87d0 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 119 | 0x6c87d0 | (unique, 0x10000296, 8) = ptradd((unique, 0x100000f6, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000296, 8) | (unique, 0x100000f6, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 120 | 0x6c87d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0xc, 8) | inferred |
| 121 | 0x6c87d8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x6c87d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c87e8, 1) |  | (ram, 0x6c87e8, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x6c87dc | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x6c87e0 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 125 | 0x6c87e0 | (unique, 0x100002a6, 8) = ptradd((unique, 0x10000126, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000126, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 126 | 0x6c87e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a6, 8), (const, 0x18, 8) | inferred |
| 127 | 0x6c87e4 | branch((ram, 0x6c880c, 1)) |  | (ram, 0x6c880c, 1) | inferred |
| 128 | 0x6c87e8 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 129 | 0x6c87f0 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x6c87f0 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x6c87f4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x6c87f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c8810, 1) |  | (ram, 0x6c8810, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x6c87f4 | (unique, 0x1000033c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000033c, 4) | (register, 0x5120, 4) | inferred |
| 134 | 0x6c87f8 | (unique, 0x3f800, 1) = int_xor((unique, 0x100000a2, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x100000a2, 1), (const, 0x1, 1) | inferred |
| 135 | 0x6c87fc | if ((unique, 0x10000350, 1)) goto (ram, 0x6c8810, 1) |  | (ram, 0x6c8810, 1), (unique, 0x10000350, 1) | inferred |
| 136 | 0x6c87fc | (unique, 0x10000340, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000340, 4) | (register, 0x5120, 4) | inferred |
| 137 | 0x6c87fc | (unique, 0x10000350, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000350, 1) | (unique, 0x3f800, 1) | inferred |
| 138 | 0x6c8804 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 139 | 0x6c8804 | (unique, 0x100002b6, 8) = ptradd((unique, 0x10000116, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000116, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 140 | 0x6c8804 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b6, 8), (const, 0x14, 8) | inferred |
| 141 | 0x6c8808 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 142 | 0x6c880c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 143 | 0x6c880c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x6c880c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 145 | 0x6c880c | (unique, 0x10000338, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000338, 4) | (register, 0x5120, 4) | inferred |
| 146 | 0x6c8810 | (register, 0x5120, 4) = phi((unique, 0x10000338, 4), (unique, 0x1000033c, 4), (unique, 0x10000340, 4)) | (register, 0x5120, 4) | (unique, 0x10000338, 4), (unique, 0x1000033c, 4), (unique, 0x100003... | inferred |
| 147 | 0x6c8810 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 148 | 0x6c8818 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 149 | 0x6c8818 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 150 | 0x6c8818 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe8, 4) | inferred |
| 151 | 0x6c881c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6c881c | if ((unique, 0x31400, 1)) goto (ram, 0x6c8830, 1) |  | (ram, 0x6c8830, 1), (unique, 0x31400, 1) | inferred |
| 153 | 0x6c8824 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x40a0, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x40a0, 8) | inferred |
| 154 | 0x6c8824 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xed, 4) | inferred |
| 155 | 0x6c8824 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xed, 4) | inferred |
| 156 | 0x6c882c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 157 | 0x6c882c | if ((unique, 0x31500, 1)) goto (ram, 0x6c8930, 1) |  | (ram, 0x6c8930, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x6c8830 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 159 | 0x6c8830 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 160 | 0x6c8834 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 161 | 0x6c8834 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c8880, 1) |  | (ram, 0x6c8880, 1), (unique, 0x2b00, 1) | inferred |
| 162 | 0x6c8838 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 163 | 0x6c8838 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 164 | 0x6c8848 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 165 | 0x6c8858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x6c8858 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 167 | 0x6c8858 | (unique, 0x100002c6, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100002c6, 8) | (unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 168 | 0x6c8858 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x188, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c6, 8), (const, 0x188, 8) | inferred |
| 169 | 0x6c885c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 170 | 0x6c885c | if ((unique, 0x31500, 1)) goto (ram, 0x6c889c, 1) |  | (ram, 0x6c889c, 1), (unique, 0x31500, 1) | inferred |
| 171 | 0x6c8860 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 172 | 0x6c8860 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 173 | 0x6c8864 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x6c8864 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 175 | 0x6c8864 | (unique, 0x100002d6, 8) = ptradd((unique, 0x10000136, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000136, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 176 | 0x6c8864 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8), (const, 0x1c, 8) | inferred |
| 177 | 0x6c886c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0xbf800000, 4) | inferred |
| 178 | 0x6c8874 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 179 | 0x6c8874 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c8878, 1) |  | (ram, 0x6c8878, 1), (unique, 0x177b00, 1) | inferred |
| 180 | 0x6c8874 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x6c8878 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x6c887c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x6c887c | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 184 | 0x6c8880 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 185 | 0x6c8880 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 186 | 0x6c8898 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 187 | 0x6c8898 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 188 | 0x6c8898 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 189 | 0x6c8898 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 190 | 0x6c8898 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x6c8898 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 192 | 0x6c8898 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 193 | 0x6c8898 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 194 | 0x6c8898 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x6c8898 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 196 | 0x6c8898 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 197 | 0x6c8898 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 198 | 0x6c8898 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 199 | 0x6c8898 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 200 | 0x6c8898 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 201 | 0x6c8898 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 202 | 0x6c8898 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x6c8898 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 204 | 0x6c8898 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 205 | 0x6c8898 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 206 | 0x6c8898 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x6c8898 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 208 | 0x6c8898 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 209 | 0x6c8898 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 210 | 0x6c889c | (register, 0x101, 1) = float_notequal((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 211 | 0x6c88a0 | if ((register, 0x101, 1)) goto (ram, 0x6c8860, 1) |  | (ram, 0x6c8860, 1), (register, 0x101, 1) | inferred |
| 212 | 0x6c88a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x6c88a4 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6c88a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000226, 8), (const, 0x540, 8) | inferred |
| 215 | 0x6c88a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 216 | 0x6c88a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 217 | 0x6c88a8 | (unique, 0x10000351, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000351, 8) | (unique, 0xbe00, 8) | inferred |
| 218 | 0x6c88ac | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ab, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000ab, 2), (const, 0x0, 2) | inferred |
| 219 | 0x6c88ac | if ((unique, 0x30c00, 1)) goto (ram, 0x6c8860, 1) |  | (ram, 0x6c8860, 1), (unique, 0x30c00, 1) | inferred |
| 220 | 0x6c88ac | (unique, 0x100000a9, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x100000a9, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 221 | 0x6c88ac | (unique, 0x100000ab, 2) = int_and((unique, 0x100000a9, 2), (const, 0x1, 2)) | (unique, 0x100000ab, 2) | (unique, 0x100000a9, 2), (const, 0x1, 2) | inferred |
| 222 | 0x6c88b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x6c88b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 224 | 0x6c88b8 | (register, 0x5020, 4) = copy((const, 0xc3160000, 4)) | (register, 0x5020, 4) | (const, 0xc3160000, 4) | inferred |
| 225 | 0x6c88c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc3160000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc3160000, 4) | inferred |
| 226 | 0x6c88c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c8954, 1) |  | (ram, 0x6c8954, 1), (unique, 0x2b00, 1) | inferred |
| 227 | 0x6c88d0 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (ram, 0xcdc580, 4) | inferred |
| 228 | 0x6c88d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 229 | 0x6c88d8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc3160000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc3160000, 4) | inferred |
| 230 | 0x6c88d8 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c88dc, 1) |  | (ram, 0x6c88dc, 1), (unique, 0x177b00, 1) | inferred |
| 231 | 0x6c88d8 | (unique, 0x10000344, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000344, 4) | (register, 0x5000, 4) | inferred |
| 232 | 0x6c88d8 | (unique, 0x10000348, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000348, 4) | (register, 0x5020, 4) | inferred |
| 233 | 0x6c88dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 234 | 0x6c88dc | (register, 0x5000, 4) = phi((unique, 0x10000344, 4), (unique, 0x10000348, 4)) | (register, 0x5000, 4) | (unique, 0x10000344, 4), (unique, 0x10000348, 4) | inferred |
| 235 | 0x6c88dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1bf, 4) | inferred |
| 236 | 0x6c88dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1bf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1bf, 4) | inferred |
| 237 | 0x6c88dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 238 | 0x6c88e0 | branch((ram, 0x6c8860, 1)) |  | (ram, 0x6c8860, 1) | inferred |
| 239 | 0x6c88ec | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x40a0, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x40a0, 8), (register, 0x4008, 4) | inferred |
| 240 | 0x6c88ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x216, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x216, 4) | inferred |
| 241 | 0x6c88ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x216, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x216, 4) | inferred |
| 242 | 0x6c88f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x6c88f0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6c88f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x540, 8) | inferred |
| 245 | 0x6c88f4 | if ((register, 0x4000, 1)) goto (ram, 0x6c894c, 1) |  | (ram, 0x6c894c, 1), (register, 0x4000, 1) | inferred |
| 246 | 0x6c88fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x6c88fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 248 | 0x6c8914 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x6c8914 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 250 | 0x6c8914 | (unique, 0x100002e6, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100000d6, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 251 | 0x6c8914 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x4, 8) | inferred |
| 252 | 0x6c8920 | (unique, 0x100000a7, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a7, 1) | (const, 0x1, 1) | inferred |
| 253 | 0x6c8924 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 254 | 0x6c8924 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 255 | 0x6c8928 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 256 | 0x6c8928 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c892c, 1) |  | (ram, 0x6c892c, 1), (unique, 0x177b00, 1) | inferred |
| 257 | 0x6c8928 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 258 | 0x6c8934 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x40a0, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x40a0, 8) | inferred |
| 259 | 0x6c8934 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c7, 4) | inferred |
| 260 | 0x6c8934 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c7, 4) | inferred |
| 261 | 0x6c893c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 262 | 0x6c893c | if ((unique, 0x2b00, 1)) goto (ram, 0x6c8880, 1) |  | (ram, 0x6c8880, 1), (unique, 0x2b00, 1) | inferred |
| 263 | 0x6c8944 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 264 | 0x6c8944 | if ((unique, 0x31300, 1)) goto (ram, 0x6c8838, 1) |  | (ram, 0x6c8838, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x6c894c | (unique, 0x100000a5, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a5, 1) | (const, 0x1, 1) | inferred |
| 266 | 0x6c8950 | branch((ram, 0x6c877c, 1)) |  | (ram, 0x6c877c, 1) | inferred |
| 267 | 0x6c8954 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 268 | 0x6c8954 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c3, 4) | inferred |
| 269 | 0x6c8954 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c3, 4) | inferred |
| 270 | 0x6c8954 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x6c86b8\n0x6c86e0"]
    BB1["Block 1\n0x6c8880\n0x6c8898"]
    BB2["Block 2\n0x6c86e4\n0x6c86ec"]
    BB3["Block 3\n0x6c86fc\n0x6c86fc"]
    BB4["Block 4\n0x6c86f0\n0x6c86f0"]
    BB5["Block 5\n0x6c86f4\n0x6c86f8"]
    BB6["Block 6\n0x6c8700\n0x6c8710"]
    BB7["Block 7\n0x6c8718\n0x6c8720"]
    BB8["Block 8\n0x6c8724\n0x6c872c"]
    BB9["Block 9\n0x6c8730\n0x6c8738"]
    BB10["Block 10\n0x6c873c\n0x6c8744"]
    BB11["Block 11\n0x6c88e4\n0x6c88f4"]
    BB12["Block 12\n0x6c88f8\n0x6c8928"]
    BB13["Block 13\n0x6c8928\n0x6c8928"]
    BB14["Block 14\n0x6c894c\n0x6c8950"]
    BB15["Block 15\n0x6c8748\n0x6c8774"]
    BB16["Block 16\n0x6c8778\n0x6c8778"]
    BB17["Block 17\n0x6c877c\n0x6c8784"]
    BB18["Block 18\n0x6c8788\n0x6c87b0"]
    BB19["Block 19\n0x6c87b0\n0x6c87b0"]
    BB20["Block 20\n0x6c87b4\n0x6c87bc"]
    BB21["Block 21\n0x6c87c0\n0x6c87d8"]
    BB22["Block 22\n0x6c87e8\n0x6c87f4"]
    BB23["Block 23\n0x6c87f8\n0x6c87fc"]
    BB24["Block 24\n0x6c8800\n0x6c8808"]
    BB25["Block 25\n0x6c87dc\n0x6c87e4"]
    BB26["Block 26\n0x6c880c\n0x6c880c"]
    BB27["Block 27\n0x6c8810\n0x6c881c"]
    BB28["Block 28\n0x6c8820\n0x6c882c"]
    BB29["Block 29\n0x6c8830\n0x6c8834"]
    BB30["Block 30\n0x6c8880\n0x6c8898"]
    BB31["Block 31\n0x6c8930\n0x6c893c"]
    BB32["Block 32\n0x6c8880\n0x6c8898"]
    BB33["Block 33\n0x6c8940\n0x6c8944"]
    BB34["Block 34\n0x6c8880\n0x6c8898"]
    BB35["Block 35\n0x6c8838\n0x6c885c"]
    BB36["Block 36\n0x6c889c\n0x6c88a0"]
    BB37["Block 37\n0x6c88a4\n0x6c88ac"]
    BB38["Block 38\n0x6c88b0\n0x6c88c0"]
    BB39["Block 39\n0x6c8880\n0x6c8958"]
    BB40["Block 40\n0x6c88c4\n0x6c88d8"]
    BB41["Block 41\n0x6c88d8\n0x6c88d8"]
    BB42["Block 42\n0x6c88dc\n0x6c88e0"]
    BB43["Block 43\n0x6c8860\n0x6c8874"]
    BB44["Block 44\n0x6c8874\n0x6c8874"]
    BB45["Block 45\n0x6c8878\n0x6c8898"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB39
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB39
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c86b8 | 0x6c86e0 | 0 | 2 |
| 1 | 0x6c8880 | 0x6c8898 | 1 | 0 |
| 2 | 0x6c86e4 | 0x6c86ec | 1 | 2 |
| 3 | 0x6c86fc | 0x6c86fc | 1 | 1 |
| 4 | 0x6c86f0 | 0x6c86f0 | 1 | 2 |
| 5 | 0x6c86f4 | 0x6c86f8 | 1 | 1 |
| 6 | 0x6c8700 | 0x6c8710 | 2 | 2 |
| 7 | 0x6c8718 | 0x6c8720 | 1 | 2 |
| 8 | 0x6c8724 | 0x6c872c | 2 | 2 |
| 9 | 0x6c8730 | 0x6c8738 | 1 | 2 |
| 10 | 0x6c873c | 0x6c8744 | 2 | 2 |
| 11 | 0x6c88e4 | 0x6c88f4 | 1 | 2 |
| 12 | 0x6c88f8 | 0x6c8928 | 1 | 2 |
| 13 | 0x6c8928 | 0x6c8928 | 1 | 1 |
| 14 | 0x6c894c | 0x6c8950 | 1 | 1 |
| 15 | 0x6c8748 | 0x6c8774 | 1 | 1 |
| 16 | 0x6c8778 | 0x6c8778 | 3 | 1 |
| 17 | 0x6c877c | 0x6c8784 | 2 | 2 |
| 18 | 0x6c8788 | 0x6c87b0 | 1 | 2 |
| 19 | 0x6c87b0 | 0x6c87b0 | 1 | 1 |
| 20 | 0x6c87b4 | 0x6c87bc | 5 | 1 |
| 21 | 0x6c87c0 | 0x6c87d8 | 2 | 2 |
| 22 | 0x6c87e8 | 0x6c87f4 | 1 | 2 |
| 23 | 0x6c87f8 | 0x6c87fc | 1 | 2 |
| 24 | 0x6c8800 | 0x6c8808 | 1 | 1 |
| 25 | 0x6c87dc | 0x6c87e4 | 1 | 1 |
| 26 | 0x6c880c | 0x6c880c | 2 | 1 |
| 27 | 0x6c8810 | 0x6c881c | 3 | 2 |
| 28 | 0x6c8820 | 0x6c882c | 1 | 2 |
| 29 | 0x6c8830 | 0x6c8834 | 2 | 2 |
| 30 | 0x6c8880 | 0x6c8898 | 1 | 0 |
| 31 | 0x6c8930 | 0x6c893c | 1 | 2 |
| 32 | 0x6c8880 | 0x6c8898 | 1 | 0 |
| 33 | 0x6c8940 | 0x6c8944 | 1 | 2 |
| 34 | 0x6c8880 | 0x6c8898 | 1 | 0 |
| 35 | 0x6c8838 | 0x6c885c | 2 | 2 |
| 36 | 0x6c889c | 0x6c88a0 | 1 | 2 |
| 37 | 0x6c88a4 | 0x6c88ac | 1 | 2 |
| 38 | 0x6c88b0 | 0x6c88c0 | 1 | 2 |
| 39 | 0x6c8880 | 0x6c8958 | 1 | 0 |
| 40 | 0x6c88c4 | 0x6c88d8 | 1 | 2 |
| 41 | 0x6c88d8 | 0x6c88d8 | 1 | 1 |
| 42 | 0x6c88dc | 0x6c88e0 | 2 | 1 |
| 43 | 0x6c8860 | 0x6c8874 | 4 | 2 |
| 44 | 0x6c8874 | 0x6c8874 | 1 | 1 |
| 45 | 0x6c8878 | 0x6c8898 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6c86b8\n0x6c86e3"]
    BB1["Block 1\n0x6c86e4\n0x6c86ef"]
    BB2["Block 2\n0x6c86f0\n0x6c86f3"]
    BB3["Block 3\n0x6c86f4\n0x6c86fb"]
    BB4["Block 4\n0x6c86fc\n0x6c86ff"]
    BB5["Block 5\n0x6c8700\n0x6c8713"]
    BB6["Block 6\n0x6c8714\n0x6c8717"]
    BB7["Block 7\n0x6c8718\n0x6c8723"]
    BB8["Block 8\n0x6c8724\n0x6c872f"]
    BB9["Block 9\n0x6c8730\n0x6c873b"]
    BB10["Block 10\n0x6c873c\n0x6c8747"]
    BB11["Block 11\n0x6c8748\n0x6c8777"]
    BB12["Block 12\n0x6c8778\n0x6c877b"]
    BB13["Block 13\n0x6c877c\n0x6c8787"]
    BB14["Block 14\n0x6c8788\n0x6c87b3"]
    BB15["Block 15\n0x6c87b4\n0x6c87bf"]
    BB16["Block 16\n0x6c87c0\n0x6c87db"]
    BB17["Block 17\n0x6c87dc\n0x6c87e7"]
    BB18["Block 18\n0x6c87e8\n0x6c87f7"]
    BB19["Block 19\n0x6c87f8\n0x6c87ff"]
    BB20["Block 20\n0x6c8800\n0x6c880b"]
    BB21["Block 21\n0x6c880c\n0x6c880f"]
    BB22["Block 22\n0x6c8810\n0x6c881f"]
    BB23["Block 23\n0x6c8820\n0x6c882f"]
    BB24["Block 24\n0x6c8830\n0x6c8837"]
    BB25["Block 25\n0x6c8838\n0x6c885f"]
    BB26["Block 26\n0x6c8860\n0x6c887f"]
    BB27["Block 27\n0x6c8880\n0x6c889b"]
    BB28["Block 28\n0x6c889c\n0x6c88a3"]
    BB29["Block 29\n0x6c88a4\n0x6c88af"]
    BB30["Block 30\n0x6c88b0\n0x6c88c3"]
    BB31["Block 31\n0x6c88c4\n0x6c88e3"]
    BB32["Block 32\n0x6c88e4\n0x6c88f7"]
    BB33["Block 33\n0x6c88f8\n0x6c892f"]
    BB34["Block 34\n0x6c8930\n0x6c893f"]
    BB35["Block 35\n0x6c8940\n0x6c8947"]
    BB36["Block 36\n0x6c8948\n0x6c894b"]
    BB37["Block 37\n0x6c894c\n0x6c8953"]
    BB38["Block 38\n0x6c8954\n0x6c895b"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB26
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB15
    BB34 -->|"CONDITIONAL JUMP"| BB27
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB25
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB27
    BB37 -->|"UNCONDITIONAL JUMP"| BB13
    BB38 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c86b8 | 0x6c86e3 | 11 |
| 1 | 0x6c86e4 | 0x6c86ef | 3 |
| 2 | 0x6c86f0 | 0x6c86f3 | 1 |
| 3 | 0x6c86f4 | 0x6c86fb | 2 |
| 4 | 0x6c86fc | 0x6c86ff | 1 |
| 5 | 0x6c8700 | 0x6c8713 | 5 |
| 6 | 0x6c8714 | 0x6c8717 | 1 |
| 7 | 0x6c8718 | 0x6c8723 | 3 |
| 8 | 0x6c8724 | 0x6c872f | 3 |
| 9 | 0x6c8730 | 0x6c873b | 3 |
| 10 | 0x6c873c | 0x6c8747 | 3 |
| 11 | 0x6c8748 | 0x6c8777 | 12 |
| 12 | 0x6c8778 | 0x6c877b | 1 |
| 13 | 0x6c877c | 0x6c8787 | 3 |
| 14 | 0x6c8788 | 0x6c87b3 | 11 |
| 15 | 0x6c87b4 | 0x6c87bf | 3 |
| 16 | 0x6c87c0 | 0x6c87db | 7 |
| 17 | 0x6c87dc | 0x6c87e7 | 3 |
| 18 | 0x6c87e8 | 0x6c87f7 | 4 |
| 19 | 0x6c87f8 | 0x6c87ff | 2 |
| 20 | 0x6c8800 | 0x6c880b | 3 |
| 21 | 0x6c880c | 0x6c880f | 1 |
| 22 | 0x6c8810 | 0x6c881f | 4 |
| 23 | 0x6c8820 | 0x6c882f | 4 |
| 24 | 0x6c8830 | 0x6c8837 | 2 |
| 25 | 0x6c8838 | 0x6c885f | 10 |
| 26 | 0x6c8860 | 0x6c887f | 8 |
| 27 | 0x6c8880 | 0x6c889b | 7 |
| 28 | 0x6c889c | 0x6c88a3 | 2 |
| 29 | 0x6c88a4 | 0x6c88af | 3 |
| 30 | 0x6c88b0 | 0x6c88c3 | 5 |
| 31 | 0x6c88c4 | 0x6c88e3 | 8 |
| 32 | 0x6c88e4 | 0x6c88f7 | 5 |
| 33 | 0x6c88f8 | 0x6c892f | 14 |
| 34 | 0x6c8930 | 0x6c893f | 4 |
| 35 | 0x6c8940 | 0x6c8947 | 2 |
| 36 | 0x6c8948 | 0x6c894b | 1 |
| 37 | 0x6c894c | 0x6c8953 | 2 |
| 38 | 0x6c8954 | 0x6c895b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |
| 2 | 16 |
| 2 | 17 |
| 17 | 18 |
| 18 | 19 |
| 2 | 20 |
| 2 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 21 | 26 |
| 21 | 27 |
| 27 | 28 |
| 27 | 29 |
| 28 | 31 |
| 31 | 33 |
| 27 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 0 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 35 | 43 |
| 43 | 44 |
| 43 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSprintType | eSprintType |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x320180, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321010, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlButtonSprint["ControlButtonSprint"]
    ControlButtonSprint_caller["ControlButtonSprint"]
    ControlButtonSprint_caller --> ControlButtonSprint
    GetPad_callee["GetPad"]
    ControlButtonSprint -->|"call"| GetPad_callee
    SprintJustDown_callee["SprintJustDown"]
    ControlButtonSprint -->|"call"| SprintJustDown_callee
    None_callee[""]
    ControlButtonSprint -->|"call"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ControlButtonSprint -->|"call"| FindPlayerVehicle_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    ControlButtonSprint -->|"call"| GetPedWalkLeftRight_callee
    GetSprint_callee["GetSprint"]
    ControlButtonSprint -->|"call"| GetSprint_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    ControlButtonSprint -->|"call"| GetPedWalkUpDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlButtonSprint` | `CPlayerPed` | `0x3247f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c8700` | No | Yes | GetPad |
| `SprintJustDown` | `CPad` | `0x320180` | `0x6c8740` | No | Yes | SprintJustDown |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c8770` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6c8818` | No | Yes | FindPlayerVehicle |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x6c8824` | No | Yes | GetPedWalkLeftRight |
| `GetSprint` | `CPad` | `0x321010` | `0x6c88ec` | No | Yes | GetSprint |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x6c8934` | No | Yes | GetPedWalkUpDown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434a8` | — | — | DATA | No | Yes |
| `0x3247fc` | CPlayerPed::ControlButtonSprint | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e1f8` | — | — | INDIRECTION | No | Yes |
| `0x8e7fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlayerPed::ControlButtonSprint | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
