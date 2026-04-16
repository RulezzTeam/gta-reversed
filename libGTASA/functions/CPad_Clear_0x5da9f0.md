# Function: `Clear`

> **Qualified Name:** `CPad::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da9f0` |
| **Signature** | `void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool bReinit)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x5da9f0` .. `0x5dab0f` |

## Function Metadata

**Comment:**

Pad.cpp:262
DWARF DIE: a0aedc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool bReinit)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5da9f0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool bReinit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:262
   DWARF DIE: a0aedc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool bReinit) */

void __thiscall CPad::Clear(CPad *this,bool bOkToClearTheDisableFlag,bool bReinit)

{
                    /* Begin: inline void Clear(CControllerState * this) */
  memset(this,0,0x60);
                    /* Begin: inline void Clear(CControllerState * this) */
  memset(&this->PCTempKeyState,0,0x90);
                    /* Begin: inline void Clear(CMouseControllerState * this) */
                    /* Begin: inline void Clear(CMouseControllerState * this) */
                    /* Begin: inline void Clear(CMouseControllerState * this) */
  NewMouseControllerState.m_bMsSecondXButton = '\0';
  NewMouseControllerState.m_bWheelMovedDown = '\0';
  NewMouseControllerState.m_bMsFirstXButton = '\0';
  NewMouseControllerState.m_bLeftButton = '\0';
  NewMouseControllerState.m_bRightButton = '\0';
  NewMouseControllerState.m_bMiddleButton = '\0';
  NewMouseControllerState.m_bWheelMovedUp = '\0';
  OldMouseControllerState.m_bMsSecondXButton = '\0';
  OldMouseControllerState.m_bWheelMovedDown = '\0';
  OldMouseControllerState.m_bMsFirstXButton = '\0';
  OldMouseControllerState.m_bLeftButton = '\0';
  OldMouseControllerState.m_bRightButton = '\0';
  OldMouseControllerState.m_bMiddleButton = '\0';
  OldMouseControllerState.m_bWheelMovedUp = '\0';
  PCTempMouseControllerState.m_bMsSecondXButton = '\0';
  PCTempMouseControllerState.m_bWheelMovedDown = '\0';
  PCTempMouseControllerState.m_bMsFirstXButton = '\0';
  PCTempMouseControllerState.m_bLeftButton = '\0';
  PCTempMouseControllerState.m_bRightButton = '\0';
  PCTempMouseControllerState.m_bMiddleButton = '\0';
  PCTempMouseControllerState.m_bWheelMovedUp = '\0';
  if (bReinit) {
    this->Phase = '\0';
  }
  this->ShakeFreq = '\0';
  this->ShakeDur = 0;
                    /* Begin: lexical_block_5
                       Unresolved local var: Int32 C@[???] */
  *(undefined8 *)(this->SteeringLeftRightBuffer + 8) = 0;
  this->SteeringLeftRightBuffer[4] = 0;
  this->SteeringLeftRightBuffer[5] = 0;
  this->SteeringLeftRightBuffer[6] = 0;
  this->SteeringLeftRightBuffer[7] = 0;
  this->SteeringLeftRightBuffer[0] = 0;
  this->SteeringLeftRightBuffer[1] = 0;
  this->SteeringLeftRightBuffer[2] = 0;
  this->SteeringLeftRightBuffer[3] = 0;
  if (bOkToClearTheDisableFlag) {
    this->DisablePlayerControls = 0;
    this->bDisablePlayerDisplayVitalStats = '\0';
    this->bDisablePlayerCycleWeapon = '\0';
    this->bDisablePlayerJump = '\0';
    this->bDisablePlayerEnterCar = '\0';
    this->bDisablePlayerDuck = '\0';
    this->bDisablePlayerFireWeapon = '\0';
    this->bDisablePlayerFireWeaponWithL1 = '\0';
  }
  this->bApplyBrakes = '\0';
  this->bLaneCorrection = '\0';
  this->bUsingDebugCamera = '\0';
  this->bUsingDebugPlayerFreeze = '\0';
  this->bStopRhythmSprites = '\0';
  this->fBikeStickY = 0.0;
  this->bApplyGas = '\0';
  this->JustOutOfFrontEnd = '\0';
  this->fCruisingSpeed = 0.0;
  this->bRhythm = '\0';
  this->bWheelie = '\0';
  this->bStoppie = '\0';
  if (!bReinit) {
    this->bHasCheated = '\0';
    this->bDisableForbiddenTerr = '\0';
    this->bDoorsLocked = '\0';
    this->bRegainControl = '\0';
    this->bHasJetPack = '\0';
    this->bRocketLocked = '\0';
    this->bTrainPassenger = '\0';
    this->bSavedForTrain = '\0';
  }
  this->bSetSteeringMode = '\0';
  this->bSetTouchLayout = '\0';
  this->m_fAccelX = 0.0;
  this->m_fAccelY = 0.0;
  this->m_fAccelZ = 0.0;
  this->NoShakeFreq = '\0';
  this->AverageEntries = 0;
  this->NoShakeBeforeThis = 0;
  this->LastTimeTouched = 0;
  this->AverageWeapon = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5daa14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5daa18` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5daa18` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5daa28` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 12 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5daa28` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5daa44` | **COPY** | `(ram, 0xcc29be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x5daa48` | **PIECE** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)` | Concatenate two values into a larger one |
| 23 | `0x5daa48` | **COPY** | `(ram, 0xcc29bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5daa48` | **COPY** | `(ram, 0xcc29bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x5daa4c` | **PIECE** | `(ram, 0xcc29ba, 2)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)` | Concatenate two values into a larger one |
| 26 | `0x5daa4c` | **PIECE** | `(ram, 0xcc29b9, 3)` | `(ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)` | Concatenate two values into a larger one |
| 27 | `0x5daa4c` | **PIECE** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)` | Concatenate two values into a larger one |
| 28 | `0x5daa4c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x5daa4c` | **COPY** | `(ram, 0xcc29b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x5daa4c` | **COPY** | `(ram, 0xcc29ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x5daa4c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x5daa50` | **COPY** | `(ram, 0xcc29d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x5daa54` | **PIECE** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)` | Concatenate two values into a larger one |
| 34 | `0x5daa54` | **COPY** | `(ram, 0xcc29d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x5daa54` | **COPY** | `(ram, 0xcc29d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x5daa58` | **PIECE** | `(ram, 0xcc29ce, 2)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)` | Concatenate two values into a larger one |
| 37 | `0x5daa58` | **PIECE** | `(ram, 0xcc29cd, 3)` | `(ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)` | Concatenate two values into a larger one |
| 38 | `0x5daa58` | **PIECE** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)` | Concatenate two values into a larger one |
| 39 | `0x5daa58` | **COPY** | `(ram, 0xcc29cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x5daa58` | **COPY** | `(ram, 0xcc29cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x5daa58` | **COPY** | `(ram, 0xcc29ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x5daa58` | **COPY** | `(ram, 0xcc29cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x5daa5c` | **COPY** | `(ram, 0xcc29aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x5daa60` | **PIECE** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)` | Concatenate two values into a larger one |
| 45 | `0x5daa60` | **COPY** | `(ram, 0xcc29a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x5daa60` | **COPY** | `(ram, 0xcc29a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x5daa64` | **PIECE** | `(ram, 0xcc29a6, 2)` | `(ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)` | Concatenate two values into a larger one |
| 48 | `0x5daa64` | **PIECE** | `(ram, 0xcc29a5, 3)` | `(ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)` | Concatenate two values into a larger one |
| 49 | `0x5daa64` | **PIECE** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)` | Concatenate two values into a larger one |
| 50 | `0x5daa64` | **COPY** | `(ram, 0xcc29a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x5daa64` | **COPY** | `(ram, 0xcc29a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x5daa64` | **COPY** | `(ram, 0xcc29a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x5daa64` | **COPY** | `(ram, 0xcc29a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x5daa68` | **CBRANCH** | `` | `(ram, 0x5daa70, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5daa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5daa6c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5daa6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5daa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5daa70` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5daa70` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5daa70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x112, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5daa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 87 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5daa74` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5daa74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5daa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5daa78` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5daa78` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5daa78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5daa78` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 110 | `0x5daa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 2)` | Store value to memory address |
| 111 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5daa7c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5daa7c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5daa7c` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5daa7c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5daa7c` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x5daa7c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5daa7c` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5daa7c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5daa7c` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5daa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 2)` | Store value to memory address |
| 129 | `0x5daa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x5daa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 2)` | Store value to memory address |
| 131 | `0x5daa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 2)` | Store value to memory address |
| 132 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5daa80` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5daa80` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5daa80` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5daa80` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5daa80` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5daa80` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5daa80` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5daa80` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5daa80` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5daa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 2)` | Store value to memory address |
| 150 | `0x5daa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 2)` | Store value to memory address |
| 151 | `0x5daa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 2)` | Store value to memory address |
| 152 | `0x5daa84` | **CBRANCH** | `` | `(ram, 0x5daaa0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5daa90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 154 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5daa90` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5daa90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5daa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5daa94` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5daa94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x133, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5daa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5daa98` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5daa98` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x131, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5daa98` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x132, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5daa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x5daa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5daa9c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5daa9c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x12d, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5daa9c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x12e, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5daa9c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x12f, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5daa9c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5daa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x5daa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x5daa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 205 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5daaa0` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5daaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5daaa4` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5daaa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5daaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 226 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5daaa8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5daaa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11d, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5daaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 237 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5daaac` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5daaac` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x11e, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5daaac` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x11f, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5daaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 249 | `0x5daab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 250 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5daab0` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5daab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5daab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 261 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5daab4` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5daab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5daab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 272 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5daab8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5daab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5daabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 283 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5daabc` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5daabc` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x113, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5daabc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5daabc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5daabc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5daabc` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5daabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 298 | `0x5daabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 299 | `0x5daabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x5daabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1)` | Store value to memory address |
| 301 | `0x5daac0` | **CBRANCH** | `` | `(ram, 0x5daad8, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 302 | `0x5daac0` | **BOOL_NEGATE** | `(unique, 0x10000027, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 303 | `0x5daacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1)` | Store value to memory address |
| 304 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5daacc` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5daacc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5daacc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x121, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5daacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x5daad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1)` | Store value to memory address |
| 317 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5daad0` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5daad0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5daad0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5daad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1)` | Store value to memory address |
| 329 | `0x5daad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1)` | Store value to memory address |
| 330 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5daad4` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5daad4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5daad4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x146, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5daad4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x147, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5daad4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5daad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1)` | Store value to memory address |
| 344 | `0x5daad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1)` | Store value to memory address |
| 345 | `0x5daad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1)` | Store value to memory address |
| 346 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5daad8` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5daae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 356 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5daae4` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5daae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x149, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5daae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 367 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5daae8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5daae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5daaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 4)` | Store value to memory address |
| 378 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5daaec` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5daaec` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5daaec` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5daaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 4)` | Store value to memory address |
| 390 | `0x5daaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 391 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5daaf0` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5daaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5daaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 402 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5daaf4` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5daaf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5daaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5daaf8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5daaf8` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5daaf8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5daaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 4)` | Store value to memory address |
| 425 | `0x5daafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4)` | Store value to memory address |
| 426 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5daafc` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5daafc` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5daafc` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5daafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4)` | Store value to memory address |
| 438 | `0x5dab0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 439 | `0x5dab0c` | **COPY** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4)` | Direct copy/assignment of a value |
| 440 | `0x5dab0c` | **COPY** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2)` | Direct copy/assignment of a value |
| 441 | `0x5dab0c` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 442 | `0x5dab0c` | **COPY** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4)` | Direct copy/assignment of a value |
| 443 | `0x5dab0c` | **COPY** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2)` | Direct copy/assignment of a value |
| 444 | `0x5dab0c` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 445 | `0x5dab0c` | **COPY** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4)` | Direct copy/assignment of a value |
| 446 | `0x5dab0c` | **COPY** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2)` | Direct copy/assignment of a value |
| 447 | `0x5dab0c` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOkToClearTheDisableFlag | (register, 0x4008, 1) | ? | — | 123 | 123 | 0 |
| bReinit | (register, 0x4010, 1) | ? | — | 94 | 391 | 297 |
| this | (register, 0x4000, 8) | ? | — | 41 | 815 | 774 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOkToClearTheDisableFlag | bool | 1 |
| bReinit | bool | 1 |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 55

## Decompiler AST

Nodes: 904 | Edges: 903

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5da9f0 | — |
| block_1 | BlockNode | B1 | 0x5daa6c | — |
| block_2 | BlockNode | B2 | 0x5daa70 | — |
| block_3 | BlockNode | B3 | 0x5daa88 | — |
| block_4 | BlockNode | B4 | 0x5daaa0 | — |
| block_5 | BlockNode | B5 | 0x5daac4 | — |
| block_6 | BlockNode | B6 | 0x5daad8 | — |
| stmt_0 | StmtNode | assignment | 0x5daa14 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5daa18 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x60... | — | — |
| stmt_4 | StmtNode | assignment | 0x5daa18 | 2 |
| expr_5 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5daa18 | 3 |
| expr_7 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5daa18 | 4 |
| expr_9 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5daa18 | 5 |
| expr_11 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5daa18 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5daa18 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5daa18 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5daa18 | 9 |
| expr_19 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5daa18 | 10 |
| expr_21 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5daa28 | 11 |
| expr_23 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5daa28 | 12 |
| expr_25 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5daa28 | 13 |
| expr_27 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5daa28 | 14 |
| expr_29 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5daa28 | 15 |
| expr_31 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5daa28 | 16 |
| expr_33 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5daa28 | 17 |
| expr_35 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5daa28 | 18 |
| expr_37 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5daa28 | 19 |
| expr_39 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5daa28 | 20 |
| expr_41 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5daa44 | 21 |
| expr_43 | ExprNode | (ram, 0xcc29be, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5daa48 | 22 |
| expr_45 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5daa48 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29bc, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5daa48 | 24 |
| expr_49 | ExprNode | (ram, 0xcc29bd, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5daa4c | 25 |
| expr_51 | ExprNode | (ram, 0xcc29ba, 2) (ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5daa4c | 26 |
| expr_53 | ExprNode | (ram, 0xcc29b9, 3) (ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5daa4c | 27 |
| expr_55 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5daa4c | 28 |
| expr_57 | ExprNode | (ram, 0xcc29b8, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5daa4c | 29 |
| expr_59 | ExprNode | (ram, 0xcc29b9, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5daa4c | 30 |
| expr_61 | ExprNode | (ram, 0xcc29ba, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5daa4c | 31 |
| expr_63 | ExprNode | (ram, 0xcc29bb, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5daa50 | 32 |
| expr_65 | ExprNode | (ram, 0xcc29d2, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5daa54 | 33 |
| expr_67 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5daa54 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29d0, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5daa54 | 35 |
| expr_71 | ExprNode | (ram, 0xcc29d1, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5daa58 | 36 |
| expr_73 | ExprNode | (ram, 0xcc29ce, 2) (ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5daa58 | 37 |
| expr_75 | ExprNode | (ram, 0xcc29cd, 3) (ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5daa58 | 38 |
| expr_77 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5daa58 | 39 |
| expr_79 | ExprNode | (ram, 0xcc29cc, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5daa58 | 40 |
| expr_81 | ExprNode | (ram, 0xcc29cd, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5daa58 | 41 |
| expr_83 | ExprNode | (ram, 0xcc29ce, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5daa58 | 42 |
| expr_85 | ExprNode | (ram, 0xcc29cf, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5daa5c | 43 |
| expr_87 | ExprNode | (ram, 0xcc29aa, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5daa60 | 44 |
| expr_89 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5daa60 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29a8, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5daa60 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29a9, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5daa64 | 47 |
| expr_95 | ExprNode | (ram, 0xcc29a6, 2) (ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5daa64 | 48 |
| expr_97 | ExprNode | (ram, 0xcc29a5, 3) (ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5daa64 | 49 |
| expr_99 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5daa64 | 50 |
| expr_101 | ExprNode | (ram, 0xcc29a4, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5daa64 | 51 |
| expr_103 | ExprNode | (ram, 0xcc29a5, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5daa64 | 52 |
| expr_105 | ExprNode | (ram, 0xcc29a6, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5daa64 | 53 |
| expr_107 | ExprNode | (ram, 0xcc29a7, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x5daa68 | 54 |
| expr_109 | ExprNode | None (ram, 0x5daa70, 1), (register, 0x4010, 1) | — | — |
| stmt_110 | StmtNode | store | 0x5daa6c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5daa6c | 56 |
| expr_113 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5daa6c | 57 |
| expr_115 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5daa6c | 58 |
| expr_117 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5daa6c | 59 |
| expr_119 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5daa6c | 60 |
| expr_121 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5daa6c | 61 |
| expr_123 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5daa6c | 62 |
| expr_125 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5daa6c | 63 |
| expr_127 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5daa6c | 64 |
| expr_129 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5daa6c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_132 | StmtNode | store | 0x5daa70 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5daa70 | 67 |
| expr_135 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5daa70 | 68 |
| expr_137 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5daa70 | 69 |
| expr_139 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x66, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5daa70 | 70 |
| expr_141 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5daa70 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5daa70 | 72 |
| expr_145 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5daa70 | 73 |
| expr_147 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5daa70 | 74 |
| expr_149 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5daa70 | 75 |
| expr_151 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x66, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5daa70 | 76 |
| expr_153 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5daa70 | 77 |
| expr_155 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5daa70 | 78 |
| expr_157 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5daa70 | 79 |
| expr_159 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5daa70 | 80 |
| expr_161 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5daa70 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5daa70 | 82 |
| expr_165 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x5daa70 | 83 |
| expr_167 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5daa70 | 84 |
| expr_169 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5daa70 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x112, 8) | — | — |
| stmt_172 | StmtNode | store | 0x5daa74 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5daa74 | 87 |
| expr_175 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x6a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5daa74 | 88 |
| expr_177 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x6a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5daa74 | 89 |
| expr_179 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5daa74 | 90 |
| expr_181 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x6a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5daa74 | 91 |
| expr_183 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5daa74 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x6a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5daa74 | 93 |
| expr_187 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5daa74 | 94 |
| expr_189 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5daa74 | 95 |
| expr_191 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x6a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5daa74 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5daa78 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5daa78 | 98 |
| expr_197 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x6e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5daa78 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x6e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5daa78 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x6e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5daa78 | 101 |
| expr_203 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x6e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5daa78 | 102 |
| expr_205 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x6e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5daa78 | 103 |
| expr_207 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x6e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5daa78 | 104 |
| expr_209 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x6e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5daa78 | 105 |
| expr_211 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x6e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5daa78 | 106 |
| expr_213 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x6e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5daa78 | 107 |
| expr_215 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5daa78 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5daa78 | 109 |
| expr_219 | ExprNode | (unique, 0x10000280, 8) (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | store | 0x5daa7c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5daa7c | 111 |
| expr_223 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x72, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5daa7c | 112 |
| expr_225 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x72, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5daa7c | 113 |
| expr_227 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x72, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5daa7c | 114 |
| expr_229 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x72, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5daa7c | 115 |
| expr_231 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x72, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5daa7c | 116 |
| expr_233 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x72, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5daa7c | 117 |
| expr_235 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x72, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5daa7c | 118 |
| expr_237 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x72, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5daa7c | 119 |
| expr_239 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x72, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5daa7c | 120 |
| expr_241 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5daa7c | 121 |
| expr_243 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_244 | StmtNode | assignment | 0x5daa7c | 122 |
| expr_245 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5daa7c | 123 |
| expr_247 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | assignment | 0x5daa7c | 124 |
| expr_249 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5daa7c | 125 |
| expr_251 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_252 | StmtNode | assignment | 0x5daa7c | 126 |
| expr_253 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5daa7c | 127 |
| expr_255 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_256 | StmtNode | store | 0x5daa7c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | store | 0x5daa7c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | store | 0x5daa7c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 2) | — | — |
| stmt_262 | StmtNode | store | 0x5daa80 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x5daa80 | 132 |
| expr_265 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x76, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5daa80 | 133 |
| expr_267 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x76, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5daa80 | 134 |
| expr_269 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x76, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5daa80 | 135 |
| expr_271 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x76, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5daa80 | 136 |
| expr_273 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x76, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5daa80 | 137 |
| expr_275 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x76, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5daa80 | 138 |
| expr_277 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x76, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5daa80 | 139 |
| expr_279 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x76, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5daa80 | 140 |
| expr_281 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x76, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5daa80 | 141 |
| expr_283 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5daa80 | 142 |
| expr_285 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_286 | StmtNode | assignment | 0x5daa80 | 143 |
| expr_287 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5daa80 | 144 |
| expr_289 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_290 | StmtNode | assignment | 0x5daa80 | 145 |
| expr_291 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5daa80 | 146 |
| expr_293 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_294 | StmtNode | assignment | 0x5daa80 | 147 |
| expr_295 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5daa80 | 148 |
| expr_297 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_298 | StmtNode | store | 0x5daa80 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | store | 0x5daa80 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 2) | — | — |
| stmt_302 | StmtNode | store | 0x5daa80 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x5daa84 | 152 |
| expr_305 | ExprNode | None (ram, 0x5daaa0, 1), (register, 0x4008, 1) | — | — |
| stmt_306 | StmtNode | store | 0x5daa90 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5daa90 | 154 |
| expr_309 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x8d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5daa90 | 155 |
| expr_311 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x8d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5daa90 | 156 |
| expr_313 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x8d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5daa90 | 157 |
| expr_315 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x8d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5daa90 | 158 |
| expr_317 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x8d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5daa90 | 159 |
| expr_319 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x8d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5daa90 | 160 |
| expr_321 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x8d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5daa90 | 161 |
| expr_323 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x8d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5daa90 | 162 |
| expr_325 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x8d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5daa90 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_328 | StmtNode | store | 0x5daa94 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5daa94 | 165 |
| expr_331 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x91, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5daa94 | 166 |
| expr_333 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x91, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5daa94 | 167 |
| expr_335 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x91, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5daa94 | 168 |
| expr_337 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x91, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5daa94 | 169 |
| expr_339 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x91, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5daa94 | 170 |
| expr_341 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x91, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5daa94 | 171 |
| expr_343 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x91, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5daa94 | 172 |
| expr_345 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x91, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5daa94 | 173 |
| expr_347 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x91, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5daa94 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x133, 8) | — | — |
| stmt_350 | StmtNode | store | 0x5daa98 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5daa98 | 176 |
| expr_353 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x95, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5daa98 | 177 |
| expr_355 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x95, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5daa98 | 178 |
| expr_357 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x95, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5daa98 | 179 |
| expr_359 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x95, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5daa98 | 180 |
| expr_361 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x95, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5daa98 | 181 |
| expr_363 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x95, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5daa98 | 182 |
| expr_365 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x95, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5daa98 | 183 |
| expr_367 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x95, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5daa98 | 184 |
| expr_369 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x95, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5daa98 | 185 |
| expr_371 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x131, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5daa98 | 186 |
| expr_373 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x132, 8) | — | — |
| stmt_374 | StmtNode | store | 0x5daa98 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | store | 0x5daa9c | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5daa9c | 189 |
| expr_379 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x98, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5daa9c | 190 |
| expr_381 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x98, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5daa9c | 191 |
| expr_383 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x98, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5daa9c | 192 |
| expr_385 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x98, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5daa9c | 193 |
| expr_387 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x98, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5daa9c | 194 |
| expr_389 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x98, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5daa9c | 195 |
| expr_391 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x98, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5daa9c | 196 |
| expr_393 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x98, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5daa9c | 197 |
| expr_395 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x98, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5daa9c | 198 |
| expr_397 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x12d, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5daa9c | 199 |
| expr_399 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x12e, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5daa9c | 200 |
| expr_401 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x12f, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5daa9c | 201 |
| expr_403 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_404 | StmtNode | store | 0x5daa9c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | store | 0x5daa9c | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | store | 0x5daa9c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5daaa0 | 205 |
| expr_411 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5daaa0 | 206 |
| expr_413 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5daaa0 | 207 |
| expr_415 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5daaa0 | 208 |
| expr_417 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5daaa0 | 209 |
| expr_419 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x5daaa0 | 210 |
| expr_421 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5daaa0 | 211 |
| expr_423 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5daaa0 | 212 |
| expr_425 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x5daaa0 | 213 |
| expr_427 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | — | — |
| stmt_428 | StmtNode | store | 0x5daaa4 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5daaa4 | 215 |
| expr_431 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0xa3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5daaa4 | 216 |
| expr_433 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0xa3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5daaa4 | 217 |
| expr_435 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0xa3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5daaa4 | 218 |
| expr_437 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0xa3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5daaa4 | 219 |
| expr_439 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0xa3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5daaa4 | 220 |
| expr_441 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xa3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5daaa4 | 221 |
| expr_443 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0xa3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5daaa4 | 222 |
| expr_445 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0xa3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5daaa4 | 223 |
| expr_447 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xa3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5daaa4 | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_450 | StmtNode | store | 0x5daaa8 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x5daaa8 | 226 |
| expr_453 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0xa7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5daaa8 | 227 |
| expr_455 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0xa7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5daaa8 | 228 |
| expr_457 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0xa7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5daaa8 | 229 |
| expr_459 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0xa7, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5daaa8 | 230 |
| expr_461 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0xa7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5daaa8 | 231 |
| expr_463 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xa7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5daaa8 | 232 |
| expr_465 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0xa7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5daaa8 | 233 |
| expr_467 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0xa7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5daaa8 | 234 |
| expr_469 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xa7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5daaa8 | 235 |
| expr_471 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11d, 8) | — | — |
| stmt_472 | StmtNode | store | 0x5daaac | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x5daaac | 237 |
| expr_475 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0xab, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5daaac | 238 |
| expr_477 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0xab, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5daaac | 239 |
| expr_479 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0xab, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5daaac | 240 |
| expr_481 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0xab, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5daaac | 241 |
| expr_483 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0xab, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5daaac | 242 |
| expr_485 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xab, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5daaac | 243 |
| expr_487 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0xab, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5daaac | 244 |
| expr_489 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0xab, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5daaac | 245 |
| expr_491 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xab, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5daa14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 1 | 0x5daa18 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x5daa18 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x29, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x29, 4) | inferred |
| 3 | 0x5daa18 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x29, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x29, 4) | inferred |
| 4 | 0x5daa18 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x29, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x29, 4) | inferred |
| 5 | 0x5daa18 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x29, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x5daa18 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x29, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x29, 4) | inferred |
| 7 | 0x5daa18 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x29, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x29, 4) | inferred |
| 8 | 0x5daa18 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x29, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x29, 4) | inferred |
| 9 | 0x5daa18 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x29, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x29, 4) | inferred |
| 10 | 0x5daa18 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x29, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x29, 4) | inferred |
| 11 | 0x5daa28 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 12 | 0x5daa28 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x2f, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x5daa28 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x2f, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x2f, 4) | inferred |
| 14 | 0x5daa28 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x2f, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x5daa28 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x2f, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x5daa28 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x2f, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x2f, 4) | inferred |
| 17 | 0x5daa28 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x2f, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x2f, 4) | inferred |
| 18 | 0x5daa28 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x2f, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x5daa28 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x2f, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x2f, 4) | inferred |
| 20 | 0x5daa28 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x2f, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x2f, 4) | inferred |
| 21 | 0x5daa44 | (ram, 0xcc29be, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29be, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x5daa48 | (ram, 0xcc29bc, 2) = piece((ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1) | inferred |
| 23 | 0x5daa48 | (ram, 0xcc29bc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bc, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5daa48 | (ram, 0xcc29bd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bd, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x5daa4c | (ram, 0xcc29ba, 2) = piece((ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 2) | (ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1) | inferred |
| 26 | 0x5daa4c | (ram, 0xcc29b9, 3) = piece((ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 3) | (ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1) | inferred |
| 27 | 0x5daa4c | (ram, 0xcc29b8, 4) = piece((ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1) | inferred |
| 28 | 0x5daa4c | (ram, 0xcc29b8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b8, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x5daa4c | (ram, 0xcc29b9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b9, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x5daa4c | (ram, 0xcc29ba, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ba, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x5daa4c | (ram, 0xcc29bb, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bb, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x5daa50 | (ram, 0xcc29d2, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d2, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x5daa54 | (ram, 0xcc29d0, 2) = piece((ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1) | inferred |
| 34 | 0x5daa54 | (ram, 0xcc29d0, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d0, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x5daa54 | (ram, 0xcc29d1, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d1, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x5daa58 | (ram, 0xcc29ce, 2) = piece((ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 2) | (ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1) | inferred |
| 37 | 0x5daa58 | (ram, 0xcc29cd, 3) = piece((ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 3) | (ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1) | inferred |
| 38 | 0x5daa58 | (ram, 0xcc29cc, 4) = piece((ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1) | inferred |
| 39 | 0x5daa58 | (ram, 0xcc29cc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cc, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x5daa58 | (ram, 0xcc29cd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cd, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x5daa58 | (ram, 0xcc29ce, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ce, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x5daa58 | (ram, 0xcc29cf, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cf, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x5daa5c | (ram, 0xcc29aa, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29aa, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x5daa60 | (ram, 0xcc29a8, 2) = piece((ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1) | inferred |
| 45 | 0x5daa60 | (ram, 0xcc29a8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a8, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x5daa60 | (ram, 0xcc29a9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a9, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x5daa64 | (ram, 0xcc29a6, 2) = piece((ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 2) | (ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1) | inferred |
| 48 | 0x5daa64 | (ram, 0xcc29a5, 3) = piece((ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 3) | (ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1) | inferred |
| 49 | 0x5daa64 | (ram, 0xcc29a4, 4) = piece((ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1) | inferred |
| 50 | 0x5daa64 | (ram, 0xcc29a4, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a4, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x5daa64 | (ram, 0xcc29a5, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a5, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x5daa64 | (ram, 0xcc29a6, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a6, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x5daa64 | (ram, 0xcc29a7, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a7, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x5daa68 | if ((register, 0x4010, 1)) goto (ram, 0x5daa70, 1) |  | (ram, 0x5daa70, 1), (register, 0x4010, 1) | inferred |
| 55 | 0x5daa6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 56 | 0x5daa6c | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x62, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x62, 4) | inferred |
| 57 | 0x5daa6c | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x62, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x62, 4) | inferred |
| 58 | 0x5daa6c | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x62, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x62, 4) | inferred |
| 59 | 0x5daa6c | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x62, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x62, 4) | inferred |
| 60 | 0x5daa6c | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x62, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x62, 4) | inferred |
| 61 | 0x5daa6c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x62, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x62, 4) | inferred |
| 62 | 0x5daa6c | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x62, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x62, 4) | inferred |
| 63 | 0x5daa6c | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x62, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x62, 4) | inferred |
| 64 | 0x5daa6c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x62, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x62, 4) | inferred |
| 65 | 0x5daa6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 66 | 0x5daa70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x5daa70 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x66, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x66, 4) | inferred |
| 68 | 0x5daa70 | (ram, 0xcc29a4, 4) = phi((ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4) | inferred |
| 69 | 0x5daa70 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x66, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x66, 4) | inferred |
| 70 | 0x5daa70 | (ram, 0xcc29a8, 2) = phi((ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2) | inferred |
| 71 | 0x5daa70 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x66, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x66, 4) | inferred |
| 72 | 0x5daa70 | (ram, 0xcc29aa, 1) = phi((ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | inferred |
| 73 | 0x5daa70 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x66, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x66, 4) | inferred |
| 74 | 0x5daa70 | (ram, 0xcc29b8, 4) = phi((ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4) | inferred |
| 75 | 0x5daa70 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x66, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x66, 4) | inferred |
| 76 | 0x5daa70 | (ram, 0xcc29bc, 2) = phi((ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2) | inferred |
| 77 | 0x5daa70 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x66, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x66, 4) | inferred |
| 78 | 0x5daa70 | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | inferred |
| 79 | 0x5daa70 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x66, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x66, 4) | inferred |
| 80 | 0x5daa70 | (ram, 0xcc29cc, 4) = phi((ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4) | inferred |
| 81 | 0x5daa70 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x66, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x66, 4) | inferred |
| 82 | 0x5daa70 | (ram, 0xcc29d0, 2) = phi((ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2) | inferred |
| 83 | 0x5daa70 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x66, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x66, 4) | inferred |
| 84 | 0x5daa70 | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | inferred |
| 85 | 0x5daa70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x112, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x112, 8) | inferred |
| 86 | 0x5daa74 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 87 | 0x5daa74 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x6a, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x6a, 4) | inferred |
| 88 | 0x5daa74 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x6a, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x6a, 4) | inferred |
| 89 | 0x5daa74 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x6a, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x6a, 4) | inferred |
| 90 | 0x5daa74 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x6a, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x6a, 4) | inferred |
| 91 | 0x5daa74 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x6a, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x6a, 4) | inferred |
| 92 | 0x5daa74 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x6a, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x6a, 4) | inferred |
| 93 | 0x5daa74 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x6a, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x6a, 4) | inferred |
| 94 | 0x5daa74 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x6a, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x6a, 4) | inferred |
| 95 | 0x5daa74 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x6a, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x6a, 4) | inferred |
| 96 | 0x5daa74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 97 | 0x5daa78 | *((unique, 0x10000280, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 8) | exact |
| 98 | 0x5daa78 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x6e, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x6e, 4) | inferred |
| 99 | 0x5daa78 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x6e, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x6e, 4) | inferred |
| 100 | 0x5daa78 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x6e, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x6e, 4) | inferred |
| 101 | 0x5daa78 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x6e, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x6e, 4) | inferred |
| 102 | 0x5daa78 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x6e, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x6e, 4) | inferred |
| 103 | 0x5daa78 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x6e, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x6e, 4) | inferred |
| 104 | 0x5daa78 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x6e, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x6e, 4) | inferred |
| 105 | 0x5daa78 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x6e, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x6e, 4) | inferred |
| 106 | 0x5daa78 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x6e, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x6e, 4) | inferred |
| 107 | 0x5daa78 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 108 | 0x5daa78 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 109 | 0x5daa78 | (unique, 0x10000280, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000280, 8) | (unique, 0xcb00, 8) | inferred |
| 110 | 0x5daa7c | *((unique, 0x10000130, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 2) | exact |
| 111 | 0x5daa7c | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x72, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x72, 4) | inferred |
| 112 | 0x5daa7c | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x72, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x72, 4) | inferred |
| 113 | 0x5daa7c | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x72, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x72, 4) | inferred |
| 114 | 0x5daa7c | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x72, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x72, 4) | inferred |
| 115 | 0x5daa7c | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x72, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x72, 4) | inferred |
| 116 | 0x5daa7c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x72, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x72, 4) | inferred |
| 117 | 0x5daa7c | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x72, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x72, 4) | inferred |
| 118 | 0x5daa7c | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x72, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x72, 4) | inferred |
| 119 | 0x5daa7c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x72, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x72, 4) | inferred |
| 120 | 0x5daa7c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 121 | 0x5daa7c | (unique, 0x10000130, 8) = ptradd((unique, 0x10000128, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 122 | 0x5daa7c | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 123 | 0x5daa7c | (unique, 0x10000140, 8) = ptradd((unique, 0x10000138, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 124 | 0x5daa7c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 125 | 0x5daa7c | (unique, 0x10000150, 8) = ptradd((unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 126 | 0x5daa7c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 127 | 0x5daa7c | (unique, 0x10000160, 8) = ptradd((unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 128 | 0x5daa7c | *((unique, 0x10000140, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 2) | exact |
| 129 | 0x5daa7c | *((unique, 0x10000150, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 2) | exact |
| 130 | 0x5daa7c | *((unique, 0x10000160, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 2) | exact |
| 131 | 0x5daa80 | *((unique, 0x10000170, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 2) | exact |
| 132 | 0x5daa80 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x76, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x76, 4) | inferred |
| 133 | 0x5daa80 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x76, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x76, 4) | inferred |
| 134 | 0x5daa80 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x76, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x76, 4) | inferred |
| 135 | 0x5daa80 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x76, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x76, 4) | inferred |
| 136 | 0x5daa80 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x76, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x76, 4) | inferred |
| 137 | 0x5daa80 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x76, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x76, 4) | inferred |
| 138 | 0x5daa80 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x76, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x76, 4) | inferred |
| 139 | 0x5daa80 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x76, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x76, 4) | inferred |
| 140 | 0x5daa80 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x76, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x76, 4) | inferred |
| 141 | 0x5daa80 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 142 | 0x5daa80 | (unique, 0x10000170, 8) = ptradd((unique, 0x10000168, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 143 | 0x5daa80 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 144 | 0x5daa80 | (unique, 0x10000180, 8) = ptradd((unique, 0x10000178, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 145 | 0x5daa80 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 146 | 0x5daa80 | (unique, 0x10000190, 8) = ptradd((unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 147 | 0x5daa80 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 148 | 0x5daa80 | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 149 | 0x5daa80 | *((unique, 0x10000180, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 2) | exact |
| 150 | 0x5daa80 | *((unique, 0x10000190, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 2) | exact |
| 151 | 0x5daa80 | *((unique, 0x100001a0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 2) | exact |
| 152 | 0x5daa84 | if ((register, 0x4008, 1)) goto (ram, 0x5daaa0, 1) |  | (ram, 0x5daaa0, 1), (register, 0x4008, 1) | inferred |
| 153 | 0x5daa90 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 154 | 0x5daa90 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x8d, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x8d, 4) | inferred |
| 155 | 0x5daa90 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x8d, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x8d, 4) | inferred |
| 156 | 0x5daa90 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x8d, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x8d, 4) | inferred |
| 157 | 0x5daa90 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x8d, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x8d, 4) | inferred |
| 158 | 0x5daa90 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x8d, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x8d, 4) | inferred |
| 159 | 0x5daa90 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x8d, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x8d, 4) | inferred |
| 160 | 0x5daa90 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x8d, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x8d, 4) | inferred |
| 161 | 0x5daa90 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x8d, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x8d, 4) | inferred |
| 162 | 0x5daa90 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x8d, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x8d, 4) | inferred |
| 163 | 0x5daa90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 164 | 0x5daa94 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 165 | 0x5daa94 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x91, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x91, 4) | inferred |
| 166 | 0x5daa94 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x91, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x91, 4) | inferred |
| 167 | 0x5daa94 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x91, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x91, 4) | inferred |
| 168 | 0x5daa94 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x91, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x91, 4) | inferred |
| 169 | 0x5daa94 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x91, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x91, 4) | inferred |
| 170 | 0x5daa94 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x91, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x91, 4) | inferred |
| 171 | 0x5daa94 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x91, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x91, 4) | inferred |
| 172 | 0x5daa94 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x91, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x91, 4) | inferred |
| 173 | 0x5daa94 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x91, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x91, 4) | inferred |
| 174 | 0x5daa94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x133, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x133, 8) | inferred |
| 175 | 0x5daa98 | *((unique, 0x100001a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | exact |
| 176 | 0x5daa98 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x95, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x95, 4) | inferred |
| 177 | 0x5daa98 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x95, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x95, 4) | inferred |
| 178 | 0x5daa98 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x95, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x95, 4) | inferred |
| 179 | 0x5daa98 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x95, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x95, 4) | inferred |
| 180 | 0x5daa98 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x95, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x95, 4) | inferred |
| 181 | 0x5daa98 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x95, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x95, 4) | inferred |
| 182 | 0x5daa98 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x95, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x95, 4) | inferred |
| 183 | 0x5daa98 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x95, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x95, 4) | inferred |
| 184 | 0x5daa98 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x95, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x95, 4) | inferred |
| 185 | 0x5daa98 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x131, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x131, 8) | inferred |
| 186 | 0x5daa98 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x132, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x132, 8) | inferred |
| 187 | 0x5daa98 | *((unique, 0x100001b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 1) | exact |
| 188 | 0x5daa9c | *((unique, 0x100001b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 1) | exact |
| 189 | 0x5daa9c | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x98, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x98, 4) | inferred |
| 190 | 0x5daa9c | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x98, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x98, 4) | inferred |
| 191 | 0x5daa9c | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x98, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x98, 4) | inferred |
| 192 | 0x5daa9c | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x98, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x98, 4) | inferred |
| 193 | 0x5daa9c | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x98, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x98, 4) | inferred |
| 194 | 0x5daa9c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x98, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x98, 4) | inferred |
| 195 | 0x5daa9c | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x98, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x98, 4) | inferred |
| 196 | 0x5daa9c | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x98, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x98, 4) | inferred |
| 197 | 0x5daa9c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x98, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x98, 4) | inferred |
| 198 | 0x5daa9c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x12d, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x12d, 8) | inferred |
| 199 | 0x5daa9c | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x12e, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x12e, 8) | inferred |
| 200 | 0x5daa9c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x12f, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x12f, 8) | inferred |
| 201 | 0x5daa9c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 202 | 0x5daa9c | *((unique, 0x100001c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 1) | exact |
| 203 | 0x5daa9c | *((unique, 0x100001c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 1) | exact |
| 204 | 0x5daa9c | *((unique, 0x100001d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1) | exact |
| 205 | 0x5daaa0 | (ram, 0xcc29a4, 4) = phi((ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4) | inferred |
| 206 | 0x5daaa0 | (ram, 0xcc29a8, 2) = phi((ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2) | inferred |
| 207 | 0x5daaa0 | (ram, 0xcc29aa, 1) = phi((ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | inferred |
| 208 | 0x5daaa0 | (ram, 0xcc29b8, 4) = phi((ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4) | inferred |
| 209 | 0x5daaa0 | (ram, 0xcc29bc, 2) = phi((ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2) | inferred |
| 210 | 0x5daaa0 | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | inferred |
| 211 | 0x5daaa0 | (ram, 0xcc29cc, 4) = phi((ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4) | inferred |
| 212 | 0x5daaa0 | (ram, 0xcc29d0, 2) = phi((ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2) | inferred |
| 213 | 0x5daaa0 | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | inferred |
| 214 | 0x5daaa4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 215 | 0x5daaa4 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xa3, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xa3, 4) | inferred |
| 216 | 0x5daaa4 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xa3, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xa3, 4) | inferred |
| 217 | 0x5daaa4 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xa3, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xa3, 4) | inferred |
| 218 | 0x5daaa4 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xa3, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xa3, 4) | inferred |
| 219 | 0x5daaa4 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xa3, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xa3, 4) | inferred |
| 220 | 0x5daaa4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xa3, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xa3, 4) | inferred |
| 221 | 0x5daaa4 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xa3, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xa3, 4) | inferred |
| 222 | 0x5daaa4 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xa3, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xa3, 4) | inferred |
| 223 | 0x5daaa4 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xa3, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xa3, 4) | inferred |
| 224 | 0x5daaa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 225 | 0x5daaa8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 226 | 0x5daaa8 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xa7, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xa7, 4) | inferred |
| 227 | 0x5daaa8 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xa7, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xa7, 4) | inferred |
| 228 | 0x5daaa8 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xa7, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xa7, 4) | inferred |
| 229 | 0x5daaa8 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xa7, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xa7, 4) | inferred |
| 230 | 0x5daaa8 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xa7, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xa7, 4) | inferred |
| 231 | 0x5daaa8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xa7, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xa7, 4) | inferred |
| 232 | 0x5daaa8 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xa7, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xa7, 4) | inferred |
| 233 | 0x5daaa8 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xa7, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xa7, 4) | inferred |
| 234 | 0x5daaa8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xa7, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xa7, 4) | inferred |
| 235 | 0x5daaa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11d, 8) | inferred |
| 236 | 0x5daaac | *((unique, 0x100001d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1) | exact |
| 237 | 0x5daaac | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xab, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xab, 4) | inferred |
| 238 | 0x5daaac | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xab, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xab, 4) | inferred |
| 239 | 0x5daaac | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xab, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xab, 4) | inferred |
| 240 | 0x5daaac | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xab, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xab, 4) | inferred |
| 241 | 0x5daaac | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xab, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xab, 4) | inferred |
| 242 | 0x5daaac | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xab, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xab, 4) | inferred |
| 243 | 0x5daaac | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xab, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xab, 4) | inferred |
| 244 | 0x5daaac | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xab, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xab, 4) | inferred |
| 245 | 0x5daaac | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xab, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xab, 4) | inferred |
| 246 | 0x5daaac | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x11e, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x11e, 8) | inferred |
| 247 | 0x5daaac | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x11f, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x11f, 8) | inferred |
| 248 | 0x5daaac | *((unique, 0x100001e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 1) | exact |
| 249 | 0x5daab0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 250 | 0x5daab0 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xaf, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xaf, 4) | inferred |
| 251 | 0x5daab0 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xaf, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xaf, 4) | inferred |
| 252 | 0x5daab0 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xaf, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xaf, 4) | inferred |
| 253 | 0x5daab0 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xaf, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xaf, 4) | inferred |
| 254 | 0x5daab0 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xaf, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xaf, 4) | inferred |
| 255 | 0x5daab0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xaf, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xaf, 4) | inferred |
| 256 | 0x5daab0 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xaf, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xaf, 4) | inferred |
| 257 | 0x5daab0 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xaf, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xaf, 4) | inferred |
| 258 | 0x5daab0 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xaf, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xaf, 4) | inferred |
| 259 | 0x5daab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 260 | 0x5daab4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 261 | 0x5daab4 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xb2, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xb2, 4) | inferred |
| 262 | 0x5daab4 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xb2, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xb2, 4) | inferred |
| 263 | 0x5daab4 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xb2, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xb2, 4) | inferred |
| 264 | 0x5daab4 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xb2, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xb2, 4) | inferred |
| 265 | 0x5daab4 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xb2, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xb2, 4) | inferred |
| 266 | 0x5daab4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xb2, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xb2, 4) | inferred |
| 267 | 0x5daab4 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xb2, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xb2, 4) | inferred |
| 268 | 0x5daab4 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xb2, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xb2, 4) | inferred |
| 269 | 0x5daab4 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xb2, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xb2, 4) | inferred |
| 270 | 0x5daab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 271 | 0x5daab8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 272 | 0x5daab8 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xb6, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xb6, 4) | inferred |
| 273 | 0x5daab8 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xb6, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xb6, 4) | inferred |
| 274 | 0x5daab8 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xb6, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xb6, 4) | inferred |
| 275 | 0x5daab8 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xb6, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xb6, 4) | inferred |
| 276 | 0x5daab8 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xb6, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xb6, 4) | inferred |
| 277 | 0x5daab8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xb6, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xb6, 4) | inferred |
| 278 | 0x5daab8 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xb6, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xb6, 4) | inferred |
| 279 | 0x5daab8 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xb6, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xb6, 4) | inferred |
| 280 | 0x5daab8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xb6, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xb6, 4) | inferred |
| 281 | 0x5daab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 282 | 0x5daabc | *((unique, 0x100001e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 1) | exact |
| 283 | 0x5daabc | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xb9, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xb9, 4) | inferred |
| 284 | 0x5daabc | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xb9, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xb9, 4) | inferred |
| 285 | 0x5daabc | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xb9, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xb9, 4) | inferred |
| 286 | 0x5daabc | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xb9, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xb9, 4) | inferred |
| 287 | 0x5daabc | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xb9, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xb9, 4) | inferred |
| 288 | 0x5daabc | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xb9, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xb9, 4) | inferred |
| 289 | 0x5daabc | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xb9, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xb9, 4) | inferred |
| 290 | 0x5daabc | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xb9, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xb9, 4) | inferred |
| 291 | 0x5daabc | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xb9, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xb9, 4) | inferred |
| 292 | 0x5daabc | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x113, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x113, 8) | inferred |
| 293 | 0x5daabc | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 294 | 0x5daabc | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 295 | 0x5daabc | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 296 | 0x5daabc | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x11a, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x11a, 8) | inferred |
| 297 | 0x5daabc | *((unique, 0x100001f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 4) | exact |
| 298 | 0x5daabc | *((unique, 0x100001f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1) | exact |
| 299 | 0x5daabc | *((unique, 0x10000200, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1) | exact |
| 300 | 0x5daabc | *((unique, 0x10000208, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1) | exact |
| 301 | 0x5daac0 | if ((unique, 0x10000027, 1)) goto (ram, 0x5daad8, 1) |  | (ram, 0x5daad8, 1), (unique, 0x10000027, 1) | inferred |
| 302 | 0x5daac0 | (unique, 0x10000027, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000027, 1) | (register, 0x4010, 1) | inferred |
| 303 | 0x5daacc | *((unique, 0x10000210, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | exact |
| 304 | 0x5daacc | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xd0, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xd0, 4) | inferred |
| 305 | 0x5daacc | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xd0, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xd0, 4) | inferred |
| 306 | 0x5daacc | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xd0, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xd0, 4) | inferred |
| 307 | 0x5daacc | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xd0, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xd0, 4) | inferred |
| 308 | 0x5daacc | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xd0, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xd0, 4) | inferred |
| 309 | 0x5daacc | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xd0, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xd0, 4) | inferred |
| 310 | 0x5daacc | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xd0, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xd0, 4) | inferred |
| 311 | 0x5daacc | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xd0, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xd0, 4) | inferred |
| 312 | 0x5daacc | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xd0, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xd0, 4) | inferred |
| 313 | 0x5daacc | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 314 | 0x5daacc | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x121, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x121, 8) | inferred |
| 315 | 0x5daacc | *((unique, 0x10000218, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | exact |
| 316 | 0x5daad0 | *((unique, 0x10000220, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1) | exact |
| 317 | 0x5daad0 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xd4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xd4, 4) | inferred |
| 318 | 0x5daad0 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xd4, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xd4, 4) | inferred |
| 319 | 0x5daad0 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xd4, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xd4, 4) | inferred |
| 320 | 0x5daad0 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xd4, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xd4, 4) | inferred |
| 321 | 0x5daad0 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xd4, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xd4, 4) | inferred |
| 322 | 0x5daad0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xd4, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xd4, 4) | inferred |
| 323 | 0x5daad0 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xd4, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xd4, 4) | inferred |
| 324 | 0x5daad0 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xd4, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xd4, 4) | inferred |
| 325 | 0x5daad0 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xd4, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xd4, 4) | inferred |
| 326 | 0x5daad0 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x123, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x123, 8) | inferred |
| 327 | 0x5daad0 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 328 | 0x5daad0 | *((unique, 0x10000228, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | exact |
| 329 | 0x5daad4 | *((unique, 0x10000230, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | exact |
| 330 | 0x5daad4 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xd7, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xd7, 4) | inferred |
| 331 | 0x5daad4 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xd7, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xd7, 4) | inferred |
| 332 | 0x5daad4 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xd7, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xd7, 4) | inferred |
| 333 | 0x5daad4 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xd7, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xd7, 4) | inferred |
| 334 | 0x5daad4 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xd7, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xd7, 4) | inferred |
| 335 | 0x5daad4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xd7, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xd7, 4) | inferred |
| 336 | 0x5daad4 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xd7, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xd7, 4) | inferred |
| 337 | 0x5daad4 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xd7, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xd7, 4) | inferred |
| 338 | 0x5daad4 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xd7, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xd7, 4) | inferred |
| 339 | 0x5daad4 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 340 | 0x5daad4 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x146, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x146, 8) | inferred |
| 341 | 0x5daad4 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x147, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x147, 8) | inferred |
| 342 | 0x5daad4 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 343 | 0x5daad4 | *((unique, 0x10000238, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | exact |
| 344 | 0x5daad4 | *((unique, 0x10000240, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1) | exact |
| 345 | 0x5daad4 | *((unique, 0x10000248, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1) | exact |
| 346 | 0x5daad8 | (ram, 0xcc29a4, 4) = phi((ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (ram, 0xcc29a4, 4) | inferred |
| 347 | 0x5daad8 | (ram, 0xcc29a8, 2) = phi((ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (ram, 0xcc29a8, 2) | inferred |
| 348 | 0x5daad8 | (ram, 0xcc29aa, 1) = phi((ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | inferred |
| 349 | 0x5daad8 | (ram, 0xcc29b8, 4) = phi((ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (ram, 0xcc29b8, 4) | inferred |
| 350 | 0x5daad8 | (ram, 0xcc29bc, 2) = phi((ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (ram, 0xcc29bc, 2) | inferred |
| 351 | 0x5daad8 | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | inferred |
| 352 | 0x5daad8 | (ram, 0xcc29cc, 4) = phi((ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (ram, 0xcc29cc, 4) | inferred |
| 353 | 0x5daad8 | (ram, 0xcc29d0, 2) = phi((ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (ram, 0xcc29d0, 2) | inferred |
| 354 | 0x5daad8 | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | inferred |
| 355 | 0x5daae4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 356 | 0x5daae4 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xf0, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xf0, 4) | inferred |
| 357 | 0x5daae4 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xf0, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xf0, 4) | inferred |
| 358 | 0x5daae4 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xf0, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xf0, 4) | inferred |
| 359 | 0x5daae4 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xf0, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xf0, 4) | inferred |
| 360 | 0x5daae4 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xf0, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xf0, 4) | inferred |
| 361 | 0x5daae4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xf0, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xf0, 4) | inferred |
| 362 | 0x5daae4 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xf0, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xf0, 4) | inferred |
| 363 | 0x5daae4 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xf0, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xf0, 4) | inferred |
| 364 | 0x5daae4 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xf0, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xf0, 4) | inferred |
| 365 | 0x5daae4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x149, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x149, 8) | inferred |
| 366 | 0x5daae8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 367 | 0x5daae8 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xf4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xf4, 4) | inferred |
| 368 | 0x5daae8 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xf4, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xf4, 4) | inferred |
| 369 | 0x5daae8 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xf4, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xf4, 4) | inferred |
| 370 | 0x5daae8 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xf4, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xf4, 4) | inferred |
| 371 | 0x5daae8 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xf4, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xf4, 4) | inferred |
| 372 | 0x5daae8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xf4, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xf4, 4) | inferred |
| 373 | 0x5daae8 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xf4, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xf4, 4) | inferred |
| 374 | 0x5daae8 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xf4, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xf4, 4) | inferred |
| 375 | 0x5daae8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xf4, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xf4, 4) | inferred |
| 376 | 0x5daae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 377 | 0x5daaec | *((unique, 0x10000250, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 4) | exact |
| 378 | 0x5daaec | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xf7, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xf7, 4) | inferred |
| 379 | 0x5daaec | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xf7, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xf7, 4) | inferred |
| 380 | 0x5daaec | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xf7, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xf7, 4) | inferred |
| 381 | 0x5daaec | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xf7, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xf7, 4) | inferred |
| 382 | 0x5daaec | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xf7, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xf7, 4) | inferred |
| 383 | 0x5daaec | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xf7, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xf7, 4) | inferred |
| 384 | 0x5daaec | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xf7, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xf7, 4) | inferred |
| 385 | 0x5daaec | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xf7, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xf7, 4) | inferred |
| 386 | 0x5daaec | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xf7, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xf7, 4) | inferred |
| 387 | 0x5daaec | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 388 | 0x5daaec | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 389 | 0x5daaec | *((unique, 0x10000258, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 4) | exact |
| 390 | 0x5daaf0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 391 | 0x5daaf0 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xfa, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xfa, 4) | inferred |
| 392 | 0x5daaf0 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xfa, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xfa, 4) | inferred |
| 393 | 0x5daaf0 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xfa, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xfa, 4) | inferred |
| 394 | 0x5daaf0 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xfa, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xfa, 4) | inferred |
| 395 | 0x5daaf0 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xfa, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xfa, 4) | inferred |
| 396 | 0x5daaf0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xfa, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xfa, 4) | inferred |
| 397 | 0x5daaf0 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xfa, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xfa, 4) | inferred |
| 398 | 0x5daaf0 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xfa, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xfa, 4) | inferred |
| 399 | 0x5daaf0 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xfa, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xfa, 4) | inferred |
| 400 | 0x5daaf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x154, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x154, 8) | inferred |
| 401 | 0x5daaf4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 402 | 0x5daaf4 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xfe, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xfe, 4) | inferred |
| 403 | 0x5daaf4 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xfe, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xfe, 4) | inferred |
| 404 | 0x5daaf4 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xfe, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xfe, 4) | inferred |
| 405 | 0x5daaf4 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xfe, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xfe, 4) | inferred |
| 406 | 0x5daaf4 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xfe, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xfe, 4) | inferred |
| 407 | 0x5daaf4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xfe, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xfe, 4) | inferred |
| 408 | 0x5daaf4 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xfe, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xfe, 4) | inferred |
| 409 | 0x5daaf4 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xfe, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xfe, 4) | inferred |
| 410 | 0x5daaf4 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xfe, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xfe, 4) | inferred |
| 411 | 0x5daaf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 412 | 0x5daaf8 | *((unique, 0x10000260, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4) | exact |
| 413 | 0x5daaf8 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x101, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x101, 4) | inferred |
| 414 | 0x5daaf8 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x101, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x101, 4) | inferred |
| 415 | 0x5daaf8 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x101, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x101, 4) | inferred |
| 416 | 0x5daaf8 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x101, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x101, 4) | inferred |
| 417 | 0x5daaf8 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x101, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x101, 4) | inferred |
| 418 | 0x5daaf8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x101, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x101, 4) | inferred |
| 419 | 0x5daaf8 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x101, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x101, 4) | inferred |
| 420 | 0x5daaf8 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x101, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x101, 4) | inferred |
| 421 | 0x5daaf8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x101, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x101, 4) | inferred |
| 422 | 0x5daaf8 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 423 | 0x5daaf8 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 424 | 0x5daaf8 | *((unique, 0x10000268, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 4) | exact |
| 425 | 0x5daafc | *((unique, 0x10000270, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4) | exact |
| 426 | 0x5daafc | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x104, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x104, 4) | inferred |
| 427 | 0x5daafc | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x104, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x104, 4) | inferred |
| 428 | 0x5daafc | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x104, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x104, 4) | inferred |
| 429 | 0x5daafc | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x104, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x104, 4) | inferred |
| 430 | 0x5daafc | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x104, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x104, 4) | inferred |
| 431 | 0x5daafc | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x104, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x104, 4) | inferred |
| 432 | 0x5daafc | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x104, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x104, 4) | inferred |
| 433 | 0x5daafc | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x104, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x104, 4) | inferred |
| 434 | 0x5daafc | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x104, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x104, 4) | inferred |
| 435 | 0x5daafc | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 436 | 0x5daafc | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 437 | 0x5daafc | *((unique, 0x10000278, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4) | exact |
| 438 | 0x5dab0c | return  |  | (const, 0x0, 8) | inferred |
| 439 | 0x5dab0c | (ram, 0xcc29a4, 4) = copy((ram, 0xcc29a4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4) | inferred |
| 440 | 0x5dab0c | (ram, 0xcc29a8, 2) = copy((ram, 0xcc29a8, 2)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2) | inferred |
| 441 | 0x5dab0c | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 442 | 0x5dab0c | (ram, 0xcc29b8, 4) = copy((ram, 0xcc29b8, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4) | inferred |
| 443 | 0x5dab0c | (ram, 0xcc29bc, 2) = copy((ram, 0xcc29bc, 2)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2) | inferred |
| 444 | 0x5dab0c | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 445 | 0x5dab0c | (ram, 0xcc29cc, 4) = copy((ram, 0xcc29cc, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4) | inferred |
| 446 | 0x5dab0c | (ram, 0xcc29d0, 2) = copy((ram, 0xcc29d0, 2)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2) | inferred |
| 447 | 0x5dab0c | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5da9f0\n0x5daa68"]
    BB1["Block 1\n0x5daa6c\n0x5daa6c"]
    BB2["Block 2\n0x5daa70\n0x5daa84"]
    BB3["Block 3\n0x5daa88\n0x5daa9c"]
    BB4["Block 4\n0x5daaa0\n0x5daac0"]
    BB5["Block 5\n0x5daac4\n0x5daad4"]
    BB6["Block 6\n0x5daad8\n0x5dab0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da9f0 | 0x5daa68 | 0 | 2 |
| 1 | 0x5daa6c | 0x5daa6c | 1 | 1 |
| 2 | 0x5daa70 | 0x5daa84 | 2 | 2 |
| 3 | 0x5daa88 | 0x5daa9c | 1 | 1 |
| 4 | 0x5daaa0 | 0x5daac0 | 2 | 2 |
| 5 | 0x5daac4 | 0x5daad4 | 1 | 1 |
| 6 | 0x5daad8 | 0x5dab0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5da9f0\n0x5daa6b"]
    BB1["Block 1\n0x5daa6c\n0x5daa6f"]
    BB2["Block 2\n0x5daa70\n0x5daa87"]
    BB3["Block 3\n0x5daa88\n0x5daa9f"]
    BB4["Block 4\n0x5daaa0\n0x5daac3"]
    BB5["Block 5\n0x5daac4\n0x5daad7"]
    BB6["Block 6\n0x5daad8\n0x5dab0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5da9f0 | 0x5daa6b | 31 |
| 1 | 0x5daa6c | 0x5daa6f | 1 |
| 2 | 0x5daa70 | 0x5daa87 | 6 |
| 3 | 0x5daa88 | 0x5daa9f | 6 |
| 4 | 0x5daaa0 | 0x5daac3 | 9 |
| 5 | 0x5daac4 | 0x5daad7 | 5 |
| 6 | 0x5daad8 | 0x5dab0f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOkToClearTheDisableFlag | bool |
| parameter | bReinit | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001b0, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
    memset_callee["memset"]
    Clear -->|"call"| memset_callee
    memset_callee["memset"]
    Clear -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CPad` | `0x329680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5daa18` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5daa28` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945bf0` | — | — | DATA | No | Yes |
| `0x32968c` | CPad::Clear | CPad | COMPUTED_CALL | Yes | Yes |
| `0x8789b0` | — | — | INDIRECTION | No | Yes |
| `0x8d07d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::Clear | CPad | WRITE | Yes | Yes |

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

