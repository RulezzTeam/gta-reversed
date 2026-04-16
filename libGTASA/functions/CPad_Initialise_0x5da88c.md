# Function: `Initialise`

> **Qualified Name:** `CPad::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da88c` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x5da88c` .. `0x5da9ef` |

## Function Metadata

**Comment:**

Pad.cpp:144
DWARF DIE: a0adbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5da88c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* Pad.cpp:144
   DWARF DIE: a0adbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPad::Initialise(void)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool
                       bReinit)
                       Begin: inline void Clear(CControllerState * this) */
  memset(Pads,0,0x60);
                    /* Begin: inline void Clear(CControllerState * this) */
  memset(&Pads[0].PCTempKeyState,0,0x90);
  Pads[0].Phase = '\0';
  Pads[0].bLaneCorrection = '\0';
  Pads[0].bUsingDebugCamera = '\0';
  Pads[0].bUsingDebugPlayerFreeze = '\0';
  Pads[0].bStopRhythmSprites = '\0';
  Pads[0].bSetSteeringMode = '\0';
  Pads[0].bSetTouchLayout = '\0';
  memset(&Pads[1].PCTempKeyState,0,0x90);
                    /* Begin: lexical_block_0_0_2 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  Pads[0].DrunkDrivingBufferUsed = 0;
  Pads[0].SteeringLeftRightBuffer[2] = 0;
  Pads[0].SteeringLeftRightBuffer[3] = 0;
  Pads[0].SteeringLeftRightBuffer[4] = 0;
  Pads[0].SteeringLeftRightBuffer[5] = 0;
  Pads[0].SteeringLeftRightBuffer[6] = 0;
  Pads[0].SteeringLeftRightBuffer[7] = 0;
  Pads[0].SteeringLeftRightBuffer[8] = 0;
  Pads[0].SteeringLeftRightBuffer[9] = 0;
  Pads[0].currentPadId = 0;
  Pads[0].SteeringLeftRightBuffer[0] = 0;
  Pads[0].SteeringLeftRightBuffer[1] = 0;
  Pads[0].ShakeDur = 0;
  Pads[0].DisablePlayerControls = 0;
  Pads[0].ShakeFreq = '\0';
  Pads[0].JustOutOfFrontEnd = '\0';
  Pads[0].fCruisingSpeed._0_2_ = 0;
  Pads[0]._278_6_ = 0;
  Pads[0].NoShakeBeforeThis = 0;
  Pads[0].NoShakeFreq = '\0';
  Pads[0].bDisablePlayerFireWeaponWithL1 = '\0';
  Pads[0].bDisablePlayerCycleWeapon = '\0';
  Pads[0].bDisablePlayerJump = '\0';
  Pads[0].bDisablePlayerDisplayVitalStats = '\0';
  Pads[0].LastTimeTouched = 0;
  Pads[0]._312_5_ = 0;
  Pads[0].AverageEntries._1_3_ = 0;
  Pads[0].fBikeStickY = 0.0;
  Pads[0].bApplyBrakes = '\0';
  Pads[0].bDisablePlayerEnterCar = '\0';
  Pads[0].bDisablePlayerDuck = '\0';
  Pads[0].bDisablePlayerFireWeapon = '\0';
  memset(&Pads[0].m_fAccelX,0,0x6c);
                    /* Begin: inline void Clear(CMouseControllerState * this) */
                    /* Begin: inline void SetDebugCamPC(bool OnOrOff) */
  NewMouseControllerState.m_bMsSecondXButton = '\0';
  NewMouseControllerState.m_bWheelMovedDown = '\0';
  NewMouseControllerState.m_bMsFirstXButton = '\0';
  NewMouseControllerState.m_bLeftButton = '\0';
  NewMouseControllerState.m_bRightButton = '\0';
  NewMouseControllerState.m_bMiddleButton = '\0';
  NewMouseControllerState.m_bWheelMovedUp = '\0';
                    /* Begin: inline void Clear(CMouseControllerState * this) */
  OldMouseControllerState.m_bMsSecondXButton = '\0';
  OldMouseControllerState.m_bWheelMovedDown = '\0';
  OldMouseControllerState.m_bMsFirstXButton = '\0';
  OldMouseControllerState.m_bLeftButton = '\0';
  OldMouseControllerState.m_bRightButton = '\0';
  OldMouseControllerState.m_bMiddleButton = '\0';
  OldMouseControllerState.m_bWheelMovedUp = '\0';
                    /* Begin: inline void Clear(CMouseControllerState * this) */
  Pads[1].Phase = '\0';
  PCTempMouseControllerState.m_bWheelMovedDown = '\0';
  PCTempMouseControllerState.m_bMsFirstXButton = '\0';
  PCTempMouseControllerState.m_bLeftButton = '\0';
  PCTempMouseControllerState.m_bRightButton = '\0';
  PCTempMouseControllerState.m_bMiddleButton = '\0';
  PCTempMouseControllerState.m_bWheelMovedUp = '\0';
  PCTempMouseControllerState.m_bMsSecondXButton = '\0';
  Pads[1].SteeringLeftRightBuffer[8] = 0;
  Pads[1].SteeringLeftRightBuffer[9] = 0;
  Pads[1].DrunkDrivingBufferUsed = 0;
  Pads[1].SteeringLeftRightBuffer[4] = 0;
  Pads[1].SteeringLeftRightBuffer[5] = 0;
  Pads[1].SteeringLeftRightBuffer[6] = 0;
  Pads[1].SteeringLeftRightBuffer[7] = 0;
  Pads[1].SteeringLeftRightBuffer[0] = 0;
  Pads[1].SteeringLeftRightBuffer[1] = 0;
  Pads[1].SteeringLeftRightBuffer[2] = 0;
  Pads[1].SteeringLeftRightBuffer[3] = 0;
  Pads[1].bLaneCorrection = '\0';
  Pads[1].bUsingDebugCamera = '\0';
  Pads[1].bUsingDebugPlayerFreeze = '\0';
  Pads[1].bStopRhythmSprites = '\0';
  Pads[1].bSetSteeringMode = '\0';
  Pads[1].bSetTouchLayout = '\0';
  Pads[1].m_fAccelX = 0.0;
  Pads[1].m_fAccelY = 0.0;
  Pads[1].m_fAccelZ = 0.0;
  Pads[1]._278_6_ = 0;
  Pads[1].ShakeDur = 0;
  Pads[1].DisablePlayerControls = 0;
  Pads[1].ShakeFreq = '\0';
  Pads[1].JustOutOfFrontEnd = '\0';
  Pads[1].fCruisingSpeed._0_2_ = 0;
  Pads[1].NoShakeBeforeThis = 0;
  Pads[1].NoShakeFreq = '\0';
  Pads[1].currentPadId = 1;
                    /* Begin: inline void SetMapPadOneToPadTwo(bool OnOrOff) */
  Pads[1]._312_5_ = 0;
  Pads[1].AverageEntries._1_3_ = 0;
  Pads[1].bDisablePlayerFireWeaponWithL1 = '\0';
  Pads[1].bDisablePlayerCycleWeapon = '\0';
  Pads[1].bDisablePlayerJump = '\0';
  Pads[1].bDisablePlayerDisplayVitalStats = '\0';
  Pads[1].LastTimeTouched = 0;
  Pads[1].fBikeStickY = 0.0;
  Pads[1].bApplyBrakes = '\0';
  Pads[1].bDisablePlayerEnterCar = '\0';
  Pads[1].bDisablePlayerDuck = '\0';
  Pads[1].bDisablePlayerFireWeapon = '\0';
  m_bMapPadOneToPadTwo = '\0';
  m_bDebugCamPCOn = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da8ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000064, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2991, 1)` | `(ram, 0xcc2991, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2a40, 8)` | `(ram, 0xcc2a40, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2a48, 8)` | `(ram, 0xcc2a48, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2a50, 8)` | `(ram, 0xcc2a50, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2a58, 4)` | `(ram, 0xcc2a58, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2aec, 1)` | `(ram, 0xcc2aec, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2afd, 1)` | `(ram, 0xcc2afd, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2afe, 2)` | `(ram, 0xcc2afe, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b98, 4)` | `(ram, 0xcc2b98, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5da8ac` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5da8ac` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5da8bc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000074, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 52 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2991, 1)` | `(ram, 0xcc2991, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2a40, 8)` | `(ram, 0xcc2a40, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2a48, 8)` | `(ram, 0xcc2a48, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2a50, 8)` | `(ram, 0xcc2a50, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2a58, 4)` | `(ram, 0xcc2a58, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2aec, 1)` | `(ram, 0xcc2aec, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2afd, 1)` | `(ram, 0xcc2afd, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2afe, 2)` | `(ram, 0xcc2afe, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b98, 4)` | `(ram, 0xcc2b98, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5da8bc` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5da8bc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5da8bc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5da8cc` | **COPY** | `(ram, 0xcc2aec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x5da8d0` | **COPY** | `(ram, 0xcc2afd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x5da8d4` | **PIECE** | `(ram, 0xcc2afe, 2)` | `(ram, 0xcc2aff, 1), (ram, 0xcc2afe, 1)` | Concatenate two values into a larger one |
| 106 | `0x5da8d4` | **COPY** | `(ram, 0xcc2afe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x5da8d4` | **COPY** | `(ram, 0xcc2aff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x5da8d8` | **COPY** | `(ram, 0xcc2b02, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x5da8dc` | **COPY** | `(ram, 0xcc2b29, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x5da8e0` | **COPY** | `(ram, 0xcc2b2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x5da8e4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000094, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 112 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2991, 1)` | `(ram, 0xcc2991, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2a40, 8)` | `(ram, 0xcc2a40, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2a48, 8)` | `(ram, 0xcc2a48, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2a50, 8)` | `(ram, 0xcc2a50, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2a58, 4)` | `(ram, 0xcc2a58, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2aec, 1)` | `(ram, 0xcc2aec, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2afd, 1)` | `(ram, 0xcc2afd, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2afe, 2)` | `(ram, 0xcc2afe, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b98, 4)` | `(ram, 0xcc2b98, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5da8e4` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5da8e4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5da8e4` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5da8e4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x100000a4, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5da900` | **COPY** | `(ram, 0xcc2a58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x5da904` | **PIECE** | `(ram, 0xcc2a4c, 4)` | `(ram, 0xcc2a4e, 2), (ram, 0xcc2a4c, 2)` | Concatenate two values into a larger one |
| 166 | `0x5da904` | **PIECE** | `(ram, 0xcc2a4a, 6)` | `(ram, 0xcc2a4c, 4), (ram, 0xcc2a4a, 2)` | Concatenate two values into a larger one |
| 167 | `0x5da904` | **PIECE** | `(ram, 0xcc2a48, 8)` | `(ram, 0xcc2a4a, 6), (ram, 0xcc2a48, 2)` | Concatenate two values into a larger one |
| 168 | `0x5da904` | **COPY** | `(ram, 0xcc2a48, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 169 | `0x5da904` | **COPY** | `(ram, 0xcc2a4a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 170 | `0x5da904` | **COPY** | `(ram, 0xcc2a4c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 171 | `0x5da904` | **COPY** | `(ram, 0xcc2a4e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 172 | `0x5da904` | **PIECE** | `(ram, 0xcc2a54, 4)` | `(ram, 0xcc2a56, 2), (ram, 0xcc2a54, 2)` | Concatenate two values into a larger one |
| 173 | `0x5da904` | **PIECE** | `(ram, 0xcc2a52, 6)` | `(ram, 0xcc2a54, 4), (ram, 0xcc2a52, 2)` | Concatenate two values into a larger one |
| 174 | `0x5da904` | **PIECE** | `(ram, 0xcc2a50, 8)` | `(ram, 0xcc2a52, 6), (ram, 0xcc2a50, 2)` | Concatenate two values into a larger one |
| 175 | `0x5da904` | **COPY** | `(ram, 0xcc2a50, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 176 | `0x5da904` | **COPY** | `(ram, 0xcc2a52, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 177 | `0x5da904` | **COPY** | `(ram, 0xcc2a54, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 178 | `0x5da904` | **COPY** | `(ram, 0xcc2a56, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 179 | `0x5da908` | **PIECE** | `(ram, 0xcc2a44, 4)` | `(ram, 0xcc2a46, 2), (ram, 0xcc2a44, 2)` | Concatenate two values into a larger one |
| 180 | `0x5da908` | **PIECE** | `(ram, 0xcc2a40, 8)` | `(ram, 0xcc2a44, 4), (ram, 0xcc2a40, 4)` | Concatenate two values into a larger one |
| 181 | `0x5da908` | **COPY** | `(ram, 0xcc2a40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x5da908` | **COPY** | `(ram, 0xcc2a44, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 183 | `0x5da908` | **COPY** | `(ram, 0xcc2a46, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 184 | `0x5da90c` | **PIECE** | `(ram, 0xcc2af2, 2)` | `(ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1)` | Concatenate two values into a larger one |
| 185 | `0x5da90c` | **PIECE** | `(ram, 0xcc2af0, 4)` | `(ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2)` | Concatenate two values into a larger one |
| 186 | `0x5da90c` | **PIECE** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2)` | Concatenate two values into a larger one |
| 187 | `0x5da90c` | **COPY** | `(ram, 0xcc2aee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 188 | `0x5da90c` | **COPY** | `(ram, 0xcc2af0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 189 | `0x5da90c` | **COPY** | `(ram, 0xcc2af2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 190 | `0x5da90c` | **COPY** | `(ram, 0xcc2af3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 191 | `0x5da910` | **COPY** | `(ram, 0xcc2af4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 192 | `0x5da910` | **COPY** | `(ram, 0xcc2af6, 6)` | `(const, 0x0, 6)` | Direct copy/assignment of a value |
| 193 | `0x5da914` | **PIECE** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4)` | Concatenate two values into a larger one |
| 194 | `0x5da914` | **COPY** | `(ram, 0xcc2b20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x5da914` | **COPY** | `(ram, 0xcc2b24, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x5da918` | **COPY** | `(ram, 0xcc2b18, 5)` | `(const, 0x0, 5)` | Direct copy/assignment of a value |
| 197 | `0x5da918` | **COPY** | `(ram, 0xcc2b1d, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 198 | `0x5da918` | **PIECE** | `(ram, 0xcc2b13, 5)` | `(ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1)` | Concatenate two values into a larger one |
| 199 | `0x5da918` | **PIECE** | `(ram, 0xcc2b12, 6)` | `(ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1)` | Concatenate two values into a larger one |
| 200 | `0x5da918` | **PIECE** | `(ram, 0xcc2b11, 7)` | `(ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1)` | Concatenate two values into a larger one |
| 201 | `0x5da918` | **PIECE** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1)` | Concatenate two values into a larger one |
| 202 | `0x5da918` | **COPY** | `(ram, 0xcc2b10, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x5da918` | **COPY** | `(ram, 0xcc2b11, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x5da918` | **COPY** | `(ram, 0xcc2b12, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x5da918` | **COPY** | `(ram, 0xcc2b13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 206 | `0x5da918` | **COPY** | `(ram, 0xcc2b14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x5da91c` | **PIECE** | `(ram, 0xcc2b0e, 2)` | `(ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1)` | Concatenate two values into a larger one |
| 208 | `0x5da91c` | **PIECE** | `(ram, 0xcc2b0d, 3)` | `(ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1)` | Concatenate two values into a larger one |
| 209 | `0x5da91c` | **PIECE** | `(ram, 0xcc2b0c, 4)` | `(ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1)` | Concatenate two values into a larger one |
| 210 | `0x5da91c` | **PIECE** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4)` | Concatenate two values into a larger one |
| 211 | `0x5da91c` | **COPY** | `(ram, 0xcc2b08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x5da91c` | **COPY** | `(ram, 0xcc2b0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x5da91c` | **COPY** | `(ram, 0xcc2b0d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x5da91c` | **COPY** | `(ram, 0xcc2b0e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x5da91c` | **COPY** | `(ram, 0xcc2b0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x5da920` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000084, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 217 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2991, 1)` | `(ram, 0xcc2991, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5da920` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2a40, 8)` | `(ram, 0xcc2a40, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2a48, 8)` | `(ram, 0xcc2a48, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2a50, 8)` | `(ram, 0xcc2a50, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2a58, 4)` | `(ram, 0xcc2a58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2aec, 1)` | `(ram, 0xcc2aec, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2afd, 1)` | `(ram, 0xcc2afd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2afe, 2)` | `(ram, 0xcc2afe, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b98, 4)` | `(ram, 0xcc2b98, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5da920` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5da920` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5da920` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5da930` | **COPY** | `(ram, 0xcc29be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 269 | `0x5da934` | **PIECE** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)` | Concatenate two values into a larger one |
| 270 | `0x5da934` | **COPY** | `(ram, 0xcc29bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 271 | `0x5da934` | **COPY** | `(ram, 0xcc29bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 272 | `0x5da938` | **PIECE** | `(ram, 0xcc29ba, 2)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)` | Concatenate two values into a larger one |
| 273 | `0x5da938` | **PIECE** | `(ram, 0xcc29b9, 3)` | `(ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)` | Concatenate two values into a larger one |
| 274 | `0x5da938` | **PIECE** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)` | Concatenate two values into a larger one |
| 275 | `0x5da938` | **COPY** | `(ram, 0xcc29b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 276 | `0x5da938` | **COPY** | `(ram, 0xcc29b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x5da938` | **COPY** | `(ram, 0xcc29ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x5da938` | **COPY** | `(ram, 0xcc29bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 279 | `0x5da944` | **COPY** | `(ram, 0xcc29d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 280 | `0x5da948` | **PIECE** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)` | Concatenate two values into a larger one |
| 281 | `0x5da948` | **COPY** | `(ram, 0xcc29d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 282 | `0x5da948` | **COPY** | `(ram, 0xcc29d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 283 | `0x5da94c` | **PIECE** | `(ram, 0xcc29ce, 2)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)` | Concatenate two values into a larger one |
| 284 | `0x5da94c` | **PIECE** | `(ram, 0xcc29cd, 3)` | `(ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)` | Concatenate two values into a larger one |
| 285 | `0x5da94c` | **PIECE** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)` | Concatenate two values into a larger one |
| 286 | `0x5da94c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 287 | `0x5da94c` | **COPY** | `(ram, 0xcc29cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 288 | `0x5da94c` | **COPY** | `(ram, 0xcc29ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 289 | `0x5da94c` | **COPY** | `(ram, 0xcc29cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 290 | `0x5da958` | **COPY** | `(ram, 0xcc2c44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x5da95c` | **PIECE** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)` | Concatenate two values into a larger one |
| 292 | `0x5da95c` | **COPY** | `(ram, 0xcc29a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x5da95c` | **COPY** | `(ram, 0xcc29a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 294 | `0x5da960` | **PIECE** | `(ram, 0xcc29a6, 2)` | `(ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)` | Concatenate two values into a larger one |
| 295 | `0x5da960` | **PIECE** | `(ram, 0xcc29a5, 3)` | `(ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)` | Concatenate two values into a larger one |
| 296 | `0x5da960` | **PIECE** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)` | Concatenate two values into a larger one |
| 297 | `0x5da960` | **COPY** | `(ram, 0xcc29a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 298 | `0x5da960` | **COPY** | `(ram, 0xcc29a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 299 | `0x5da960` | **COPY** | `(ram, 0xcc29a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 300 | `0x5da960` | **COPY** | `(ram, 0xcc29a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 301 | `0x5da964` | **COPY** | `(ram, 0xcc29aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 302 | `0x5da96c` | **PIECE** | `(ram, 0xcc2bae, 6)` | `(ram, 0xcc2bb0, 4), (ram, 0xcc2bae, 2)` | Concatenate two values into a larger one |
| 303 | `0x5da96c` | **PIECE** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bae, 6), (ram, 0xcc2bac, 2)` | Concatenate two values into a larger one |
| 304 | `0x5da96c` | **COPY** | `(ram, 0xcc2bac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 305 | `0x5da96c` | **COPY** | `(ram, 0xcc2bae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 306 | `0x5da96c` | **COPY** | `(ram, 0xcc2bb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 307 | `0x5da974` | **PIECE** | `(ram, 0xcc2ba8, 4)` | `(ram, 0xcc2baa, 2), (ram, 0xcc2ba8, 2)` | Concatenate two values into a larger one |
| 308 | `0x5da974` | **PIECE** | `(ram, 0xcc2ba6, 6)` | `(ram, 0xcc2ba8, 4), (ram, 0xcc2ba6, 2)` | Concatenate two values into a larger one |
| 309 | `0x5da974` | **PIECE** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba6, 6), (ram, 0xcc2ba4, 2)` | Concatenate two values into a larger one |
| 310 | `0x5da974` | **COPY** | `(ram, 0xcc2ba4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 311 | `0x5da974` | **COPY** | `(ram, 0xcc2ba6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 312 | `0x5da974` | **COPY** | `(ram, 0xcc2ba8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 313 | `0x5da974` | **COPY** | `(ram, 0xcc2baa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 314 | `0x5da97c` | **PIECE** | `(ram, 0xcc2ba0, 4)` | `(ram, 0xcc2ba2, 2), (ram, 0xcc2ba0, 2)` | Concatenate two values into a larger one |
| 315 | `0x5da97c` | **PIECE** | `(ram, 0xcc2b9e, 6)` | `(ram, 0xcc2ba0, 4), (ram, 0xcc2b9e, 2)` | Concatenate two values into a larger one |
| 316 | `0x5da97c` | **PIECE** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9e, 6), (ram, 0xcc2b9c, 2)` | Concatenate two values into a larger one |
| 317 | `0x5da97c` | **COPY** | `(ram, 0xcc2b9c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 318 | `0x5da97c` | **COPY** | `(ram, 0xcc2b9e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 319 | `0x5da97c` | **COPY** | `(ram, 0xcc2ba0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 320 | `0x5da97c` | **COPY** | `(ram, 0xcc2ba2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 321 | `0x5da984` | **PIECE** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c56, 1), (ram, 0xcc2c55, 1)` | Concatenate two values into a larger one |
| 322 | `0x5da984` | **COPY** | `(ram, 0xcc2c55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 323 | `0x5da984` | **COPY** | `(ram, 0xcc2c56, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x5da98c` | **COPY** | `(ram, 0xcc2c57, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x5da990` | **COPY** | `(ram, 0xcc2c5a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 326 | `0x5da994` | **COPY** | `(ram, 0xcc2c81, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 327 | `0x5da998` | **COPY** | `(ram, 0xcc2c82, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 328 | `0x5da99c` | **PIECE** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c88, 4), (ram, 0xcc2c84, 4)` | Concatenate two values into a larger one |
| 329 | `0x5da99c` | **COPY** | `(ram, 0xcc2c84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x5da99c` | **COPY** | `(ram, 0xcc2c88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x5da9a4` | **COPY** | `(ram, 0xcc2c8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x5da9a8` | **COPY** | `(ram, 0xcc2c4e, 6)` | `(const, 0x0, 6)` | Direct copy/assignment of a value |
| 333 | `0x5da9b0` | **COPY** | `(ram, 0xcc2c4c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 334 | `0x5da9b0` | **PIECE** | `(ram, 0xcc2c4a, 2)` | `(ram, 0xcc2c4b, 1), (ram, 0xcc2c4a, 1)` | Concatenate two values into a larger one |
| 335 | `0x5da9b0` | **PIECE** | `(ram, 0xcc2c48, 4)` | `(ram, 0xcc2c4a, 2), (ram, 0xcc2c48, 2)` | Concatenate two values into a larger one |
| 336 | `0x5da9b0` | **PIECE** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c48, 4), (ram, 0xcc2c46, 2)` | Concatenate two values into a larger one |
| 337 | `0x5da9b0` | **COPY** | `(ram, 0xcc2c46, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 338 | `0x5da9b0` | **COPY** | `(ram, 0xcc2c48, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 339 | `0x5da9b0` | **COPY** | `(ram, 0xcc2c4a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 340 | `0x5da9b0` | **COPY** | `(ram, 0xcc2c4b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 341 | `0x5da9b8` | **PIECE** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c7c, 1), (ram, 0xcc2c78, 4)` | Concatenate two values into a larger one |
| 342 | `0x5da9b8` | **COPY** | `(ram, 0xcc2c78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x5da9b8` | **COPY** | `(ram, 0xcc2c7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 344 | `0x5da9c0` | **COPY** | `(ram, 0xcc2b98, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 345 | `0x5da9cc` | **COPY** | `(ram, 0xcc2c70, 5)` | `(const, 0x0, 5)` | Direct copy/assignment of a value |
| 346 | `0x5da9cc` | **COPY** | `(ram, 0xcc2c75, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 347 | `0x5da9d0` | **PIECE** | `(ram, 0xcc2c6b, 5)` | `(ram, 0xcc2c6c, 4), (ram, 0xcc2c6b, 1)` | Concatenate two values into a larger one |
| 348 | `0x5da9d0` | **PIECE** | `(ram, 0xcc2c6a, 6)` | `(ram, 0xcc2c6b, 5), (ram, 0xcc2c6a, 1)` | Concatenate two values into a larger one |
| 349 | `0x5da9d0` | **PIECE** | `(ram, 0xcc2c69, 7)` | `(ram, 0xcc2c6a, 6), (ram, 0xcc2c69, 1)` | Concatenate two values into a larger one |
| 350 | `0x5da9d0` | **PIECE** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c69, 7), (ram, 0xcc2c68, 1)` | Concatenate two values into a larger one |
| 351 | `0x5da9d0` | **COPY** | `(ram, 0xcc2c68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 352 | `0x5da9d0` | **COPY** | `(ram, 0xcc2c69, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 353 | `0x5da9d0` | **COPY** | `(ram, 0xcc2c6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 354 | `0x5da9d0` | **COPY** | `(ram, 0xcc2c6b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x5da9d0` | **COPY** | `(ram, 0xcc2c6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x5da9d4` | **PIECE** | `(ram, 0xcc2c66, 2)` | `(ram, 0xcc2c67, 1), (ram, 0xcc2c66, 1)` | Concatenate two values into a larger one |
| 357 | `0x5da9d4` | **PIECE** | `(ram, 0xcc2c65, 3)` | `(ram, 0xcc2c66, 2), (ram, 0xcc2c65, 1)` | Concatenate two values into a larger one |
| 358 | `0x5da9d4` | **PIECE** | `(ram, 0xcc2c64, 4)` | `(ram, 0xcc2c65, 3), (ram, 0xcc2c64, 1)` | Concatenate two values into a larger one |
| 359 | `0x5da9d4` | **PIECE** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c64, 4), (ram, 0xcc2c60, 4)` | Concatenate two values into a larger one |
| 360 | `0x5da9d4` | **COPY** | `(ram, 0xcc2c60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x5da9d4` | **COPY** | `(ram, 0xcc2c64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x5da9d4` | **COPY** | `(ram, 0xcc2c65, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 363 | `0x5da9d4` | **COPY** | `(ram, 0xcc2c66, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 364 | `0x5da9d4` | **COPY** | `(ram, 0xcc2c67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 365 | `0x5da9e0` | **COPY** | `(ram, 0xcc2990, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 366 | `0x5da9e4` | **COPY** | `(ram, 0xcc2991, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 367 | `0x5da9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 368 | `0x5da9ec` | **COPY** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1)` | Direct copy/assignment of a value |
| 369 | `0x5da9ec` | **COPY** | `(ram, 0xcc2991, 1)` | `(ram, 0xcc2991, 1)` | Direct copy/assignment of a value |
| 370 | `0x5da9ec` | **COPY** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4)` | Direct copy/assignment of a value |
| 371 | `0x5da9ec` | **COPY** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2)` | Direct copy/assignment of a value |
| 372 | `0x5da9ec` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 373 | `0x5da9ec` | **COPY** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4)` | Direct copy/assignment of a value |
| 374 | `0x5da9ec` | **COPY** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2)` | Direct copy/assignment of a value |
| 375 | `0x5da9ec` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 376 | `0x5da9ec` | **COPY** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4)` | Direct copy/assignment of a value |
| 377 | `0x5da9ec` | **COPY** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2)` | Direct copy/assignment of a value |
| 378 | `0x5da9ec` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 379 | `0x5da9ec` | **COPY** | `(ram, 0xcc2a40, 8)` | `(ram, 0xcc2a40, 8)` | Direct copy/assignment of a value |
| 380 | `0x5da9ec` | **COPY** | `(ram, 0xcc2a48, 8)` | `(ram, 0xcc2a48, 8)` | Direct copy/assignment of a value |
| 381 | `0x5da9ec` | **COPY** | `(ram, 0xcc2a50, 8)` | `(ram, 0xcc2a50, 8)` | Direct copy/assignment of a value |
| 382 | `0x5da9ec` | **COPY** | `(ram, 0xcc2a58, 4)` | `(ram, 0xcc2a58, 4)` | Direct copy/assignment of a value |
| 383 | `0x5da9ec` | **COPY** | `(ram, 0xcc2aec, 1)` | `(ram, 0xcc2aec, 1)` | Direct copy/assignment of a value |
| 384 | `0x5da9ec` | **COPY** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6)` | Direct copy/assignment of a value |
| 385 | `0x5da9ec` | **COPY** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2)` | Direct copy/assignment of a value |
| 386 | `0x5da9ec` | **COPY** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6)` | Direct copy/assignment of a value |
| 387 | `0x5da9ec` | **COPY** | `(ram, 0xcc2afd, 1)` | `(ram, 0xcc2afd, 1)` | Direct copy/assignment of a value |
| 388 | `0x5da9ec` | **COPY** | `(ram, 0xcc2afe, 2)` | `(ram, 0xcc2afe, 2)` | Direct copy/assignment of a value |
| 389 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1)` | Direct copy/assignment of a value |
| 390 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8)` | Direct copy/assignment of a value |
| 391 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8)` | Direct copy/assignment of a value |
| 392 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5)` | Direct copy/assignment of a value |
| 393 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3)` | Direct copy/assignment of a value |
| 394 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5)` | Direct copy/assignment of a value |
| 395 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1)` | Direct copy/assignment of a value |
| 396 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1)` | Direct copy/assignment of a value |
| 397 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b98, 4)` | `(ram, 0xcc2b98, 4)` | Direct copy/assignment of a value |
| 398 | `0x5da9ec` | **COPY** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8)` | Direct copy/assignment of a value |
| 399 | `0x5da9ec` | **COPY** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8)` | Direct copy/assignment of a value |
| 400 | `0x5da9ec` | **COPY** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8)` | Direct copy/assignment of a value |
| 401 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1)` | Direct copy/assignment of a value |
| 402 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6)` | Direct copy/assignment of a value |
| 403 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2)` | Direct copy/assignment of a value |
| 404 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6)` | Direct copy/assignment of a value |
| 405 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2)` | Direct copy/assignment of a value |
| 406 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1)` | Direct copy/assignment of a value |
| 407 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1)` | Direct copy/assignment of a value |
| 408 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8)` | Direct copy/assignment of a value |
| 409 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8)` | Direct copy/assignment of a value |
| 410 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5)` | Direct copy/assignment of a value |
| 411 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3)` | Direct copy/assignment of a value |
| 412 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5)` | Direct copy/assignment of a value |
| 413 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1)` | Direct copy/assignment of a value |
| 414 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1)` | Direct copy/assignment of a value |
| 415 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8)` | Direct copy/assignment of a value |
| 416 | `0x5da9ec` | **COPY** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 836 | Edges: 835

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5da88c | — |
| stmt_0 | StmtNode | call | 0x5da8ac | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000064, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x5da8ac | 1 |
| expr_3 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5da8ac | 2 |
| expr_5 | ExprNode | (ram, 0xcc2991, 1) (ram, 0xcc2991, 1), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5da8ac | 3 |
| expr_7 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5da8ac | 4 |
| expr_9 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5da8ac | 5 |
| expr_11 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5da8ac | 6 |
| expr_13 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5da8ac | 7 |
| expr_15 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5da8ac | 8 |
| expr_17 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5da8ac | 9 |
| expr_19 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5da8ac | 10 |
| expr_21 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5da8ac | 11 |
| expr_23 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5da8ac | 12 |
| expr_25 | ExprNode | (ram, 0xcc2a40, 8) (ram, 0xcc2a40, 8), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5da8ac | 13 |
| expr_27 | ExprNode | (ram, 0xcc2a48, 8) (ram, 0xcc2a48, 8), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5da8ac | 14 |
| expr_29 | ExprNode | (ram, 0xcc2a50, 8) (ram, 0xcc2a50, 8), (const, 0x1a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5da8ac | 15 |
| expr_31 | ExprNode | (ram, 0xcc2a58, 4) (ram, 0xcc2a58, 4), (const, 0x1a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5da8ac | 16 |
| expr_33 | ExprNode | (ram, 0xcc2aec, 1) (ram, 0xcc2aec, 1), (const, 0x1a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5da8ac | 17 |
| expr_35 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0x1a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5da8ac | 18 |
| expr_37 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0x1a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5da8ac | 19 |
| expr_39 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0x1a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5da8ac | 20 |
| expr_41 | ExprNode | (ram, 0xcc2afd, 1) (ram, 0xcc2afd, 1), (const, 0x1a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5da8ac | 21 |
| expr_43 | ExprNode | (ram, 0xcc2afe, 2) (ram, 0xcc2afe, 2), (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5da8ac | 22 |
| expr_45 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5da8ac | 23 |
| expr_47 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0x1a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5da8ac | 24 |
| expr_49 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0x1a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5da8ac | 25 |
| expr_51 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0x1a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5da8ac | 26 |
| expr_53 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0x1a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5da8ac | 27 |
| expr_55 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0x1a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5da8ac | 28 |
| expr_57 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0x1a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5da8ac | 29 |
| expr_59 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0x1a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5da8ac | 30 |
| expr_61 | ExprNode | (ram, 0xcc2b98, 4) (ram, 0xcc2b98, 4), (const, 0x1a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5da8ac | 31 |
| expr_63 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0x1a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5da8ac | 32 |
| expr_65 | ExprNode | (ram, 0xcc2ba4, 8) (ram, 0xcc2ba4, 8), (const, 0x1a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5da8ac | 33 |
| expr_67 | ExprNode | (ram, 0xcc2bac, 8) (ram, 0xcc2bac, 8), (const, 0x1a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5da8ac | 34 |
| expr_69 | ExprNode | (ram, 0xcc2c44, 1) (ram, 0xcc2c44, 1), (const, 0x1a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5da8ac | 35 |
| expr_71 | ExprNode | (ram, 0xcc2c46, 6) (ram, 0xcc2c46, 6), (const, 0x1a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5da8ac | 36 |
| expr_73 | ExprNode | (ram, 0xcc2c4c, 2) (ram, 0xcc2c4c, 2), (const, 0x1a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5da8ac | 37 |
| expr_75 | ExprNode | (ram, 0xcc2c4e, 6) (ram, 0xcc2c4e, 6), (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5da8ac | 38 |
| expr_77 | ExprNode | (ram, 0xcc2c55, 2) (ram, 0xcc2c55, 2), (const, 0x1a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5da8ac | 39 |
| expr_79 | ExprNode | (ram, 0xcc2c57, 1) (ram, 0xcc2c57, 1), (const, 0x1a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5da8ac | 40 |
| expr_81 | ExprNode | (ram, 0xcc2c5a, 1) (ram, 0xcc2c5a, 1), (const, 0x1a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5da8ac | 41 |
| expr_83 | ExprNode | (ram, 0xcc2c60, 8) (ram, 0xcc2c60, 8), (const, 0x1a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5da8ac | 42 |
| expr_85 | ExprNode | (ram, 0xcc2c68, 8) (ram, 0xcc2c68, 8), (const, 0x1a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5da8ac | 43 |
| expr_87 | ExprNode | (ram, 0xcc2c70, 5) (ram, 0xcc2c70, 5), (const, 0x1a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5da8ac | 44 |
| expr_89 | ExprNode | (ram, 0xcc2c75, 3) (ram, 0xcc2c75, 3), (const, 0x1a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5da8ac | 45 |
| expr_91 | ExprNode | (ram, 0xcc2c78, 5) (ram, 0xcc2c78, 5), (const, 0x1a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5da8ac | 46 |
| expr_93 | ExprNode | (ram, 0xcc2c81, 1) (ram, 0xcc2c81, 1), (const, 0x1a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5da8ac | 47 |
| expr_95 | ExprNode | (ram, 0xcc2c82, 1) (ram, 0xcc2c82, 1), (const, 0x1a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5da8ac | 48 |
| expr_97 | ExprNode | (ram, 0xcc2c84, 8) (ram, 0xcc2c84, 8), (const, 0x1a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5da8ac | 49 |
| expr_99 | ExprNode | (ram, 0xcc2c8c, 4) (ram, 0xcc2c8c, 4), (const, 0x1a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5da8ac | 50 |
| expr_101 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x5da8bc | 51 |
| expr_103 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000074, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x5da8bc | 52 |
| expr_105 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x26, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5da8bc | 53 |
| expr_107 | ExprNode | (ram, 0xcc2991, 1) (ram, 0xcc2991, 1), (const, 0x26, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5da8bc | 54 |
| expr_109 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x26, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5da8bc | 55 |
| expr_111 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x26, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5da8bc | 56 |
| expr_113 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x26, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5da8bc | 57 |
| expr_115 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x26, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5da8bc | 58 |
| expr_117 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x26, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5da8bc | 59 |
| expr_119 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x26, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5da8bc | 60 |
| expr_121 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x26, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5da8bc | 61 |
| expr_123 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x26, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5da8bc | 62 |
| expr_125 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x26, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5da8bc | 63 |
| expr_127 | ExprNode | (ram, 0xcc2a40, 8) (ram, 0xcc2a40, 8), (const, 0x26, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5da8bc | 64 |
| expr_129 | ExprNode | (ram, 0xcc2a48, 8) (ram, 0xcc2a48, 8), (const, 0x26, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5da8bc | 65 |
| expr_131 | ExprNode | (ram, 0xcc2a50, 8) (ram, 0xcc2a50, 8), (const, 0x26, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5da8bc | 66 |
| expr_133 | ExprNode | (ram, 0xcc2a58, 4) (ram, 0xcc2a58, 4), (const, 0x26, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5da8bc | 67 |
| expr_135 | ExprNode | (ram, 0xcc2aec, 1) (ram, 0xcc2aec, 1), (const, 0x26, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5da8bc | 68 |
| expr_137 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0x26, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5da8bc | 69 |
| expr_139 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0x26, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5da8bc | 70 |
| expr_141 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0x26, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5da8bc | 71 |
| expr_143 | ExprNode | (ram, 0xcc2afd, 1) (ram, 0xcc2afd, 1), (const, 0x26, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5da8bc | 72 |
| expr_145 | ExprNode | (ram, 0xcc2afe, 2) (ram, 0xcc2afe, 2), (const, 0x26, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5da8bc | 73 |
| expr_147 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0x26, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5da8bc | 74 |
| expr_149 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0x26, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5da8bc | 75 |
| expr_151 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0x26, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5da8bc | 76 |
| expr_153 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0x26, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5da8bc | 77 |
| expr_155 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0x26, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5da8bc | 78 |
| expr_157 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0x26, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5da8bc | 79 |
| expr_159 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0x26, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5da8bc | 80 |
| expr_161 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0x26, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5da8bc | 81 |
| expr_163 | ExprNode | (ram, 0xcc2b98, 4) (ram, 0xcc2b98, 4), (const, 0x26, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5da8bc | 82 |
| expr_165 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0x26, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5da8bc | 83 |
| expr_167 | ExprNode | (ram, 0xcc2ba4, 8) (ram, 0xcc2ba4, 8), (const, 0x26, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5da8bc | 84 |
| expr_169 | ExprNode | (ram, 0xcc2bac, 8) (ram, 0xcc2bac, 8), (const, 0x26, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5da8bc | 85 |
| expr_171 | ExprNode | (ram, 0xcc2c44, 1) (ram, 0xcc2c44, 1), (const, 0x26, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5da8bc | 86 |
| expr_173 | ExprNode | (ram, 0xcc2c46, 6) (ram, 0xcc2c46, 6), (const, 0x26, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5da8bc | 87 |
| expr_175 | ExprNode | (ram, 0xcc2c4c, 2) (ram, 0xcc2c4c, 2), (const, 0x26, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5da8bc | 88 |
| expr_177 | ExprNode | (ram, 0xcc2c4e, 6) (ram, 0xcc2c4e, 6), (const, 0x26, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5da8bc | 89 |
| expr_179 | ExprNode | (ram, 0xcc2c55, 2) (ram, 0xcc2c55, 2), (const, 0x26, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5da8bc | 90 |
| expr_181 | ExprNode | (ram, 0xcc2c57, 1) (ram, 0xcc2c57, 1), (const, 0x26, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5da8bc | 91 |
| expr_183 | ExprNode | (ram, 0xcc2c5a, 1) (ram, 0xcc2c5a, 1), (const, 0x26, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5da8bc | 92 |
| expr_185 | ExprNode | (ram, 0xcc2c60, 8) (ram, 0xcc2c60, 8), (const, 0x26, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5da8bc | 93 |
| expr_187 | ExprNode | (ram, 0xcc2c68, 8) (ram, 0xcc2c68, 8), (const, 0x26, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5da8bc | 94 |
| expr_189 | ExprNode | (ram, 0xcc2c70, 5) (ram, 0xcc2c70, 5), (const, 0x26, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5da8bc | 95 |
| expr_191 | ExprNode | (ram, 0xcc2c75, 3) (ram, 0xcc2c75, 3), (const, 0x26, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5da8bc | 96 |
| expr_193 | ExprNode | (ram, 0xcc2c78, 5) (ram, 0xcc2c78, 5), (const, 0x26, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5da8bc | 97 |
| expr_195 | ExprNode | (ram, 0xcc2c81, 1) (ram, 0xcc2c81, 1), (const, 0x26, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5da8bc | 98 |
| expr_197 | ExprNode | (ram, 0xcc2c82, 1) (ram, 0xcc2c82, 1), (const, 0x26, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5da8bc | 99 |
| expr_199 | ExprNode | (ram, 0xcc2c84, 8) (ram, 0xcc2c84, 8), (const, 0x26, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5da8bc | 100 |
| expr_201 | ExprNode | (ram, 0xcc2c8c, 4) (ram, 0xcc2c8c, 4), (const, 0x26, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5da8bc | 101 |
| expr_203 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5da8bc | 102 |
| expr_205 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x7c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5da8cc | 103 |
| expr_207 | ExprNode | (ram, 0xcc2aec, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5da8d0 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2afd, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5da8d4 | 105 |
| expr_211 | ExprNode | (ram, 0xcc2afe, 2) (ram, 0xcc2aff, 1), (ram, 0xcc2afe, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5da8d4 | 106 |
| expr_213 | ExprNode | (ram, 0xcc2afe, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5da8d4 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2aff, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5da8d8 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2b02, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5da8dc | 109 |
| expr_219 | ExprNode | (ram, 0xcc2b29, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5da8e0 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2b2a, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | call | 0x5da8e4 | 111 |
| expr_223 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000094, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x5da8e4 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x4a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5da8e4 | 113 |
| expr_227 | ExprNode | (ram, 0xcc2991, 1) (ram, 0xcc2991, 1), (const, 0x4a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5da8e4 | 114 |
| expr_229 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x4a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5da8e4 | 115 |
| expr_231 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x4a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5da8e4 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x4a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5da8e4 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x4a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5da8e4 | 118 |
| expr_237 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x4a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5da8e4 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x4a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5da8e4 | 120 |
| expr_241 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x4a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5da8e4 | 121 |
| expr_243 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x4a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5da8e4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x4a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5da8e4 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2a40, 8) (ram, 0xcc2a40, 8), (const, 0x4a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5da8e4 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2a48, 8) (ram, 0xcc2a48, 8), (const, 0x4a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5da8e4 | 125 |
| expr_251 | ExprNode | (ram, 0xcc2a50, 8) (ram, 0xcc2a50, 8), (const, 0x4a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5da8e4 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2a58, 4) (ram, 0xcc2a58, 4), (const, 0x4a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5da8e4 | 127 |
| expr_255 | ExprNode | (ram, 0xcc2aec, 1) (ram, 0xcc2aec, 1), (const, 0x4a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5da8e4 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0x4a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5da8e4 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0x4a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5da8e4 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0x4a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5da8e4 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2afd, 1) (ram, 0xcc2afd, 1), (const, 0x4a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5da8e4 | 132 |
| expr_265 | ExprNode | (ram, 0xcc2afe, 2) (ram, 0xcc2afe, 2), (const, 0x4a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5da8e4 | 133 |
| expr_267 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0x4a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5da8e4 | 134 |
| expr_269 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0x4a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5da8e4 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0x4a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5da8e4 | 136 |
| expr_273 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0x4a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5da8e4 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0x4a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5da8e4 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0x4a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5da8e4 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0x4a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5da8e4 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0x4a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5da8e4 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2b98, 4) (ram, 0xcc2b98, 4), (const, 0x4a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5da8e4 | 142 |
| expr_285 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0x4a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5da8e4 | 143 |
| expr_287 | ExprNode | (ram, 0xcc2ba4, 8) (ram, 0xcc2ba4, 8), (const, 0x4a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5da8e4 | 144 |
| expr_289 | ExprNode | (ram, 0xcc2bac, 8) (ram, 0xcc2bac, 8), (const, 0x4a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5da8e4 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2c44, 1) (ram, 0xcc2c44, 1), (const, 0x4a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5da8e4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2c46, 6) (ram, 0xcc2c46, 6), (const, 0x4a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5da8e4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2c4c, 2) (ram, 0xcc2c4c, 2), (const, 0x4a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5da8e4 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2c4e, 6) (ram, 0xcc2c4e, 6), (const, 0x4a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5da8e4 | 149 |
| expr_299 | ExprNode | (ram, 0xcc2c55, 2) (ram, 0xcc2c55, 2), (const, 0x4a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5da8e4 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2c57, 1) (ram, 0xcc2c57, 1), (const, 0x4a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5da8e4 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2c5a, 1) (ram, 0xcc2c5a, 1), (const, 0x4a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5da8e4 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2c60, 8) (ram, 0xcc2c60, 8), (const, 0x4a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5da8e4 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2c68, 8) (ram, 0xcc2c68, 8), (const, 0x4a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5da8e4 | 154 |
| expr_309 | ExprNode | (ram, 0xcc2c70, 5) (ram, 0xcc2c70, 5), (const, 0x4a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5da8e4 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2c75, 3) (ram, 0xcc2c75, 3), (const, 0x4a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5da8e4 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2c78, 5) (ram, 0xcc2c78, 5), (const, 0x4a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5da8e4 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2c81, 1) (ram, 0xcc2c81, 1), (const, 0x4a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5da8e4 | 158 |
| expr_317 | ExprNode | (ram, 0xcc2c82, 1) (ram, 0xcc2c82, 1), (const, 0x4a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5da8e4 | 159 |
| expr_319 | ExprNode | (ram, 0xcc2c84, 8) (ram, 0xcc2c84, 8), (const, 0x4a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5da8e4 | 160 |
| expr_321 | ExprNode | (ram, 0xcc2c8c, 4) (ram, 0xcc2c8c, 4), (const, 0x4a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5da8e4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5da8e4 | 162 |
| expr_325 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | assignment | 0x5da8e4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000094, 8) (unique, 0x100000a4, 8), (const, 0x7c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5da900 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2a58, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5da904 | 165 |
| expr_331 | ExprNode | (ram, 0xcc2a4c, 4) (ram, 0xcc2a4e, 2), (ram, 0xcc2a4c, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x5da904 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2a4a, 6) (ram, 0xcc2a4c, 4), (ram, 0xcc2a4a, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x5da904 | 167 |
| expr_335 | ExprNode | (ram, 0xcc2a48, 8) (ram, 0xcc2a4a, 6), (ram, 0xcc2a48, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x5da904 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2a48, 2) (const, 0x0, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x5da904 | 169 |
| expr_339 | ExprNode | (ram, 0xcc2a4a, 2) (const, 0x0, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x5da904 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2a4c, 2) (const, 0x0, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5da904 | 171 |
| expr_343 | ExprNode | (ram, 0xcc2a4e, 2) (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x5da904 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2a54, 4) (ram, 0xcc2a56, 2), (ram, 0xcc2a54, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x5da904 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2a52, 6) (ram, 0xcc2a54, 4), (ram, 0xcc2a52, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x5da904 | 174 |
| expr_349 | ExprNode | (ram, 0xcc2a50, 8) (ram, 0xcc2a52, 6), (ram, 0xcc2a50, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x5da904 | 175 |
| expr_351 | ExprNode | (ram, 0xcc2a50, 2) (const, 0x0, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x5da904 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2a52, 2) (const, 0x0, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x5da904 | 177 |
| expr_355 | ExprNode | (ram, 0xcc2a54, 2) (const, 0x0, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x5da904 | 178 |
| expr_357 | ExprNode | (ram, 0xcc2a56, 2) (const, 0x0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x5da908 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2a44, 4) (ram, 0xcc2a46, 2), (ram, 0xcc2a44, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x5da908 | 180 |
| expr_361 | ExprNode | (ram, 0xcc2a40, 8) (ram, 0xcc2a44, 4), (ram, 0xcc2a40, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5da908 | 181 |
| expr_363 | ExprNode | (ram, 0xcc2a40, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5da908 | 182 |
| expr_365 | ExprNode | (ram, 0xcc2a44, 2) (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x5da908 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2a46, 2) (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x5da90c | 184 |
| expr_369 | ExprNode | (ram, 0xcc2af2, 2) (ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5da90c | 185 |
| expr_371 | ExprNode | (ram, 0xcc2af0, 4) (ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x5da90c | 186 |
| expr_373 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x5da90c | 187 |
| expr_375 | ExprNode | (ram, 0xcc2aee, 2) (const, 0x0, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x5da90c | 188 |
| expr_377 | ExprNode | (ram, 0xcc2af0, 2) (const, 0x0, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x5da90c | 189 |
| expr_379 | ExprNode | (ram, 0xcc2af2, 1) (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5da90c | 190 |
| expr_381 | ExprNode | (ram, 0xcc2af3, 1) (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5da910 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2af4, 2) (const, 0x0, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x5da910 | 192 |
| expr_385 | ExprNode | (ram, 0xcc2af6, 6) (const, 0x0, 6) | — | — |
| stmt_386 | StmtNode | assignment | 0x5da914 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5da914 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2b20, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5da914 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2b24, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5da918 | 196 |
| expr_393 | ExprNode | (ram, 0xcc2b18, 5) (const, 0x0, 5) | — | — |
| stmt_394 | StmtNode | assignment | 0x5da918 | 197 |
| expr_395 | ExprNode | (ram, 0xcc2b1d, 3) (const, 0x0, 3) | — | — |
| stmt_396 | StmtNode | assignment | 0x5da918 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2b13, 5) (ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5da918 | 199 |
| expr_399 | ExprNode | (ram, 0xcc2b12, 6) (ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5da918 | 200 |
| expr_401 | ExprNode | (ram, 0xcc2b11, 7) (ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5da918 | 201 |
| expr_403 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5da918 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2b10, 1) (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5da918 | 203 |
| expr_407 | ExprNode | (ram, 0xcc2b11, 1) (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5da918 | 204 |
| expr_409 | ExprNode | (ram, 0xcc2b12, 1) (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5da918 | 205 |
| expr_411 | ExprNode | (ram, 0xcc2b13, 1) (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5da918 | 206 |
| expr_413 | ExprNode | (ram, 0xcc2b14, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5da91c | 207 |
| expr_415 | ExprNode | (ram, 0xcc2b0e, 2) (ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5da91c | 208 |
| expr_417 | ExprNode | (ram, 0xcc2b0d, 3) (ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5da91c | 209 |
| expr_419 | ExprNode | (ram, 0xcc2b0c, 4) (ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5da91c | 210 |
| expr_421 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5da91c | 211 |
| expr_423 | ExprNode | (ram, 0xcc2b08, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5da91c | 212 |
| expr_425 | ExprNode | (ram, 0xcc2b0c, 1) (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5da91c | 213 |
| expr_427 | ExprNode | (ram, 0xcc2b0d, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5da91c | 214 |
| expr_429 | ExprNode | (ram, 0xcc2b0e, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5da91c | 215 |
| expr_431 | ExprNode | (ram, 0xcc2b0f, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | call | 0x5da920 | 216 |
| expr_433 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000084, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x5da920 | 217 |
| expr_435 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x8d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5da920 | 218 |
| expr_437 | ExprNode | (ram, 0xcc2991, 1) (ram, 0xcc2991, 1), (const, 0x8d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5da920 | 219 |
| expr_439 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x8d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5da920 | 220 |
| expr_441 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x8d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5da920 | 221 |
| expr_443 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x8d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5da920 | 222 |
| expr_445 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x8d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5da920 | 223 |
| expr_447 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x8d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5da920 | 224 |
| expr_449 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x8d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5da920 | 225 |
| expr_451 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x8d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5da920 | 226 |
| expr_453 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x8d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5da920 | 227 |
| expr_455 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x8d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5da920 | 228 |
| expr_457 | ExprNode | (ram, 0xcc2a40, 8) (ram, 0xcc2a40, 8), (const, 0x8d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5da920 | 229 |
| expr_459 | ExprNode | (ram, 0xcc2a48, 8) (ram, 0xcc2a48, 8), (const, 0x8d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5da920 | 230 |
| expr_461 | ExprNode | (ram, 0xcc2a50, 8) (ram, 0xcc2a50, 8), (const, 0x8d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5da920 | 231 |
| expr_463 | ExprNode | (ram, 0xcc2a58, 4) (ram, 0xcc2a58, 4), (const, 0x8d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5da920 | 232 |
| expr_465 | ExprNode | (ram, 0xcc2aec, 1) (ram, 0xcc2aec, 1), (const, 0x8d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5da920 | 233 |
| expr_467 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0x8d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5da920 | 234 |
| expr_469 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0x8d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5da920 | 235 |
| expr_471 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0x8d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5da920 | 236 |
| expr_473 | ExprNode | (ram, 0xcc2afd, 1) (ram, 0xcc2afd, 1), (const, 0x8d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5da920 | 237 |
| expr_475 | ExprNode | (ram, 0xcc2afe, 2) (ram, 0xcc2afe, 2), (const, 0x8d, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5da920 | 238 |
| expr_477 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0x8d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5da920 | 239 |
| expr_479 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0x8d, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5da920 | 240 |
| expr_481 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0x8d, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5da920 | 241 |
| expr_483 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0x8d, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5da920 | 242 |
| expr_485 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0x8d, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5da920 | 243 |
| expr_487 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0x8d, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5da920 | 244 |
| expr_489 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0x8d, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5da920 | 245 |
| expr_491 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0x8d, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x5da920 | 246 |
| expr_493 | ExprNode | (ram, 0xcc2b98, 4) (ram, 0xcc2b98, 4), (const, 0x8d, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x5da920 | 247 |
| expr_495 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0x8d, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x5da920 | 248 |
| expr_497 | ExprNode | (ram, 0xcc2ba4, 8) (ram, 0xcc2ba4, 8), (const, 0x8d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5da8ac | (ram, 0x31fff0, 8)((unique, 0x10000064, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000064, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x5da8ac | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x1a, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x1a, 4) | inferred |
| 2 | 0x5da8ac | (ram, 0xcc2991, 1) = indirect((ram, 0xcc2991, 1), (const, 0x1a, 4)) | (ram, 0xcc2991, 1) | (ram, 0xcc2991, 1), (const, 0x1a, 4) | inferred |
| 3 | 0x5da8ac | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x1a, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x5da8ac | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x1a, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x1a, 4) | inferred |
| 5 | 0x5da8ac | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x1a, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x1a, 4) | inferred |
| 6 | 0x5da8ac | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x1a, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x5da8ac | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x1a, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x1a, 4) | inferred |
| 8 | 0x5da8ac | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x1a, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x1a, 4) | inferred |
| 9 | 0x5da8ac | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x1a, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x1a, 4) | inferred |
| 10 | 0x5da8ac | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x1a, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x1a, 4) | inferred |
| 11 | 0x5da8ac | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x1a, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x1a, 4) | inferred |
| 12 | 0x5da8ac | (ram, 0xcc2a40, 8) = indirect((ram, 0xcc2a40, 8), (const, 0x1a, 4)) | (ram, 0xcc2a40, 8) | (ram, 0xcc2a40, 8), (const, 0x1a, 4) | inferred |
| 13 | 0x5da8ac | (ram, 0xcc2a48, 8) = indirect((ram, 0xcc2a48, 8), (const, 0x1a, 4)) | (ram, 0xcc2a48, 8) | (ram, 0xcc2a48, 8), (const, 0x1a, 4) | inferred |
| 14 | 0x5da8ac | (ram, 0xcc2a50, 8) = indirect((ram, 0xcc2a50, 8), (const, 0x1a, 4)) | (ram, 0xcc2a50, 8) | (ram, 0xcc2a50, 8), (const, 0x1a, 4) | inferred |
| 15 | 0x5da8ac | (ram, 0xcc2a58, 4) = indirect((ram, 0xcc2a58, 4), (const, 0x1a, 4)) | (ram, 0xcc2a58, 4) | (ram, 0xcc2a58, 4), (const, 0x1a, 4) | inferred |
| 16 | 0x5da8ac | (ram, 0xcc2aec, 1) = indirect((ram, 0xcc2aec, 1), (const, 0x1a, 4)) | (ram, 0xcc2aec, 1) | (ram, 0xcc2aec, 1), (const, 0x1a, 4) | inferred |
| 17 | 0x5da8ac | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0x1a, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0x1a, 4) | inferred |
| 18 | 0x5da8ac | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0x1a, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0x1a, 4) | inferred |
| 19 | 0x5da8ac | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0x1a, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0x1a, 4) | inferred |
| 20 | 0x5da8ac | (ram, 0xcc2afd, 1) = indirect((ram, 0xcc2afd, 1), (const, 0x1a, 4)) | (ram, 0xcc2afd, 1) | (ram, 0xcc2afd, 1), (const, 0x1a, 4) | inferred |
| 21 | 0x5da8ac | (ram, 0xcc2afe, 2) = indirect((ram, 0xcc2afe, 2), (const, 0x1a, 4)) | (ram, 0xcc2afe, 2) | (ram, 0xcc2afe, 2), (const, 0x1a, 4) | inferred |
| 22 | 0x5da8ac | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0x1a, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0x1a, 4) | inferred |
| 23 | 0x5da8ac | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0x1a, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0x1a, 4) | inferred |
| 24 | 0x5da8ac | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0x1a, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0x1a, 4) | inferred |
| 25 | 0x5da8ac | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0x1a, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0x1a, 4) | inferred |
| 26 | 0x5da8ac | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0x1a, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0x1a, 4) | inferred |
| 27 | 0x5da8ac | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0x1a, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0x1a, 4) | inferred |
| 28 | 0x5da8ac | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0x1a, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0x1a, 4) | inferred |
| 29 | 0x5da8ac | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0x1a, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0x1a, 4) | inferred |
| 30 | 0x5da8ac | (ram, 0xcc2b98, 4) = indirect((ram, 0xcc2b98, 4), (const, 0x1a, 4)) | (ram, 0xcc2b98, 4) | (ram, 0xcc2b98, 4), (const, 0x1a, 4) | inferred |
| 31 | 0x5da8ac | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0x1a, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0x1a, 4) | inferred |
| 32 | 0x5da8ac | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0x1a, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0x1a, 4) | inferred |
| 33 | 0x5da8ac | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0x1a, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0x1a, 4) | inferred |
| 34 | 0x5da8ac | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0x1a, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0x1a, 4) | inferred |
| 35 | 0x5da8ac | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0x1a, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0x1a, 4) | inferred |
| 36 | 0x5da8ac | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0x1a, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0x1a, 4) | inferred |
| 37 | 0x5da8ac | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0x1a, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0x1a, 4) | inferred |
| 38 | 0x5da8ac | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0x1a, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0x1a, 4) | inferred |
| 39 | 0x5da8ac | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0x1a, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0x1a, 4) | inferred |
| 40 | 0x5da8ac | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0x1a, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0x1a, 4) | inferred |
| 41 | 0x5da8ac | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0x1a, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0x1a, 4) | inferred |
| 42 | 0x5da8ac | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0x1a, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0x1a, 4) | inferred |
| 43 | 0x5da8ac | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0x1a, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0x1a, 4) | inferred |
| 44 | 0x5da8ac | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0x1a, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0x1a, 4) | inferred |
| 45 | 0x5da8ac | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0x1a, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0x1a, 4) | inferred |
| 46 | 0x5da8ac | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0x1a, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0x1a, 4) | inferred |
| 47 | 0x5da8ac | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0x1a, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0x1a, 4) | inferred |
| 48 | 0x5da8ac | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0x1a, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0x1a, 4) | inferred |
| 49 | 0x5da8ac | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0x1a, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0x1a, 4) | inferred |
| 50 | 0x5da8ac | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 51 | 0x5da8bc | (ram, 0x31fff0, 8)((unique, 0x10000074, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000074, 8), (const, 0x0, 4), (cons... | inferred |
| 52 | 0x5da8bc | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x26, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x26, 4) | inferred |
| 53 | 0x5da8bc | (ram, 0xcc2991, 1) = indirect((ram, 0xcc2991, 1), (const, 0x26, 4)) | (ram, 0xcc2991, 1) | (ram, 0xcc2991, 1), (const, 0x26, 4) | inferred |
| 54 | 0x5da8bc | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x26, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x26, 4) | inferred |
| 55 | 0x5da8bc | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x26, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x26, 4) | inferred |
| 56 | 0x5da8bc | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x26, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x26, 4) | inferred |
| 57 | 0x5da8bc | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x26, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x26, 4) | inferred |
| 58 | 0x5da8bc | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x26, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x26, 4) | inferred |
| 59 | 0x5da8bc | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x26, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x26, 4) | inferred |
| 60 | 0x5da8bc | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x26, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x26, 4) | inferred |
| 61 | 0x5da8bc | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x26, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x26, 4) | inferred |
| 62 | 0x5da8bc | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x26, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x26, 4) | inferred |
| 63 | 0x5da8bc | (ram, 0xcc2a40, 8) = indirect((ram, 0xcc2a40, 8), (const, 0x26, 4)) | (ram, 0xcc2a40, 8) | (ram, 0xcc2a40, 8), (const, 0x26, 4) | inferred |
| 64 | 0x5da8bc | (ram, 0xcc2a48, 8) = indirect((ram, 0xcc2a48, 8), (const, 0x26, 4)) | (ram, 0xcc2a48, 8) | (ram, 0xcc2a48, 8), (const, 0x26, 4) | inferred |
| 65 | 0x5da8bc | (ram, 0xcc2a50, 8) = indirect((ram, 0xcc2a50, 8), (const, 0x26, 4)) | (ram, 0xcc2a50, 8) | (ram, 0xcc2a50, 8), (const, 0x26, 4) | inferred |
| 66 | 0x5da8bc | (ram, 0xcc2a58, 4) = indirect((ram, 0xcc2a58, 4), (const, 0x26, 4)) | (ram, 0xcc2a58, 4) | (ram, 0xcc2a58, 4), (const, 0x26, 4) | inferred |
| 67 | 0x5da8bc | (ram, 0xcc2aec, 1) = indirect((ram, 0xcc2aec, 1), (const, 0x26, 4)) | (ram, 0xcc2aec, 1) | (ram, 0xcc2aec, 1), (const, 0x26, 4) | inferred |
| 68 | 0x5da8bc | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0x26, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0x26, 4) | inferred |
| 69 | 0x5da8bc | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0x26, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0x26, 4) | inferred |
| 70 | 0x5da8bc | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0x26, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0x26, 4) | inferred |
| 71 | 0x5da8bc | (ram, 0xcc2afd, 1) = indirect((ram, 0xcc2afd, 1), (const, 0x26, 4)) | (ram, 0xcc2afd, 1) | (ram, 0xcc2afd, 1), (const, 0x26, 4) | inferred |
| 72 | 0x5da8bc | (ram, 0xcc2afe, 2) = indirect((ram, 0xcc2afe, 2), (const, 0x26, 4)) | (ram, 0xcc2afe, 2) | (ram, 0xcc2afe, 2), (const, 0x26, 4) | inferred |
| 73 | 0x5da8bc | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0x26, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0x26, 4) | inferred |
| 74 | 0x5da8bc | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0x26, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0x26, 4) | inferred |
| 75 | 0x5da8bc | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0x26, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0x26, 4) | inferred |
| 76 | 0x5da8bc | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0x26, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0x26, 4) | inferred |
| 77 | 0x5da8bc | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0x26, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0x26, 4) | inferred |
| 78 | 0x5da8bc | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0x26, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0x26, 4) | inferred |
| 79 | 0x5da8bc | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0x26, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0x26, 4) | inferred |
| 80 | 0x5da8bc | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0x26, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0x26, 4) | inferred |
| 81 | 0x5da8bc | (ram, 0xcc2b98, 4) = indirect((ram, 0xcc2b98, 4), (const, 0x26, 4)) | (ram, 0xcc2b98, 4) | (ram, 0xcc2b98, 4), (const, 0x26, 4) | inferred |
| 82 | 0x5da8bc | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0x26, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0x26, 4) | inferred |
| 83 | 0x5da8bc | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0x26, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0x26, 4) | inferred |
| 84 | 0x5da8bc | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0x26, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0x26, 4) | inferred |
| 85 | 0x5da8bc | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0x26, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0x26, 4) | inferred |
| 86 | 0x5da8bc | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0x26, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0x26, 4) | inferred |
| 87 | 0x5da8bc | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0x26, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0x26, 4) | inferred |
| 88 | 0x5da8bc | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0x26, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0x26, 4) | inferred |
| 89 | 0x5da8bc | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0x26, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0x26, 4) | inferred |
| 90 | 0x5da8bc | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0x26, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0x26, 4) | inferred |
| 91 | 0x5da8bc | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0x26, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0x26, 4) | inferred |
| 92 | 0x5da8bc | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0x26, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0x26, 4) | inferred |
| 93 | 0x5da8bc | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0x26, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0x26, 4) | inferred |
| 94 | 0x5da8bc | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0x26, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0x26, 4) | inferred |
| 95 | 0x5da8bc | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0x26, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0x26, 4) | inferred |
| 96 | 0x5da8bc | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0x26, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0x26, 4) | inferred |
| 97 | 0x5da8bc | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0x26, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0x26, 4) | inferred |
| 98 | 0x5da8bc | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0x26, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0x26, 4) | inferred |
| 99 | 0x5da8bc | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0x26, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0x26, 4) | inferred |
| 100 | 0x5da8bc | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0x26, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0x26, 4) | inferred |
| 101 | 0x5da8bc | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 102 | 0x5da8bc | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x7c, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x7c, 8) | inferred |
| 103 | 0x5da8cc | (ram, 0xcc2aec, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2aec, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x5da8d0 | (ram, 0xcc2afd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2afd, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x5da8d4 | (ram, 0xcc2afe, 2) = piece((ram, 0xcc2aff, 1), (ram, 0xcc2afe, 1)) | (ram, 0xcc2afe, 2) | (ram, 0xcc2aff, 1), (ram, 0xcc2afe, 1) | inferred |
| 106 | 0x5da8d4 | (ram, 0xcc2afe, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2afe, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x5da8d4 | (ram, 0xcc2aff, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2aff, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x5da8d8 | (ram, 0xcc2b02, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b02, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x5da8dc | (ram, 0xcc2b29, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b29, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x5da8e0 | (ram, 0xcc2b2a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b2a, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x5da8e4 | (ram, 0x31fff0, 8)((unique, 0x10000094, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000094, 8), (const, 0x0, 4), (cons... | inferred |
| 112 | 0x5da8e4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x4a, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x4a, 4) | inferred |
| 113 | 0x5da8e4 | (ram, 0xcc2991, 1) = indirect((ram, 0xcc2991, 1), (const, 0x4a, 4)) | (ram, 0xcc2991, 1) | (ram, 0xcc2991, 1), (const, 0x4a, 4) | inferred |
| 114 | 0x5da8e4 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x4a, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x4a, 4) | inferred |
| 115 | 0x5da8e4 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x4a, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x4a, 4) | inferred |
| 116 | 0x5da8e4 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x4a, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x4a, 4) | inferred |
| 117 | 0x5da8e4 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x4a, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x4a, 4) | inferred |
| 118 | 0x5da8e4 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x4a, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x4a, 4) | inferred |
| 119 | 0x5da8e4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x4a, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x4a, 4) | inferred |
| 120 | 0x5da8e4 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x4a, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x4a, 4) | inferred |
| 121 | 0x5da8e4 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x4a, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x4a, 4) | inferred |
| 122 | 0x5da8e4 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x4a, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x4a, 4) | inferred |
| 123 | 0x5da8e4 | (ram, 0xcc2a40, 8) = indirect((ram, 0xcc2a40, 8), (const, 0x4a, 4)) | (ram, 0xcc2a40, 8) | (ram, 0xcc2a40, 8), (const, 0x4a, 4) | inferred |
| 124 | 0x5da8e4 | (ram, 0xcc2a48, 8) = indirect((ram, 0xcc2a48, 8), (const, 0x4a, 4)) | (ram, 0xcc2a48, 8) | (ram, 0xcc2a48, 8), (const, 0x4a, 4) | inferred |
| 125 | 0x5da8e4 | (ram, 0xcc2a50, 8) = indirect((ram, 0xcc2a50, 8), (const, 0x4a, 4)) | (ram, 0xcc2a50, 8) | (ram, 0xcc2a50, 8), (const, 0x4a, 4) | inferred |
| 126 | 0x5da8e4 | (ram, 0xcc2a58, 4) = indirect((ram, 0xcc2a58, 4), (const, 0x4a, 4)) | (ram, 0xcc2a58, 4) | (ram, 0xcc2a58, 4), (const, 0x4a, 4) | inferred |
| 127 | 0x5da8e4 | (ram, 0xcc2aec, 1) = indirect((ram, 0xcc2aec, 1), (const, 0x4a, 4)) | (ram, 0xcc2aec, 1) | (ram, 0xcc2aec, 1), (const, 0x4a, 4) | inferred |
| 128 | 0x5da8e4 | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0x4a, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0x4a, 4) | inferred |
| 129 | 0x5da8e4 | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0x4a, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0x4a, 4) | inferred |
| 130 | 0x5da8e4 | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0x4a, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0x4a, 4) | inferred |
| 131 | 0x5da8e4 | (ram, 0xcc2afd, 1) = indirect((ram, 0xcc2afd, 1), (const, 0x4a, 4)) | (ram, 0xcc2afd, 1) | (ram, 0xcc2afd, 1), (const, 0x4a, 4) | inferred |
| 132 | 0x5da8e4 | (ram, 0xcc2afe, 2) = indirect((ram, 0xcc2afe, 2), (const, 0x4a, 4)) | (ram, 0xcc2afe, 2) | (ram, 0xcc2afe, 2), (const, 0x4a, 4) | inferred |
| 133 | 0x5da8e4 | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0x4a, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0x4a, 4) | inferred |
| 134 | 0x5da8e4 | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0x4a, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0x4a, 4) | inferred |
| 135 | 0x5da8e4 | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0x4a, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0x4a, 4) | inferred |
| 136 | 0x5da8e4 | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0x4a, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0x4a, 4) | inferred |
| 137 | 0x5da8e4 | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0x4a, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0x4a, 4) | inferred |
| 138 | 0x5da8e4 | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0x4a, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0x4a, 4) | inferred |
| 139 | 0x5da8e4 | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0x4a, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0x4a, 4) | inferred |
| 140 | 0x5da8e4 | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0x4a, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0x4a, 4) | inferred |
| 141 | 0x5da8e4 | (ram, 0xcc2b98, 4) = indirect((ram, 0xcc2b98, 4), (const, 0x4a, 4)) | (ram, 0xcc2b98, 4) | (ram, 0xcc2b98, 4), (const, 0x4a, 4) | inferred |
| 142 | 0x5da8e4 | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0x4a, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0x4a, 4) | inferred |
| 143 | 0x5da8e4 | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0x4a, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0x4a, 4) | inferred |
| 144 | 0x5da8e4 | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0x4a, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0x4a, 4) | inferred |
| 145 | 0x5da8e4 | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0x4a, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0x4a, 4) | inferred |
| 146 | 0x5da8e4 | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0x4a, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0x4a, 4) | inferred |
| 147 | 0x5da8e4 | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0x4a, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0x4a, 4) | inferred |
| 148 | 0x5da8e4 | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0x4a, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0x4a, 4) | inferred |
| 149 | 0x5da8e4 | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0x4a, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0x4a, 4) | inferred |
| 150 | 0x5da8e4 | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0x4a, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0x4a, 4) | inferred |
| 151 | 0x5da8e4 | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0x4a, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0x4a, 4) | inferred |
| 152 | 0x5da8e4 | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0x4a, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0x4a, 4) | inferred |
| 153 | 0x5da8e4 | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0x4a, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0x4a, 4) | inferred |
| 154 | 0x5da8e4 | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0x4a, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0x4a, 4) | inferred |
| 155 | 0x5da8e4 | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0x4a, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0x4a, 4) | inferred |
| 156 | 0x5da8e4 | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0x4a, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0x4a, 4) | inferred |
| 157 | 0x5da8e4 | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0x4a, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0x4a, 4) | inferred |
| 158 | 0x5da8e4 | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0x4a, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0x4a, 4) | inferred |
| 159 | 0x5da8e4 | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0x4a, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0x4a, 4) | inferred |
| 160 | 0x5da8e4 | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0x4a, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0x4a, 4) | inferred |
| 161 | 0x5da8e4 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 162 | 0x5da8e4 | (unique, 0x100000a4, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x158, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x158, 8) | inferred |
| 163 | 0x5da8e4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x7c, 8)) | (unique, 0x10000094, 8) | (unique, 0x100000a4, 8), (const, 0x7c, 8) | inferred |
| 164 | 0x5da900 | (ram, 0xcc2a58, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2a58, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x5da904 | (ram, 0xcc2a4c, 4) = piece((ram, 0xcc2a4e, 2), (ram, 0xcc2a4c, 2)) | (ram, 0xcc2a4c, 4) | (ram, 0xcc2a4e, 2), (ram, 0xcc2a4c, 2) | inferred |
| 166 | 0x5da904 | (ram, 0xcc2a4a, 6) = piece((ram, 0xcc2a4c, 4), (ram, 0xcc2a4a, 2)) | (ram, 0xcc2a4a, 6) | (ram, 0xcc2a4c, 4), (ram, 0xcc2a4a, 2) | inferred |
| 167 | 0x5da904 | (ram, 0xcc2a48, 8) = piece((ram, 0xcc2a4a, 6), (ram, 0xcc2a48, 2)) | (ram, 0xcc2a48, 8) | (ram, 0xcc2a4a, 6), (ram, 0xcc2a48, 2) | inferred |
| 168 | 0x5da904 | (ram, 0xcc2a48, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a48, 2) | (const, 0x0, 2) | inferred |
| 169 | 0x5da904 | (ram, 0xcc2a4a, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a4a, 2) | (const, 0x0, 2) | inferred |
| 170 | 0x5da904 | (ram, 0xcc2a4c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a4c, 2) | (const, 0x0, 2) | inferred |
| 171 | 0x5da904 | (ram, 0xcc2a4e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a4e, 2) | (const, 0x0, 2) | inferred |
| 172 | 0x5da904 | (ram, 0xcc2a54, 4) = piece((ram, 0xcc2a56, 2), (ram, 0xcc2a54, 2)) | (ram, 0xcc2a54, 4) | (ram, 0xcc2a56, 2), (ram, 0xcc2a54, 2) | inferred |
| 173 | 0x5da904 | (ram, 0xcc2a52, 6) = piece((ram, 0xcc2a54, 4), (ram, 0xcc2a52, 2)) | (ram, 0xcc2a52, 6) | (ram, 0xcc2a54, 4), (ram, 0xcc2a52, 2) | inferred |
| 174 | 0x5da904 | (ram, 0xcc2a50, 8) = piece((ram, 0xcc2a52, 6), (ram, 0xcc2a50, 2)) | (ram, 0xcc2a50, 8) | (ram, 0xcc2a52, 6), (ram, 0xcc2a50, 2) | inferred |
| 175 | 0x5da904 | (ram, 0xcc2a50, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a50, 2) | (const, 0x0, 2) | inferred |
| 176 | 0x5da904 | (ram, 0xcc2a52, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a52, 2) | (const, 0x0, 2) | inferred |
| 177 | 0x5da904 | (ram, 0xcc2a54, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a54, 2) | (const, 0x0, 2) | inferred |
| 178 | 0x5da904 | (ram, 0xcc2a56, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a56, 2) | (const, 0x0, 2) | inferred |
| 179 | 0x5da908 | (ram, 0xcc2a44, 4) = piece((ram, 0xcc2a46, 2), (ram, 0xcc2a44, 2)) | (ram, 0xcc2a44, 4) | (ram, 0xcc2a46, 2), (ram, 0xcc2a44, 2) | inferred |
| 180 | 0x5da908 | (ram, 0xcc2a40, 8) = piece((ram, 0xcc2a44, 4), (ram, 0xcc2a40, 4)) | (ram, 0xcc2a40, 8) | (ram, 0xcc2a44, 4), (ram, 0xcc2a40, 4) | inferred |
| 181 | 0x5da908 | (ram, 0xcc2a40, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2a40, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x5da908 | (ram, 0xcc2a44, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a44, 2) | (const, 0x0, 2) | inferred |
| 183 | 0x5da908 | (ram, 0xcc2a46, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2a46, 2) | (const, 0x0, 2) | inferred |
| 184 | 0x5da90c | (ram, 0xcc2af2, 2) = piece((ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1)) | (ram, 0xcc2af2, 2) | (ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1) | inferred |
| 185 | 0x5da90c | (ram, 0xcc2af0, 4) = piece((ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2)) | (ram, 0xcc2af0, 4) | (ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2) | inferred |
| 186 | 0x5da90c | (ram, 0xcc2aee, 6) = piece((ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2) | inferred |
| 187 | 0x5da90c | (ram, 0xcc2aee, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2aee, 2) | (const, 0x0, 2) | inferred |
| 188 | 0x5da90c | (ram, 0xcc2af0, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2af0, 2) | (const, 0x0, 2) | inferred |
| 189 | 0x5da90c | (ram, 0xcc2af2, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2af2, 1) | (const, 0x0, 1) | inferred |
| 190 | 0x5da90c | (ram, 0xcc2af3, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2af3, 1) | (const, 0x0, 1) | inferred |
| 191 | 0x5da910 | (ram, 0xcc2af4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2af4, 2) | (const, 0x0, 2) | inferred |
| 192 | 0x5da910 | (ram, 0xcc2af6, 6) = copy((const, 0x0, 6)) | (ram, 0xcc2af6, 6) | (const, 0x0, 6) | inferred |
| 193 | 0x5da914 | (ram, 0xcc2b20, 5) = piece((ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4) | inferred |
| 194 | 0x5da914 | (ram, 0xcc2b20, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2b20, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x5da914 | (ram, 0xcc2b24, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b24, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x5da918 | (ram, 0xcc2b18, 5) = copy((const, 0x0, 5)) | (ram, 0xcc2b18, 5) | (const, 0x0, 5) | inferred |
| 197 | 0x5da918 | (ram, 0xcc2b1d, 3) = copy((const, 0x0, 3)) | (ram, 0xcc2b1d, 3) | (const, 0x0, 3) | inferred |
| 198 | 0x5da918 | (ram, 0xcc2b13, 5) = piece((ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1)) | (ram, 0xcc2b13, 5) | (ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1) | inferred |
| 199 | 0x5da918 | (ram, 0xcc2b12, 6) = piece((ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1)) | (ram, 0xcc2b12, 6) | (ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1) | inferred |
| 200 | 0x5da918 | (ram, 0xcc2b11, 7) = piece((ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1)) | (ram, 0xcc2b11, 7) | (ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1) | inferred |
| 201 | 0x5da918 | (ram, 0xcc2b10, 8) = piece((ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1) | inferred |
| 202 | 0x5da918 | (ram, 0xcc2b10, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b10, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x5da918 | (ram, 0xcc2b11, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b11, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x5da918 | (ram, 0xcc2b12, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b12, 1) | (const, 0x0, 1) | inferred |
| 205 | 0x5da918 | (ram, 0xcc2b13, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b13, 1) | (const, 0x0, 1) | inferred |
| 206 | 0x5da918 | (ram, 0xcc2b14, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2b14, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x5da91c | (ram, 0xcc2b0e, 2) = piece((ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1)) | (ram, 0xcc2b0e, 2) | (ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1) | inferred |
| 208 | 0x5da91c | (ram, 0xcc2b0d, 3) = piece((ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1)) | (ram, 0xcc2b0d, 3) | (ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1) | inferred |
| 209 | 0x5da91c | (ram, 0xcc2b0c, 4) = piece((ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1)) | (ram, 0xcc2b0c, 4) | (ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1) | inferred |
| 210 | 0x5da91c | (ram, 0xcc2b08, 8) = piece((ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4) | inferred |
| 211 | 0x5da91c | (ram, 0xcc2b08, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2b08, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x5da91c | (ram, 0xcc2b0c, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0c, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x5da91c | (ram, 0xcc2b0d, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0d, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x5da91c | (ram, 0xcc2b0e, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0e, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x5da91c | (ram, 0xcc2b0f, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0f, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x5da920 | (ram, 0x31fff0, 8)((unique, 0x10000084, 8), (const, 0x0, 4), (const, 0x6c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000084, 8), (const, 0x0, 4), (cons... | inferred |
| 217 | 0x5da920 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x8d, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x8d, 4) | inferred |
| 218 | 0x5da920 | (ram, 0xcc2991, 1) = indirect((ram, 0xcc2991, 1), (const, 0x8d, 4)) | (ram, 0xcc2991, 1) | (ram, 0xcc2991, 1), (const, 0x8d, 4) | inferred |
| 219 | 0x5da920 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x8d, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x8d, 4) | inferred |
| 220 | 0x5da920 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x8d, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x8d, 4) | inferred |
| 221 | 0x5da920 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x8d, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x8d, 4) | inferred |
| 222 | 0x5da920 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x8d, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x8d, 4) | inferred |
| 223 | 0x5da920 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x8d, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x8d, 4) | inferred |
| 224 | 0x5da920 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x8d, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x8d, 4) | inferred |
| 225 | 0x5da920 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x8d, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x8d, 4) | inferred |
| 226 | 0x5da920 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x8d, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x8d, 4) | inferred |
| 227 | 0x5da920 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x8d, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x8d, 4) | inferred |
| 228 | 0x5da920 | (ram, 0xcc2a40, 8) = indirect((ram, 0xcc2a40, 8), (const, 0x8d, 4)) | (ram, 0xcc2a40, 8) | (ram, 0xcc2a40, 8), (const, 0x8d, 4) | inferred |
| 229 | 0x5da920 | (ram, 0xcc2a48, 8) = indirect((ram, 0xcc2a48, 8), (const, 0x8d, 4)) | (ram, 0xcc2a48, 8) | (ram, 0xcc2a48, 8), (const, 0x8d, 4) | inferred |
| 230 | 0x5da920 | (ram, 0xcc2a50, 8) = indirect((ram, 0xcc2a50, 8), (const, 0x8d, 4)) | (ram, 0xcc2a50, 8) | (ram, 0xcc2a50, 8), (const, 0x8d, 4) | inferred |
| 231 | 0x5da920 | (ram, 0xcc2a58, 4) = indirect((ram, 0xcc2a58, 4), (const, 0x8d, 4)) | (ram, 0xcc2a58, 4) | (ram, 0xcc2a58, 4), (const, 0x8d, 4) | inferred |
| 232 | 0x5da920 | (ram, 0xcc2aec, 1) = indirect((ram, 0xcc2aec, 1), (const, 0x8d, 4)) | (ram, 0xcc2aec, 1) | (ram, 0xcc2aec, 1), (const, 0x8d, 4) | inferred |
| 233 | 0x5da920 | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0x8d, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0x8d, 4) | inferred |
| 234 | 0x5da920 | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0x8d, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0x8d, 4) | inferred |
| 235 | 0x5da920 | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0x8d, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0x8d, 4) | inferred |
| 236 | 0x5da920 | (ram, 0xcc2afd, 1) = indirect((ram, 0xcc2afd, 1), (const, 0x8d, 4)) | (ram, 0xcc2afd, 1) | (ram, 0xcc2afd, 1), (const, 0x8d, 4) | inferred |
| 237 | 0x5da920 | (ram, 0xcc2afe, 2) = indirect((ram, 0xcc2afe, 2), (const, 0x8d, 4)) | (ram, 0xcc2afe, 2) | (ram, 0xcc2afe, 2), (const, 0x8d, 4) | inferred |
| 238 | 0x5da920 | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0x8d, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0x8d, 4) | inferred |
| 239 | 0x5da920 | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0x8d, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0x8d, 4) | inferred |
| 240 | 0x5da920 | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0x8d, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0x8d, 4) | inferred |
| 241 | 0x5da920 | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0x8d, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0x8d, 4) | inferred |
| 242 | 0x5da920 | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0x8d, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0x8d, 4) | inferred |
| 243 | 0x5da920 | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0x8d, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0x8d, 4) | inferred |
| 244 | 0x5da920 | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0x8d, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0x8d, 4) | inferred |
| 245 | 0x5da920 | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0x8d, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0x8d, 4) | inferred |
| 246 | 0x5da920 | (ram, 0xcc2b98, 4) = indirect((ram, 0xcc2b98, 4), (const, 0x8d, 4)) | (ram, 0xcc2b98, 4) | (ram, 0xcc2b98, 4), (const, 0x8d, 4) | inferred |
| 247 | 0x5da920 | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0x8d, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0x8d, 4) | inferred |
| 248 | 0x5da920 | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0x8d, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0x8d, 4) | inferred |
| 249 | 0x5da920 | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0x8d, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0x8d, 4) | inferred |
| 250 | 0x5da920 | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0x8d, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0x8d, 4) | inferred |
| 251 | 0x5da920 | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0x8d, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0x8d, 4) | inferred |
| 252 | 0x5da920 | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0x8d, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0x8d, 4) | inferred |
| 253 | 0x5da920 | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0x8d, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0x8d, 4) | inferred |
| 254 | 0x5da920 | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0x8d, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0x8d, 4) | inferred |
| 255 | 0x5da920 | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0x8d, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0x8d, 4) | inferred |
| 256 | 0x5da920 | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0x8d, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0x8d, 4) | inferred |
| 257 | 0x5da920 | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0x8d, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0x8d, 4) | inferred |
| 258 | 0x5da920 | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0x8d, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0x8d, 4) | inferred |
| 259 | 0x5da920 | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0x8d, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0x8d, 4) | inferred |
| 260 | 0x5da920 | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0x8d, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0x8d, 4) | inferred |
| 261 | 0x5da920 | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0x8d, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0x8d, 4) | inferred |
| 262 | 0x5da920 | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0x8d, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0x8d, 4) | inferred |
| 263 | 0x5da920 | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0x8d, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0x8d, 4) | inferred |
| 264 | 0x5da920 | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0x8d, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0x8d, 4) | inferred |
| 265 | 0x5da920 | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0x8d, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0x8d, 4) | inferred |
| 266 | 0x5da920 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 267 | 0x5da920 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x14c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x14c, 8) | inferred |
| 268 | 0x5da930 | (ram, 0xcc29be, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29be, 1) | (const, 0x0, 1) | inferred |
| 269 | 0x5da934 | (ram, 0xcc29bc, 2) = piece((ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1) | inferred |
| 270 | 0x5da934 | (ram, 0xcc29bc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bc, 1) | (const, 0x0, 1) | inferred |
| 271 | 0x5da934 | (ram, 0xcc29bd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bd, 1) | (const, 0x0, 1) | inferred |
| 272 | 0x5da938 | (ram, 0xcc29ba, 2) = piece((ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 2) | (ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1) | inferred |
| 273 | 0x5da938 | (ram, 0xcc29b9, 3) = piece((ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 3) | (ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1) | inferred |
| 274 | 0x5da938 | (ram, 0xcc29b8, 4) = piece((ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1) | inferred |
| 275 | 0x5da938 | (ram, 0xcc29b8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b8, 1) | (const, 0x0, 1) | inferred |
| 276 | 0x5da938 | (ram, 0xcc29b9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b9, 1) | (const, 0x0, 1) | inferred |
| 277 | 0x5da938 | (ram, 0xcc29ba, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ba, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x5da938 | (ram, 0xcc29bb, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bb, 1) | (const, 0x0, 1) | inferred |
| 279 | 0x5da944 | (ram, 0xcc29d2, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d2, 1) | (const, 0x0, 1) | inferred |
| 280 | 0x5da948 | (ram, 0xcc29d0, 2) = piece((ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1) | inferred |
| 281 | 0x5da948 | (ram, 0xcc29d0, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d0, 1) | (const, 0x0, 1) | inferred |
| 282 | 0x5da948 | (ram, 0xcc29d1, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d1, 1) | (const, 0x0, 1) | inferred |
| 283 | 0x5da94c | (ram, 0xcc29ce, 2) = piece((ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 2) | (ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1) | inferred |
| 284 | 0x5da94c | (ram, 0xcc29cd, 3) = piece((ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 3) | (ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1) | inferred |
| 285 | 0x5da94c | (ram, 0xcc29cc, 4) = piece((ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1) | inferred |
| 286 | 0x5da94c | (ram, 0xcc29cc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cc, 1) | (const, 0x0, 1) | inferred |
| 287 | 0x5da94c | (ram, 0xcc29cd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cd, 1) | (const, 0x0, 1) | inferred |
| 288 | 0x5da94c | (ram, 0xcc29ce, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ce, 1) | (const, 0x0, 1) | inferred |
| 289 | 0x5da94c | (ram, 0xcc29cf, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cf, 1) | (const, 0x0, 1) | inferred |
| 290 | 0x5da958 | (ram, 0xcc2c44, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c44, 1) | (const, 0x0, 1) | inferred |
| 291 | 0x5da95c | (ram, 0xcc29a8, 2) = piece((ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1) | inferred |
| 292 | 0x5da95c | (ram, 0xcc29a8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a8, 1) | (const, 0x0, 1) | inferred |
| 293 | 0x5da95c | (ram, 0xcc29a9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a9, 1) | (const, 0x0, 1) | inferred |
| 294 | 0x5da960 | (ram, 0xcc29a6, 2) = piece((ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 2) | (ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1) | inferred |
| 295 | 0x5da960 | (ram, 0xcc29a5, 3) = piece((ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 3) | (ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1) | inferred |
| 296 | 0x5da960 | (ram, 0xcc29a4, 4) = piece((ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1) | inferred |
| 297 | 0x5da960 | (ram, 0xcc29a4, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a4, 1) | (const, 0x0, 1) | inferred |
| 298 | 0x5da960 | (ram, 0xcc29a5, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a5, 1) | (const, 0x0, 1) | inferred |
| 299 | 0x5da960 | (ram, 0xcc29a6, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a6, 1) | (const, 0x0, 1) | inferred |
| 300 | 0x5da960 | (ram, 0xcc29a7, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a7, 1) | (const, 0x0, 1) | inferred |
| 301 | 0x5da964 | (ram, 0xcc29aa, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29aa, 1) | (const, 0x0, 1) | inferred |
| 302 | 0x5da96c | (ram, 0xcc2bae, 6) = piece((ram, 0xcc2bb0, 4), (ram, 0xcc2bae, 2)) | (ram, 0xcc2bae, 6) | (ram, 0xcc2bb0, 4), (ram, 0xcc2bae, 2) | inferred |
| 303 | 0x5da96c | (ram, 0xcc2bac, 8) = piece((ram, 0xcc2bae, 6), (ram, 0xcc2bac, 2)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bae, 6), (ram, 0xcc2bac, 2) | inferred |
| 304 | 0x5da96c | (ram, 0xcc2bac, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2bac, 2) | (const, 0x0, 2) | inferred |
| 305 | 0x5da96c | (ram, 0xcc2bae, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2bae, 2) | (const, 0x0, 2) | inferred |
| 306 | 0x5da96c | (ram, 0xcc2bb0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2bb0, 4) | (const, 0x0, 4) | inferred |
| 307 | 0x5da974 | (ram, 0xcc2ba8, 4) = piece((ram, 0xcc2baa, 2), (ram, 0xcc2ba8, 2)) | (ram, 0xcc2ba8, 4) | (ram, 0xcc2baa, 2), (ram, 0xcc2ba8, 2) | inferred |
| 308 | 0x5da974 | (ram, 0xcc2ba6, 6) = piece((ram, 0xcc2ba8, 4), (ram, 0xcc2ba6, 2)) | (ram, 0xcc2ba6, 6) | (ram, 0xcc2ba8, 4), (ram, 0xcc2ba6, 2) | inferred |
| 309 | 0x5da974 | (ram, 0xcc2ba4, 8) = piece((ram, 0xcc2ba6, 6), (ram, 0xcc2ba4, 2)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba6, 6), (ram, 0xcc2ba4, 2) | inferred |
| 310 | 0x5da974 | (ram, 0xcc2ba4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba4, 2) | (const, 0x0, 2) | inferred |
| 311 | 0x5da974 | (ram, 0xcc2ba6, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba6, 2) | (const, 0x0, 2) | inferred |
| 312 | 0x5da974 | (ram, 0xcc2ba8, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba8, 2) | (const, 0x0, 2) | inferred |
| 313 | 0x5da974 | (ram, 0xcc2baa, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2baa, 2) | (const, 0x0, 2) | inferred |
| 314 | 0x5da97c | (ram, 0xcc2ba0, 4) = piece((ram, 0xcc2ba2, 2), (ram, 0xcc2ba0, 2)) | (ram, 0xcc2ba0, 4) | (ram, 0xcc2ba2, 2), (ram, 0xcc2ba0, 2) | inferred |
| 315 | 0x5da97c | (ram, 0xcc2b9e, 6) = piece((ram, 0xcc2ba0, 4), (ram, 0xcc2b9e, 2)) | (ram, 0xcc2b9e, 6) | (ram, 0xcc2ba0, 4), (ram, 0xcc2b9e, 2) | inferred |
| 316 | 0x5da97c | (ram, 0xcc2b9c, 8) = piece((ram, 0xcc2b9e, 6), (ram, 0xcc2b9c, 2)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9e, 6), (ram, 0xcc2b9c, 2) | inferred |
| 317 | 0x5da97c | (ram, 0xcc2b9c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2b9c, 2) | (const, 0x0, 2) | inferred |
| 318 | 0x5da97c | (ram, 0xcc2b9e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2b9e, 2) | (const, 0x0, 2) | inferred |
| 319 | 0x5da97c | (ram, 0xcc2ba0, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba0, 2) | (const, 0x0, 2) | inferred |
| 320 | 0x5da97c | (ram, 0xcc2ba2, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba2, 2) | (const, 0x0, 2) | inferred |
| 321 | 0x5da984 | (ram, 0xcc2c55, 2) = piece((ram, 0xcc2c56, 1), (ram, 0xcc2c55, 1)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c56, 1), (ram, 0xcc2c55, 1) | inferred |
| 322 | 0x5da984 | (ram, 0xcc2c55, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c55, 1) | (const, 0x0, 1) | inferred |
| 323 | 0x5da984 | (ram, 0xcc2c56, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c56, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x5da98c | (ram, 0xcc2c57, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c57, 1) | (const, 0x0, 1) | inferred |
| 325 | 0x5da990 | (ram, 0xcc2c5a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c5a, 1) | (const, 0x0, 1) | inferred |
| 326 | 0x5da994 | (ram, 0xcc2c81, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c81, 1) | (const, 0x0, 1) | inferred |
| 327 | 0x5da998 | (ram, 0xcc2c82, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c82, 1) | (const, 0x0, 1) | inferred |
| 328 | 0x5da99c | (ram, 0xcc2c84, 8) = piece((ram, 0xcc2c88, 4), (ram, 0xcc2c84, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c88, 4), (ram, 0xcc2c84, 4) | inferred |
| 329 | 0x5da99c | (ram, 0xcc2c84, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c84, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x5da99c | (ram, 0xcc2c88, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c88, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x5da9a4 | (ram, 0xcc2c8c, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c8c, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x5da9a8 | (ram, 0xcc2c4e, 6) = copy((const, 0x0, 6)) | (ram, 0xcc2c4e, 6) | (const, 0x0, 6) | inferred |
| 333 | 0x5da9b0 | (ram, 0xcc2c4c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c4c, 2) | (const, 0x0, 2) | inferred |
| 334 | 0x5da9b0 | (ram, 0xcc2c4a, 2) = piece((ram, 0xcc2c4b, 1), (ram, 0xcc2c4a, 1)) | (ram, 0xcc2c4a, 2) | (ram, 0xcc2c4b, 1), (ram, 0xcc2c4a, 1) | inferred |
| 335 | 0x5da9b0 | (ram, 0xcc2c48, 4) = piece((ram, 0xcc2c4a, 2), (ram, 0xcc2c48, 2)) | (ram, 0xcc2c48, 4) | (ram, 0xcc2c4a, 2), (ram, 0xcc2c48, 2) | inferred |
| 336 | 0x5da9b0 | (ram, 0xcc2c46, 6) = piece((ram, 0xcc2c48, 4), (ram, 0xcc2c46, 2)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c48, 4), (ram, 0xcc2c46, 2) | inferred |
| 337 | 0x5da9b0 | (ram, 0xcc2c46, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c46, 2) | (const, 0x0, 2) | inferred |
| 338 | 0x5da9b0 | (ram, 0xcc2c48, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c48, 2) | (const, 0x0, 2) | inferred |
| 339 | 0x5da9b0 | (ram, 0xcc2c4a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c4a, 1) | (const, 0x0, 1) | inferred |
| 340 | 0x5da9b0 | (ram, 0xcc2c4b, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c4b, 1) | (const, 0x0, 1) | inferred |
| 341 | 0x5da9b8 | (ram, 0xcc2c78, 5) = piece((ram, 0xcc2c7c, 1), (ram, 0xcc2c78, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c7c, 1), (ram, 0xcc2c78, 4) | inferred |
| 342 | 0x5da9b8 | (ram, 0xcc2c78, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c78, 4) | (const, 0x0, 4) | inferred |
| 343 | 0x5da9b8 | (ram, 0xcc2c7c, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c7c, 1) | (const, 0x0, 1) | inferred |
| 344 | 0x5da9c0 | (ram, 0xcc2b98, 4) = copy((const, 0x1, 4)) | (ram, 0xcc2b98, 4) | (const, 0x1, 4) | inferred |
| 345 | 0x5da9cc | (ram, 0xcc2c70, 5) = copy((const, 0x0, 5)) | (ram, 0xcc2c70, 5) | (const, 0x0, 5) | inferred |
| 346 | 0x5da9cc | (ram, 0xcc2c75, 3) = copy((const, 0x0, 3)) | (ram, 0xcc2c75, 3) | (const, 0x0, 3) | inferred |
| 347 | 0x5da9d0 | (ram, 0xcc2c6b, 5) = piece((ram, 0xcc2c6c, 4), (ram, 0xcc2c6b, 1)) | (ram, 0xcc2c6b, 5) | (ram, 0xcc2c6c, 4), (ram, 0xcc2c6b, 1) | inferred |
| 348 | 0x5da9d0 | (ram, 0xcc2c6a, 6) = piece((ram, 0xcc2c6b, 5), (ram, 0xcc2c6a, 1)) | (ram, 0xcc2c6a, 6) | (ram, 0xcc2c6b, 5), (ram, 0xcc2c6a, 1) | inferred |
| 349 | 0x5da9d0 | (ram, 0xcc2c69, 7) = piece((ram, 0xcc2c6a, 6), (ram, 0xcc2c69, 1)) | (ram, 0xcc2c69, 7) | (ram, 0xcc2c6a, 6), (ram, 0xcc2c69, 1) | inferred |
| 350 | 0x5da9d0 | (ram, 0xcc2c68, 8) = piece((ram, 0xcc2c69, 7), (ram, 0xcc2c68, 1)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c69, 7), (ram, 0xcc2c68, 1) | inferred |
| 351 | 0x5da9d0 | (ram, 0xcc2c68, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c68, 1) | (const, 0x0, 1) | inferred |
| 352 | 0x5da9d0 | (ram, 0xcc2c69, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c69, 1) | (const, 0x0, 1) | inferred |
| 353 | 0x5da9d0 | (ram, 0xcc2c6a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c6a, 1) | (const, 0x0, 1) | inferred |
| 354 | 0x5da9d0 | (ram, 0xcc2c6b, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c6b, 1) | (const, 0x0, 1) | inferred |
| 355 | 0x5da9d0 | (ram, 0xcc2c6c, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c6c, 4) | (const, 0x0, 4) | inferred |
| 356 | 0x5da9d4 | (ram, 0xcc2c66, 2) = piece((ram, 0xcc2c67, 1), (ram, 0xcc2c66, 1)) | (ram, 0xcc2c66, 2) | (ram, 0xcc2c67, 1), (ram, 0xcc2c66, 1) | inferred |
| 357 | 0x5da9d4 | (ram, 0xcc2c65, 3) = piece((ram, 0xcc2c66, 2), (ram, 0xcc2c65, 1)) | (ram, 0xcc2c65, 3) | (ram, 0xcc2c66, 2), (ram, 0xcc2c65, 1) | inferred |
| 358 | 0x5da9d4 | (ram, 0xcc2c64, 4) = piece((ram, 0xcc2c65, 3), (ram, 0xcc2c64, 1)) | (ram, 0xcc2c64, 4) | (ram, 0xcc2c65, 3), (ram, 0xcc2c64, 1) | inferred |
| 359 | 0x5da9d4 | (ram, 0xcc2c60, 8) = piece((ram, 0xcc2c64, 4), (ram, 0xcc2c60, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c64, 4), (ram, 0xcc2c60, 4) | inferred |
| 360 | 0x5da9d4 | (ram, 0xcc2c60, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c60, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x5da9d4 | (ram, 0xcc2c64, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c64, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x5da9d4 | (ram, 0xcc2c65, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c65, 1) | (const, 0x0, 1) | inferred |
| 363 | 0x5da9d4 | (ram, 0xcc2c66, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c66, 1) | (const, 0x0, 1) | inferred |
| 364 | 0x5da9d4 | (ram, 0xcc2c67, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c67, 1) | (const, 0x0, 1) | inferred |
| 365 | 0x5da9e0 | (ram, 0xcc2990, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2990, 1) | (const, 0x0, 1) | inferred |
| 366 | 0x5da9e4 | (ram, 0xcc2991, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2991, 1) | (const, 0x0, 1) | inferred |
| 367 | 0x5da9ec | return  |  | (const, 0x0, 8) | inferred |
| 368 | 0x5da9ec | (ram, 0xcc2990, 1) = copy((ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1) | inferred |
| 369 | 0x5da9ec | (ram, 0xcc2991, 1) = copy((ram, 0xcc2991, 1)) | (ram, 0xcc2991, 1) | (ram, 0xcc2991, 1) | inferred |
| 370 | 0x5da9ec | (ram, 0xcc29a4, 4) = copy((ram, 0xcc29a4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4) | inferred |
| 371 | 0x5da9ec | (ram, 0xcc29a8, 2) = copy((ram, 0xcc29a8, 2)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2) | inferred |
| 372 | 0x5da9ec | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 373 | 0x5da9ec | (ram, 0xcc29b8, 4) = copy((ram, 0xcc29b8, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4) | inferred |
| 374 | 0x5da9ec | (ram, 0xcc29bc, 2) = copy((ram, 0xcc29bc, 2)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2) | inferred |
| 375 | 0x5da9ec | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 376 | 0x5da9ec | (ram, 0xcc29cc, 4) = copy((ram, 0xcc29cc, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4) | inferred |
| 377 | 0x5da9ec | (ram, 0xcc29d0, 2) = copy((ram, 0xcc29d0, 2)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2) | inferred |
| 378 | 0x5da9ec | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 379 | 0x5da9ec | (ram, 0xcc2a40, 8) = copy((ram, 0xcc2a40, 8)) | (ram, 0xcc2a40, 8) | (ram, 0xcc2a40, 8) | inferred |
| 380 | 0x5da9ec | (ram, 0xcc2a48, 8) = copy((ram, 0xcc2a48, 8)) | (ram, 0xcc2a48, 8) | (ram, 0xcc2a48, 8) | inferred |
| 381 | 0x5da9ec | (ram, 0xcc2a50, 8) = copy((ram, 0xcc2a50, 8)) | (ram, 0xcc2a50, 8) | (ram, 0xcc2a50, 8) | inferred |
| 382 | 0x5da9ec | (ram, 0xcc2a58, 4) = copy((ram, 0xcc2a58, 4)) | (ram, 0xcc2a58, 4) | (ram, 0xcc2a58, 4) | inferred |
| 383 | 0x5da9ec | (ram, 0xcc2aec, 1) = copy((ram, 0xcc2aec, 1)) | (ram, 0xcc2aec, 1) | (ram, 0xcc2aec, 1) | inferred |
| 384 | 0x5da9ec | (ram, 0xcc2aee, 6) = copy((ram, 0xcc2aee, 6)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6) | inferred |
| 385 | 0x5da9ec | (ram, 0xcc2af4, 2) = copy((ram, 0xcc2af4, 2)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2) | inferred |
| 386 | 0x5da9ec | (ram, 0xcc2af6, 6) = copy((ram, 0xcc2af6, 6)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6) | inferred |
| 387 | 0x5da9ec | (ram, 0xcc2afd, 1) = copy((ram, 0xcc2afd, 1)) | (ram, 0xcc2afd, 1) | (ram, 0xcc2afd, 1) | inferred |
| 388 | 0x5da9ec | (ram, 0xcc2afe, 2) = copy((ram, 0xcc2afe, 2)) | (ram, 0xcc2afe, 2) | (ram, 0xcc2afe, 2) | inferred |
| 389 | 0x5da9ec | (ram, 0xcc2b02, 1) = copy((ram, 0xcc2b02, 1)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1) | inferred |
| 390 | 0x5da9ec | (ram, 0xcc2b08, 8) = copy((ram, 0xcc2b08, 8)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8) | inferred |
| 391 | 0x5da9ec | (ram, 0xcc2b10, 8) = copy((ram, 0xcc2b10, 8)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8) | inferred |
| 392 | 0x5da9ec | (ram, 0xcc2b18, 5) = copy((ram, 0xcc2b18, 5)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5) | inferred |
| 393 | 0x5da9ec | (ram, 0xcc2b1d, 3) = copy((ram, 0xcc2b1d, 3)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3) | inferred |
| 394 | 0x5da9ec | (ram, 0xcc2b20, 5) = copy((ram, 0xcc2b20, 5)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5) | inferred |
| 395 | 0x5da9ec | (ram, 0xcc2b29, 1) = copy((ram, 0xcc2b29, 1)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1) | inferred |
| 396 | 0x5da9ec | (ram, 0xcc2b2a, 1) = copy((ram, 0xcc2b2a, 1)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1) | inferred |
| 397 | 0x5da9ec | (ram, 0xcc2b98, 4) = copy((ram, 0xcc2b98, 4)) | (ram, 0xcc2b98, 4) | (ram, 0xcc2b98, 4) | inferred |
| 398 | 0x5da9ec | (ram, 0xcc2b9c, 8) = copy((ram, 0xcc2b9c, 8)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8) | inferred |
| 399 | 0x5da9ec | (ram, 0xcc2ba4, 8) = copy((ram, 0xcc2ba4, 8)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8) | inferred |
| 400 | 0x5da9ec | (ram, 0xcc2bac, 8) = copy((ram, 0xcc2bac, 8)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8) | inferred |
| 401 | 0x5da9ec | (ram, 0xcc2c44, 1) = copy((ram, 0xcc2c44, 1)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1) | inferred |
| 402 | 0x5da9ec | (ram, 0xcc2c46, 6) = copy((ram, 0xcc2c46, 6)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6) | inferred |
| 403 | 0x5da9ec | (ram, 0xcc2c4c, 2) = copy((ram, 0xcc2c4c, 2)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2) | inferred |
| 404 | 0x5da9ec | (ram, 0xcc2c4e, 6) = copy((ram, 0xcc2c4e, 6)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6) | inferred |
| 405 | 0x5da9ec | (ram, 0xcc2c55, 2) = copy((ram, 0xcc2c55, 2)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2) | inferred |
| 406 | 0x5da9ec | (ram, 0xcc2c57, 1) = copy((ram, 0xcc2c57, 1)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1) | inferred |
| 407 | 0x5da9ec | (ram, 0xcc2c5a, 1) = copy((ram, 0xcc2c5a, 1)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1) | inferred |
| 408 | 0x5da9ec | (ram, 0xcc2c60, 8) = copy((ram, 0xcc2c60, 8)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8) | inferred |
| 409 | 0x5da9ec | (ram, 0xcc2c68, 8) = copy((ram, 0xcc2c68, 8)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8) | inferred |
| 410 | 0x5da9ec | (ram, 0xcc2c70, 5) = copy((ram, 0xcc2c70, 5)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5) | inferred |
| 411 | 0x5da9ec | (ram, 0xcc2c75, 3) = copy((ram, 0xcc2c75, 3)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3) | inferred |
| 412 | 0x5da9ec | (ram, 0xcc2c78, 5) = copy((ram, 0xcc2c78, 5)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5) | inferred |
| 413 | 0x5da9ec | (ram, 0xcc2c81, 1) = copy((ram, 0xcc2c81, 1)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1) | inferred |
| 414 | 0x5da9ec | (ram, 0xcc2c82, 1) = copy((ram, 0xcc2c82, 1)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1) | inferred |
| 415 | 0x5da9ec | (ram, 0xcc2c84, 8) = copy((ram, 0xcc2c84, 8)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8) | inferred |
| 416 | 0x5da9ec | (ram, 0xcc2c8c, 4) = copy((ram, 0xcc2c8c, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5da88c\n0x5da9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da88c | 0x5da9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5da88c\n0x5da9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5da88c | 0x5da9ef | 89 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPad` | `0x3196f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5da8ac` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5da8bc` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5da8e4` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5da920` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc28` | — | — | DATA | No | Yes |
| `0x3196fc` | CPad::Initialise | CPad | COMPUTED_CALL | Yes | Yes |
| `0x8789a8` | — | — | INDIRECTION | No | Yes |
| `0x8d07b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::Initialise | CPad | WRITE | Yes | Yes |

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

