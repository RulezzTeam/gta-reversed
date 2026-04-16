# Function: `_GLOBAL__sub_I_Pad.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334f84` |
| **Signature** | `void _GLOBAL__sub_I_Pad.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x334f84` .. `0x335117` |

## Function Metadata

**Comment:**

DWARF DIE: a16ff1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334f84
 * Signature: void _GLOBAL__sub_I_Pad.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: a16ff1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Pad_cpp(void)

{
  CPad::vecMouseDelta.x = 0.0;
  CPad::vecMouseDelta.y = 0.0;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CMouseControllerState(CMouseControllerState * this) */
                    /* Begin: inline void __cxx_global_var_init.3(void)
                       Begin: inline void CMouseControllerState(CMouseControllerState * this) */
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void CMouseControllerState(CMouseControllerState * this) */
  CPad::vecLastMouse.x = 0.0;
  CPad::vecLastMouse.y = 0.0;
  CPad::PCTempMouseControllerState.m_fWheelMoved = 0.0;
  CPad::PCTempMouseControllerState.m_AmountMoved.x = 0.0;
  CPad::PCTempMouseControllerState.m_AmountMoved.y = 0.0;
  CPad::NewMouseControllerState.m_fWheelMoved = 0.0;
  CPad::NewMouseControllerState.m_AmountMoved.x = 0.0;
  CPad::NewMouseControllerState.m_AmountMoved.y = 0.0;
  CPad::OldMouseControllerState.m_fWheelMoved = 0.0;
  CPad::OldMouseControllerState.m_AmountMoved.x = 0.0;
  CPad::OldMouseControllerState.m_AmountMoved.y = 0.0;
                    /* Begin: inline void __cxx_global_var_init.5(void)
                       Begin: inline void CPad(CPad * this)
                       Begin: inline void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool
                       bReinit)
                       Begin: inline void Clear(CControllerState * this) */
  memset(Pads,0,0x60);
  Pads[0].bLaneCorrection = '\0';
  Pads[0].bUsingDebugCamera = '\0';
                    /* Begin: inline void Clear(CControllerState * this) */
  Pads[0].bUsingDebugPlayerFreeze = '\0';
  Pads[0].bStopRhythmSprites = '\0';
  Pads[0].bSetSteeringMode = '\0';
  Pads[0].bSetTouchLayout = '\0';
  Pads[0]._278_6_ = 0;
  Pads[0].ShakeDur = 0;
  Pads[0].DisablePlayerControls = 0;
  Pads[0].ShakeFreq = '\0';
  Pads[0].JustOutOfFrontEnd = '\0';
  Pads[0].fCruisingSpeed._0_2_ = 0;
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
  memset(&Pads[1].PCTempKeyState,0,0x90);
  memset(&Pads[0].m_fAccelX,0,0x6c);
  memset(Pads[0].SteeringLeftRightBuffer,0,0xa9);
                    /* Begin: lexical_block_5_0_0_2 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  Pads[1].Phase = '\0';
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
                    /* Begin: inline void Clear(CMouseControllerState * this) */
  CPad::NewMouseControllerState.m_bMsSecondXButton = '\0';
  CPad::NewMouseControllerState.m_bWheelMovedDown = '\0';
  CPad::NewMouseControllerState.m_bMsFirstXButton = '\0';
  CPad::NewMouseControllerState.m_bLeftButton = '\0';
  CPad::NewMouseControllerState.m_bRightButton = '\0';
  CPad::NewMouseControllerState.m_bMiddleButton = '\0';
  CPad::NewMouseControllerState.m_bWheelMovedUp = '\0';
                    /* Begin: inline void Clear(CMouseControllerState * this) */
  CPad::OldMouseControllerState.m_bMsSecondXButton = '\0';
  CPad::OldMouseControllerState.m_bWheelMovedDown = '\0';
  CPad::OldMouseControllerState.m_bMsFirstXButton = '\0';
  CPad::OldMouseControllerState.m_bLeftButton = '\0';
  CPad::OldMouseControllerState.m_bRightButton = '\0';
  CPad::OldMouseControllerState.m_bMiddleButton = '\0';
  CPad::OldMouseControllerState.m_bWheelMovedUp = '\0';
  CPad::PCTempMouseControllerState.m_bWheelMovedDown = '\0';
  CPad::PCTempMouseControllerState.m_bMsFirstXButton = '\0';
                    /* Begin: inline void Clear(CMouseControllerState * this) */
  CPad::PCTempMouseControllerState.m_bLeftButton = '\0';
  CPad::PCTempMouseControllerState.m_bRightButton = '\0';
  CPad::PCTempMouseControllerState.m_bMiddleButton = '\0';
  CPad::PCTempMouseControllerState.m_bWheelMovedUp = '\0';
  CPad::PCTempMouseControllerState.m_bMsSecondXButton = '\0';
  Pads[1].m_fAccelZ = 0.0;
  Pads[1]._278_6_ = 0;
  Pads[1].ShakeDur = 0;
  Pads[1].DisablePlayerControls = 0;
  Pads[1].ShakeFreq = '\0';
  Pads[1].JustOutOfFrontEnd = '\0';
  Pads[1].fCruisingSpeed._0_2_ = 0;
  Pads[1].NoShakeBeforeThis = 0;
  Pads[1].NoShakeFreq = '\0';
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
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  vecDebug.x = 0.0;
  vecDebug.y = 0.0;
                    /* Begin: inline void __cxx_global_var_init.15(void)
                       Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334fbc` | **PIECE** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2998, 4), (ram, 0xcc2994, 4)` | Concatenate two values into a larger one |
| 1 | `0x334fbc` | **COPY** | `(ram, 0xcc2994, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x334fbc` | **COPY** | `(ram, 0xcc2998, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x334fc0` | **PIECE** | `(ram, 0xcc299c, 8)` | `(ram, 0xcc29a0, 4), (ram, 0xcc299c, 4)` | Concatenate two values into a larger one |
| 4 | `0x334fc0` | **COPY** | `(ram, 0xcc299c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x334fc0` | **COPY** | `(ram, 0xcc29a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x334fc4` | **PIECE** | `(ram, 0xcc29ac, 8)` | `(ram, 0xcc29b0, 4), (ram, 0xcc29ac, 4)` | Concatenate two values into a larger one |
| 7 | `0x334fc4` | **COPY** | `(ram, 0xcc29ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x334fc4` | **COPY** | `(ram, 0xcc29b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x334fc8` | **COPY** | `(ram, 0xcc29b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x334fcc` | **PIECE** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c0, 4)` | Concatenate two values into a larger one |
| 11 | `0x334fcc` | **COPY** | `(ram, 0xcc29c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x334fcc` | **COPY** | `(ram, 0xcc29c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x334fd0` | **COPY** | `(ram, 0xcc29c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x334fd4` | **PIECE** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4)` | Concatenate two values into a larger one |
| 15 | `0x334fd4` | **COPY** | `(ram, 0xcc29d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x334fd4` | **COPY** | `(ram, 0xcc29d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x334fd8` | **COPY** | `(ram, 0xcc29dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x334ff0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000007d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 19 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2cec, 8)` | `(ram, 0xcc2cec, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc299c, 8)` | `(ram, 0xcc299c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29ac, 8)` | `(ram, 0xcc29ac, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2afd, 2)` | `(ram, 0xcc2afd, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2aff, 1)` | `(ram, 0xcc2aff, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x334ff0` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x334ff0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x335010` | **PIECE** | `(ram, 0xcc2afd, 2)` | `(ram, 0xcc2afe, 1), (ram, 0xcc2afd, 1)` | Concatenate two values into a larger one |
| 71 | `0x335010` | **COPY** | `(ram, 0xcc2afd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x335010` | **COPY** | `(ram, 0xcc2afe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x335014` | **COPY** | `(ram, 0xcc2aff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x335018` | **COPY** | `(ram, 0xcc2b02, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x33501c` | **COPY** | `(ram, 0xcc2b29, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x335020` | **COPY** | `(ram, 0xcc2b2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x335024` | **COPY** | `(ram, 0xcc2af6, 6)` | `(const, 0x0, 6)` | Direct copy/assignment of a value |
| 78 | `0x335028` | **COPY** | `(ram, 0xcc2af4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 79 | `0x335028` | **PIECE** | `(ram, 0xcc2af2, 2)` | `(ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1)` | Concatenate two values into a larger one |
| 80 | `0x335028` | **PIECE** | `(ram, 0xcc2af0, 4)` | `(ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2)` | Concatenate two values into a larger one |
| 81 | `0x335028` | **PIECE** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2)` | Concatenate two values into a larger one |
| 82 | `0x335028` | **COPY** | `(ram, 0xcc2aee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 83 | `0x335028` | **COPY** | `(ram, 0xcc2af0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 84 | `0x335028` | **COPY** | `(ram, 0xcc2af2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x335028` | **COPY** | `(ram, 0xcc2af3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x33502c` | **PIECE** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4)` | Concatenate two values into a larger one |
| 87 | `0x33502c` | **COPY** | `(ram, 0xcc2b20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x33502c` | **COPY** | `(ram, 0xcc2b24, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x335030` | **COPY** | `(ram, 0xcc2b18, 5)` | `(const, 0x0, 5)` | Direct copy/assignment of a value |
| 90 | `0x335030` | **COPY** | `(ram, 0xcc2b1d, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 91 | `0x335030` | **PIECE** | `(ram, 0xcc2b13, 5)` | `(ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1)` | Concatenate two values into a larger one |
| 92 | `0x335030` | **PIECE** | `(ram, 0xcc2b12, 6)` | `(ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1)` | Concatenate two values into a larger one |
| 93 | `0x335030` | **PIECE** | `(ram, 0xcc2b11, 7)` | `(ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1)` | Concatenate two values into a larger one |
| 94 | `0x335030` | **PIECE** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1)` | Concatenate two values into a larger one |
| 95 | `0x335030` | **COPY** | `(ram, 0xcc2b10, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x335030` | **COPY** | `(ram, 0xcc2b11, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x335030` | **COPY** | `(ram, 0xcc2b12, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x335030` | **COPY** | `(ram, 0xcc2b13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x335030` | **COPY** | `(ram, 0xcc2b14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x335034` | **PIECE** | `(ram, 0xcc2b0e, 2)` | `(ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1)` | Concatenate two values into a larger one |
| 101 | `0x335034` | **PIECE** | `(ram, 0xcc2b0d, 3)` | `(ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1)` | Concatenate two values into a larger one |
| 102 | `0x335034` | **PIECE** | `(ram, 0xcc2b0c, 4)` | `(ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1)` | Concatenate two values into a larger one |
| 103 | `0x335034` | **PIECE** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4)` | Concatenate two values into a larger one |
| 104 | `0x335034` | **COPY** | `(ram, 0xcc2b08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x335034` | **COPY** | `(ram, 0xcc2b0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x335034` | **COPY** | `(ram, 0xcc2b0d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x335034` | **COPY** | `(ram, 0xcc2b0e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x335034` | **COPY** | `(ram, 0xcc2b0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x335038` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000ad, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 110 | `0x335038` | **INDIRECT** | `(ram, 0xcc2cec, 8)` | `(ram, 0xcc2cec, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x335038` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x335038` | **INDIRECT** | `(ram, 0xcc299c, 8)` | `(ram, 0xcc299c, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x335038` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x335038` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x335038` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x335038` | **INDIRECT** | `(ram, 0xcc29ac, 8)` | `(ram, 0xcc29ac, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x335038` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x335038` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x335038` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x335038` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x335038` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x335038` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x335038` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x335038` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x335038` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x335038` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x335038` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x335038` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x335038` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x335038` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x335038` | **INDIRECT** | `(ram, 0xcc2afd, 2)` | `(ram, 0xcc2afd, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x335038` | **INDIRECT** | `(ram, 0xcc2aff, 1)` | `(ram, 0xcc2aff, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x335038` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x335038` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x335038` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x335038` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x335038` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x335038` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x335038` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000b5, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x335048` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000009d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 164 | `0x335048` | **INDIRECT** | `(ram, 0xcc2cec, 8)` | `(ram, 0xcc2cec, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x335048` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x335048` | **INDIRECT** | `(ram, 0xcc299c, 8)` | `(ram, 0xcc299c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x335048` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x335048` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x335048` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x335048` | **INDIRECT** | `(ram, 0xcc29ac, 8)` | `(ram, 0xcc29ac, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x335048` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x335048` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x335048` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x335048` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x335048` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x335048` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x335048` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x335048` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x335048` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x335048` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x335048` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x335048` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x335048` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x335048` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x335048` | **INDIRECT** | `(ram, 0xcc2afd, 2)` | `(ram, 0xcc2afd, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x335048` | **INDIRECT** | `(ram, 0xcc2aff, 1)` | `(ram, 0xcc2aff, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x335048` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x335048` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x335048` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x335048` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x335048` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x335048` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x335058` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000008d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 217 | `0x335058` | **INDIRECT** | `(ram, 0xcc2cec, 8)` | `(ram, 0xcc2cec, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x335058` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x335058` | **INDIRECT** | `(ram, 0xcc299c, 8)` | `(ram, 0xcc299c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x335058` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x335058` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x335058` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x335058` | **INDIRECT** | `(ram, 0xcc29ac, 8)` | `(ram, 0xcc29ac, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x335058` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x335058` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x335058` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x335058` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x335058` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x335058` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x335058` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x335058` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x335058` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x335058` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x335058` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x335058` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x335058` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x335058` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x335058` | **INDIRECT** | `(ram, 0xcc2afd, 2)` | `(ram, 0xcc2afd, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x335058` | **INDIRECT** | `(ram, 0xcc2aff, 1)` | `(ram, 0xcc2aff, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x335058` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x335058` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x335058` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x335058` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x335058` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x335058` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x335064` | **COPY** | `(ram, 0xcc2c44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 270 | `0x33506c` | **PIECE** | `(ram, 0xcc2bae, 6)` | `(ram, 0xcc2bb0, 4), (ram, 0xcc2bae, 2)` | Concatenate two values into a larger one |
| 271 | `0x33506c` | **PIECE** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bae, 6), (ram, 0xcc2bac, 2)` | Concatenate two values into a larger one |
| 272 | `0x33506c` | **COPY** | `(ram, 0xcc2bac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 273 | `0x33506c` | **COPY** | `(ram, 0xcc2bae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 274 | `0x33506c` | **COPY** | `(ram, 0xcc2bb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 275 | `0x335074` | **PIECE** | `(ram, 0xcc2ba8, 4)` | `(ram, 0xcc2baa, 2), (ram, 0xcc2ba8, 2)` | Concatenate two values into a larger one |
| 276 | `0x335074` | **PIECE** | `(ram, 0xcc2ba6, 6)` | `(ram, 0xcc2ba8, 4), (ram, 0xcc2ba6, 2)` | Concatenate two values into a larger one |
| 277 | `0x335074` | **PIECE** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba6, 6), (ram, 0xcc2ba4, 2)` | Concatenate two values into a larger one |
| 278 | `0x335074` | **COPY** | `(ram, 0xcc2ba4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 279 | `0x335074` | **COPY** | `(ram, 0xcc2ba6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 280 | `0x335074` | **COPY** | `(ram, 0xcc2ba8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 281 | `0x335074` | **COPY** | `(ram, 0xcc2baa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 282 | `0x335084` | **PIECE** | `(ram, 0xcc2ba0, 4)` | `(ram, 0xcc2ba2, 2), (ram, 0xcc2ba0, 2)` | Concatenate two values into a larger one |
| 283 | `0x335084` | **PIECE** | `(ram, 0xcc2b9e, 6)` | `(ram, 0xcc2ba0, 4), (ram, 0xcc2b9e, 2)` | Concatenate two values into a larger one |
| 284 | `0x335084` | **PIECE** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9e, 6), (ram, 0xcc2b9c, 2)` | Concatenate two values into a larger one |
| 285 | `0x335084` | **COPY** | `(ram, 0xcc2b9c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 286 | `0x335084` | **COPY** | `(ram, 0xcc2b9e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 287 | `0x335084` | **COPY** | `(ram, 0xcc2ba0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 288 | `0x335084` | **COPY** | `(ram, 0xcc2ba2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 289 | `0x33508c` | **PIECE** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c56, 1), (ram, 0xcc2c55, 1)` | Concatenate two values into a larger one |
| 290 | `0x33508c` | **COPY** | `(ram, 0xcc2c55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x33508c` | **COPY** | `(ram, 0xcc2c56, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 292 | `0x335094` | **COPY** | `(ram, 0xcc2c57, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x335098` | **COPY** | `(ram, 0xcc2c5a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 294 | `0x33509c` | **COPY** | `(ram, 0xcc2c81, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 295 | `0x3350a0` | **COPY** | `(ram, 0xcc2c82, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 296 | `0x3350a4` | **PIECE** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c88, 4), (ram, 0xcc2c84, 4)` | Concatenate two values into a larger one |
| 297 | `0x3350a4` | **COPY** | `(ram, 0xcc2c84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x3350a4` | **COPY** | `(ram, 0xcc2c88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x3350b8` | **COPY** | `(ram, 0xcc29be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 300 | `0x3350bc` | **PIECE** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)` | Concatenate two values into a larger one |
| 301 | `0x3350bc` | **COPY** | `(ram, 0xcc29bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 302 | `0x3350bc` | **COPY** | `(ram, 0xcc29bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 303 | `0x3350c0` | **PIECE** | `(ram, 0xcc29ba, 2)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)` | Concatenate two values into a larger one |
| 304 | `0x3350c0` | **PIECE** | `(ram, 0xcc29b9, 3)` | `(ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)` | Concatenate two values into a larger one |
| 305 | `0x3350c0` | **PIECE** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)` | Concatenate two values into a larger one |
| 306 | `0x3350c0` | **COPY** | `(ram, 0xcc29b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x3350c0` | **COPY** | `(ram, 0xcc29b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 308 | `0x3350c0` | **COPY** | `(ram, 0xcc29ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x3350c0` | **COPY** | `(ram, 0xcc29bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x3350c4` | **COPY** | `(ram, 0xcc29d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 311 | `0x3350c8` | **PIECE** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)` | Concatenate two values into a larger one |
| 312 | `0x3350c8` | **COPY** | `(ram, 0xcc29d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x3350c8` | **COPY** | `(ram, 0xcc29d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 314 | `0x3350cc` | **PIECE** | `(ram, 0xcc29ce, 2)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)` | Concatenate two values into a larger one |
| 315 | `0x3350cc` | **PIECE** | `(ram, 0xcc29cd, 3)` | `(ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)` | Concatenate two values into a larger one |
| 316 | `0x3350cc` | **PIECE** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)` | Concatenate two values into a larger one |
| 317 | `0x3350cc` | **COPY** | `(ram, 0xcc29cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 318 | `0x3350cc` | **COPY** | `(ram, 0xcc29cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 319 | `0x3350cc` | **COPY** | `(ram, 0xcc29ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 320 | `0x3350cc` | **COPY** | `(ram, 0xcc29cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x3350d0` | **PIECE** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)` | Concatenate two values into a larger one |
| 322 | `0x3350d0` | **COPY** | `(ram, 0xcc29a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 323 | `0x3350d0` | **COPY** | `(ram, 0xcc29a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x3350d4` | **PIECE** | `(ram, 0xcc29a6, 2)` | `(ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)` | Concatenate two values into a larger one |
| 325 | `0x3350d4` | **PIECE** | `(ram, 0xcc29a5, 3)` | `(ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)` | Concatenate two values into a larger one |
| 326 | `0x3350d4` | **PIECE** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)` | Concatenate two values into a larger one |
| 327 | `0x3350d4` | **COPY** | `(ram, 0xcc29a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 328 | `0x3350d4` | **COPY** | `(ram, 0xcc29a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 329 | `0x3350d4` | **COPY** | `(ram, 0xcc29a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 330 | `0x3350d4` | **COPY** | `(ram, 0xcc29a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 331 | `0x3350d8` | **COPY** | `(ram, 0xcc29aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 332 | `0x3350dc` | **COPY** | `(ram, 0xcc2c8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x3350e0` | **COPY** | `(ram, 0xcc2c4e, 6)` | `(const, 0x0, 6)` | Direct copy/assignment of a value |
| 334 | `0x3350e4` | **COPY** | `(ram, 0xcc2c4c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 335 | `0x3350e4` | **PIECE** | `(ram, 0xcc2c4a, 2)` | `(ram, 0xcc2c4b, 1), (ram, 0xcc2c4a, 1)` | Concatenate two values into a larger one |
| 336 | `0x3350e4` | **PIECE** | `(ram, 0xcc2c48, 4)` | `(ram, 0xcc2c4a, 2), (ram, 0xcc2c48, 2)` | Concatenate two values into a larger one |
| 337 | `0x3350e4` | **PIECE** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c48, 4), (ram, 0xcc2c46, 2)` | Concatenate two values into a larger one |
| 338 | `0x3350e4` | **COPY** | `(ram, 0xcc2c46, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 339 | `0x3350e4` | **COPY** | `(ram, 0xcc2c48, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 340 | `0x3350e4` | **COPY** | `(ram, 0xcc2c4a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 341 | `0x3350e4` | **COPY** | `(ram, 0xcc2c4b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 342 | `0x3350e8` | **PIECE** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c7c, 1), (ram, 0xcc2c78, 4)` | Concatenate two values into a larger one |
| 343 | `0x3350e8` | **COPY** | `(ram, 0xcc2c78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 344 | `0x3350e8` | **COPY** | `(ram, 0xcc2c7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 345 | `0x3350ec` | **COPY** | `(ram, 0xcc2c70, 5)` | `(const, 0x0, 5)` | Direct copy/assignment of a value |
| 346 | `0x3350ec` | **COPY** | `(ram, 0xcc2c75, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 347 | `0x3350f0` | **PIECE** | `(ram, 0xcc2c6b, 5)` | `(ram, 0xcc2c6c, 4), (ram, 0xcc2c6b, 1)` | Concatenate two values into a larger one |
| 348 | `0x3350f0` | **PIECE** | `(ram, 0xcc2c6a, 6)` | `(ram, 0xcc2c6b, 5), (ram, 0xcc2c6a, 1)` | Concatenate two values into a larger one |
| 349 | `0x3350f0` | **PIECE** | `(ram, 0xcc2c69, 7)` | `(ram, 0xcc2c6a, 6), (ram, 0xcc2c69, 1)` | Concatenate two values into a larger one |
| 350 | `0x3350f0` | **PIECE** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c69, 7), (ram, 0xcc2c68, 1)` | Concatenate two values into a larger one |
| 351 | `0x3350f0` | **COPY** | `(ram, 0xcc2c68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 352 | `0x3350f0` | **COPY** | `(ram, 0xcc2c69, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 353 | `0x3350f0` | **COPY** | `(ram, 0xcc2c6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 354 | `0x3350f0` | **COPY** | `(ram, 0xcc2c6b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x3350f0` | **COPY** | `(ram, 0xcc2c6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x3350f4` | **PIECE** | `(ram, 0xcc2c66, 2)` | `(ram, 0xcc2c67, 1), (ram, 0xcc2c66, 1)` | Concatenate two values into a larger one |
| 357 | `0x3350f4` | **PIECE** | `(ram, 0xcc2c65, 3)` | `(ram, 0xcc2c66, 2), (ram, 0xcc2c65, 1)` | Concatenate two values into a larger one |
| 358 | `0x3350f4` | **PIECE** | `(ram, 0xcc2c64, 4)` | `(ram, 0xcc2c65, 3), (ram, 0xcc2c64, 1)` | Concatenate two values into a larger one |
| 359 | `0x3350f4` | **PIECE** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c64, 4), (ram, 0xcc2c60, 4)` | Concatenate two values into a larger one |
| 360 | `0x3350f4` | **COPY** | `(ram, 0xcc2c60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x3350f4` | **COPY** | `(ram, 0xcc2c64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x3350f4` | **COPY** | `(ram, 0xcc2c65, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 363 | `0x3350f4` | **COPY** | `(ram, 0xcc2c66, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 364 | `0x3350f4` | **COPY** | `(ram, 0xcc2c67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 365 | `0x3350f8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000006d, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 366 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2cec, 8)` | `(ram, 0xcc2cec, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc299c, 8)` | `(ram, 0xcc299c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29ac, 8)` | `(ram, 0xcc29ac, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2afd, 2)` | `(ram, 0xcc2afd, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2aff, 1)` | `(ram, 0xcc2aff, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3350f8` | **INDIRECT** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3350f8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x334f80, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3350f8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x33510c` | **PIECE** | `(ram, 0xcc2cec, 8)` | `(ram, 0xcc2cf0, 4), (ram, 0xcc2cec, 4)` | Concatenate two values into a larger one |
| 419 | `0x33510c` | **COPY** | `(ram, 0xcc2cec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 420 | `0x33510c` | **COPY** | `(ram, 0xcc2cf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 421 | `0x335114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 422 | `0x335114` | **COPY** | `(ram, 0xcc2cec, 8)` | `(ram, 0xcc2cec, 8)` | Direct copy/assignment of a value |
| 423 | `0x335114` | **COPY** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8)` | Direct copy/assignment of a value |
| 424 | `0x335114` | **COPY** | `(ram, 0xcc299c, 8)` | `(ram, 0xcc299c, 8)` | Direct copy/assignment of a value |
| 425 | `0x335114` | **COPY** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4)` | Direct copy/assignment of a value |
| 426 | `0x335114` | **COPY** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2)` | Direct copy/assignment of a value |
| 427 | `0x335114` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 428 | `0x335114` | **COPY** | `(ram, 0xcc29ac, 8)` | `(ram, 0xcc29ac, 8)` | Direct copy/assignment of a value |
| 429 | `0x335114` | **COPY** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4)` | Direct copy/assignment of a value |
| 430 | `0x335114` | **COPY** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4)` | Direct copy/assignment of a value |
| 431 | `0x335114` | **COPY** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2)` | Direct copy/assignment of a value |
| 432 | `0x335114` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 433 | `0x335114` | **COPY** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8)` | Direct copy/assignment of a value |
| 434 | `0x335114` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 435 | `0x335114` | **COPY** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4)` | Direct copy/assignment of a value |
| 436 | `0x335114` | **COPY** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2)` | Direct copy/assignment of a value |
| 437 | `0x335114` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 438 | `0x335114` | **COPY** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8)` | Direct copy/assignment of a value |
| 439 | `0x335114` | **COPY** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4)` | Direct copy/assignment of a value |
| 440 | `0x335114` | **COPY** | `(ram, 0xcc2aee, 6)` | `(ram, 0xcc2aee, 6)` | Direct copy/assignment of a value |
| 441 | `0x335114` | **COPY** | `(ram, 0xcc2af4, 2)` | `(ram, 0xcc2af4, 2)` | Direct copy/assignment of a value |
| 442 | `0x335114` | **COPY** | `(ram, 0xcc2af6, 6)` | `(ram, 0xcc2af6, 6)` | Direct copy/assignment of a value |
| 443 | `0x335114` | **COPY** | `(ram, 0xcc2afd, 2)` | `(ram, 0xcc2afd, 2)` | Direct copy/assignment of a value |
| 444 | `0x335114` | **COPY** | `(ram, 0xcc2aff, 1)` | `(ram, 0xcc2aff, 1)` | Direct copy/assignment of a value |
| 445 | `0x335114` | **COPY** | `(ram, 0xcc2b02, 1)` | `(ram, 0xcc2b02, 1)` | Direct copy/assignment of a value |
| 446 | `0x335114` | **COPY** | `(ram, 0xcc2b08, 8)` | `(ram, 0xcc2b08, 8)` | Direct copy/assignment of a value |
| 447 | `0x335114` | **COPY** | `(ram, 0xcc2b10, 8)` | `(ram, 0xcc2b10, 8)` | Direct copy/assignment of a value |
| 448 | `0x335114` | **COPY** | `(ram, 0xcc2b18, 5)` | `(ram, 0xcc2b18, 5)` | Direct copy/assignment of a value |
| 449 | `0x335114` | **COPY** | `(ram, 0xcc2b1d, 3)` | `(ram, 0xcc2b1d, 3)` | Direct copy/assignment of a value |
| 450 | `0x335114` | **COPY** | `(ram, 0xcc2b20, 5)` | `(ram, 0xcc2b20, 5)` | Direct copy/assignment of a value |
| 451 | `0x335114` | **COPY** | `(ram, 0xcc2b29, 1)` | `(ram, 0xcc2b29, 1)` | Direct copy/assignment of a value |
| 452 | `0x335114` | **COPY** | `(ram, 0xcc2b2a, 1)` | `(ram, 0xcc2b2a, 1)` | Direct copy/assignment of a value |
| 453 | `0x335114` | **COPY** | `(ram, 0xcc2b9c, 8)` | `(ram, 0xcc2b9c, 8)` | Direct copy/assignment of a value |
| 454 | `0x335114` | **COPY** | `(ram, 0xcc2ba4, 8)` | `(ram, 0xcc2ba4, 8)` | Direct copy/assignment of a value |
| 455 | `0x335114` | **COPY** | `(ram, 0xcc2bac, 8)` | `(ram, 0xcc2bac, 8)` | Direct copy/assignment of a value |
| 456 | `0x335114` | **COPY** | `(ram, 0xcc2c44, 1)` | `(ram, 0xcc2c44, 1)` | Direct copy/assignment of a value |
| 457 | `0x335114` | **COPY** | `(ram, 0xcc2c46, 6)` | `(ram, 0xcc2c46, 6)` | Direct copy/assignment of a value |
| 458 | `0x335114` | **COPY** | `(ram, 0xcc2c4c, 2)` | `(ram, 0xcc2c4c, 2)` | Direct copy/assignment of a value |
| 459 | `0x335114` | **COPY** | `(ram, 0xcc2c4e, 6)` | `(ram, 0xcc2c4e, 6)` | Direct copy/assignment of a value |
| 460 | `0x335114` | **COPY** | `(ram, 0xcc2c55, 2)` | `(ram, 0xcc2c55, 2)` | Direct copy/assignment of a value |
| 461 | `0x335114` | **COPY** | `(ram, 0xcc2c57, 1)` | `(ram, 0xcc2c57, 1)` | Direct copy/assignment of a value |
| 462 | `0x335114` | **COPY** | `(ram, 0xcc2c5a, 1)` | `(ram, 0xcc2c5a, 1)` | Direct copy/assignment of a value |
| 463 | `0x335114` | **COPY** | `(ram, 0xcc2c60, 8)` | `(ram, 0xcc2c60, 8)` | Direct copy/assignment of a value |
| 464 | `0x335114` | **COPY** | `(ram, 0xcc2c68, 8)` | `(ram, 0xcc2c68, 8)` | Direct copy/assignment of a value |
| 465 | `0x335114` | **COPY** | `(ram, 0xcc2c70, 5)` | `(ram, 0xcc2c70, 5)` | Direct copy/assignment of a value |
| 466 | `0x335114` | **COPY** | `(ram, 0xcc2c75, 3)` | `(ram, 0xcc2c75, 3)` | Direct copy/assignment of a value |
| 467 | `0x335114` | **COPY** | `(ram, 0xcc2c78, 5)` | `(ram, 0xcc2c78, 5)` | Direct copy/assignment of a value |
| 468 | `0x335114` | **COPY** | `(ram, 0xcc2c81, 1)` | `(ram, 0xcc2c81, 1)` | Direct copy/assignment of a value |
| 469 | `0x335114` | **COPY** | `(ram, 0xcc2c82, 1)` | `(ram, 0xcc2c82, 1)` | Direct copy/assignment of a value |
| 470 | `0x335114` | **COPY** | `(ram, 0xcc2c84, 8)` | `(ram, 0xcc2c84, 8)` | Direct copy/assignment of a value |
| 471 | `0x335114` | **COPY** | `(ram, 0xcc2c8c, 4)` | `(ram, 0xcc2c8c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 946 | Edges: 945

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334f84 | — |
| stmt_0 | StmtNode | assignment | 0x334fbc | 0 |
| expr_1 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2998, 4), (ram, 0xcc2994, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x334fbc | 1 |
| expr_3 | ExprNode | (ram, 0xcc2994, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x334fbc | 2 |
| expr_5 | ExprNode | (ram, 0xcc2998, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x334fc0 | 3 |
| expr_7 | ExprNode | (ram, 0xcc299c, 8) (ram, 0xcc29a0, 4), (ram, 0xcc299c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x334fc0 | 4 |
| expr_9 | ExprNode | (ram, 0xcc299c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x334fc0 | 5 |
| expr_11 | ExprNode | (ram, 0xcc29a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x334fc4 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29ac, 8) (ram, 0xcc29b0, 4), (ram, 0xcc29ac, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x334fc4 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29ac, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x334fc4 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29b0, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x334fc8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc29b4, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x334fcc | 10 |
| expr_21 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c4, 4), (ram, 0xcc29c0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x334fcc | 11 |
| expr_23 | ExprNode | (ram, 0xcc29c0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x334fcc | 12 |
| expr_25 | ExprNode | (ram, 0xcc29c4, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x334fd0 | 13 |
| expr_27 | ExprNode | (ram, 0xcc29c8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x334fd4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x334fd4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc29d4, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x334fd4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc29d8, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x334fd8 | 17 |
| expr_35 | ExprNode | (ram, 0xcc29dc, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x334ff0 | 18 |
| expr_37 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000007d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x334ff0 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2cec, 8) (ram, 0xcc2cec, 8), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x334ff0 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x334ff0 | 21 |
| expr_43 | ExprNode | (ram, 0xcc299c, 8) (ram, 0xcc299c, 8), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x334ff0 | 22 |
| expr_45 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x334ff0 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x334ff0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x334ff0 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29ac, 8) (ram, 0xcc29ac, 8), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x334ff0 | 26 |
| expr_53 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x334ff0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x334ff0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x334ff0 | 29 |
| expr_59 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x334ff0 | 30 |
| expr_61 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x334ff0 | 31 |
| expr_63 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x334ff0 | 32 |
| expr_65 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x334ff0 | 33 |
| expr_67 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x334ff0 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x334ff0 | 35 |
| expr_71 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x334ff0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x334ff0 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x334ff0 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x334ff0 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x334ff0 | 40 |
| expr_81 | ExprNode | (ram, 0xcc2afd, 2) (ram, 0xcc2afd, 2), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x334ff0 | 41 |
| expr_83 | ExprNode | (ram, 0xcc2aff, 1) (ram, 0xcc2aff, 1), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x334ff0 | 42 |
| expr_85 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x334ff0 | 43 |
| expr_87 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x334ff0 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x334ff0 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x334ff0 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x334ff0 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x334ff0 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x334ff0 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x334ff0 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x334ff0 | 51 |
| expr_103 | ExprNode | (ram, 0xcc2ba4, 8) (ram, 0xcc2ba4, 8), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x334ff0 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2bac, 8) (ram, 0xcc2bac, 8), (const, 0x4a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x334ff0 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2c44, 1) (ram, 0xcc2c44, 1), (const, 0x4a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x334ff0 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2c46, 6) (ram, 0xcc2c46, 6), (const, 0x4a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x334ff0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2c4c, 2) (ram, 0xcc2c4c, 2), (const, 0x4a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x334ff0 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2c4e, 6) (ram, 0xcc2c4e, 6), (const, 0x4a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x334ff0 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2c55, 2) (ram, 0xcc2c55, 2), (const, 0x4a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x334ff0 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2c57, 1) (ram, 0xcc2c57, 1), (const, 0x4a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x334ff0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2c5a, 1) (ram, 0xcc2c5a, 1), (const, 0x4a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x334ff0 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2c60, 8) (ram, 0xcc2c60, 8), (const, 0x4a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x334ff0 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2c68, 8) (ram, 0xcc2c68, 8), (const, 0x4a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x334ff0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2c70, 5) (ram, 0xcc2c70, 5), (const, 0x4a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x334ff0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2c75, 3) (ram, 0xcc2c75, 3), (const, 0x4a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x334ff0 | 64 |
| expr_129 | ExprNode | (ram, 0xcc2c78, 5) (ram, 0xcc2c78, 5), (const, 0x4a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x334ff0 | 65 |
| expr_131 | ExprNode | (ram, 0xcc2c81, 1) (ram, 0xcc2c81, 1), (const, 0x4a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x334ff0 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2c82, 1) (ram, 0xcc2c82, 1), (const, 0x4a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x334ff0 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2c84, 8) (ram, 0xcc2c84, 8), (const, 0x4a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x334ff0 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2c8c, 4) (ram, 0xcc2c8c, 4), (const, 0x4a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x334ff0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x335010 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2afd, 2) (ram, 0xcc2afe, 1), (ram, 0xcc2afd, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x335010 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2afd, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x335010 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2afe, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x335014 | 73 |
| expr_147 | ExprNode | (ram, 0xcc2aff, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x335018 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2b02, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x33501c | 75 |
| expr_151 | ExprNode | (ram, 0xcc2b29, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x335020 | 76 |
| expr_153 | ExprNode | (ram, 0xcc2b2a, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x335024 | 77 |
| expr_155 | ExprNode | (ram, 0xcc2af6, 6) (const, 0x0, 6) | — | — |
| stmt_156 | StmtNode | assignment | 0x335028 | 78 |
| expr_157 | ExprNode | (ram, 0xcc2af4, 2) (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x335028 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2af2, 2) (ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x335028 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2af0, 4) (ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x335028 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x335028 | 82 |
| expr_165 | ExprNode | (ram, 0xcc2aee, 2) (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x335028 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2af0, 2) (const, 0x0, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x335028 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2af2, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x335028 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2af3, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x33502c | 86 |
| expr_173 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x33502c | 87 |
| expr_175 | ExprNode | (ram, 0xcc2b20, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33502c | 88 |
| expr_177 | ExprNode | (ram, 0xcc2b24, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x335030 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2b18, 5) (const, 0x0, 5) | — | — |
| stmt_180 | StmtNode | assignment | 0x335030 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2b1d, 3) (const, 0x0, 3) | — | — |
| stmt_182 | StmtNode | assignment | 0x335030 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2b13, 5) (ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x335030 | 92 |
| expr_185 | ExprNode | (ram, 0xcc2b12, 6) (ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x335030 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2b11, 7) (ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x335030 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x335030 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2b10, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x335030 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2b11, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x335030 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2b12, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x335030 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2b13, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x335030 | 99 |
| expr_199 | ExprNode | (ram, 0xcc2b14, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x335034 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2b0e, 2) (ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x335034 | 101 |
| expr_203 | ExprNode | (ram, 0xcc2b0d, 3) (ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x335034 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2b0c, 4) (ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x335034 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x335034 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2b08, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x335034 | 105 |
| expr_211 | ExprNode | (ram, 0xcc2b0c, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x335034 | 106 |
| expr_213 | ExprNode | (ram, 0xcc2b0d, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x335034 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2b0e, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x335034 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2b0f, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | call | 0x335038 | 109 |
| expr_219 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000ad, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x335038 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2cec, 8) (ram, 0xcc2cec, 8), (const, 0x9a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x335038 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x9a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x335038 | 112 |
| expr_225 | ExprNode | (ram, 0xcc299c, 8) (ram, 0xcc299c, 8), (const, 0x9a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x335038 | 113 |
| expr_227 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0x9a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x335038 | 114 |
| expr_229 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0x9a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x335038 | 115 |
| expr_231 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x9a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x335038 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29ac, 8) (ram, 0xcc29ac, 8), (const, 0x9a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x335038 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0x9a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x335038 | 118 |
| expr_237 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0x9a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x335038 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0x9a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x335038 | 120 |
| expr_241 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x9a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x335038 | 121 |
| expr_243 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0x9a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x335038 | 122 |
| expr_245 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x9a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x335038 | 123 |
| expr_247 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0x9a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x335038 | 124 |
| expr_249 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0x9a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x335038 | 125 |
| expr_251 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x9a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x335038 | 126 |
| expr_253 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0x9a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x335038 | 127 |
| expr_255 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0x9a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x335038 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0x9a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x335038 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0x9a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x335038 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0x9a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x335038 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2afd, 2) (ram, 0xcc2afd, 2), (const, 0x9a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x335038 | 132 |
| expr_265 | ExprNode | (ram, 0xcc2aff, 1) (ram, 0xcc2aff, 1), (const, 0x9a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x335038 | 133 |
| expr_267 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0x9a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x335038 | 134 |
| expr_269 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0x9a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x335038 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0x9a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x335038 | 136 |
| expr_273 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0x9a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x335038 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0x9a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x335038 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0x9a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x335038 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0x9a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x335038 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0x9a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x335038 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0x9a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x335038 | 142 |
| expr_285 | ExprNode | (ram, 0xcc2ba4, 8) (ram, 0xcc2ba4, 8), (const, 0x9a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x335038 | 143 |
| expr_287 | ExprNode | (ram, 0xcc2bac, 8) (ram, 0xcc2bac, 8), (const, 0x9a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x335038 | 144 |
| expr_289 | ExprNode | (ram, 0xcc2c44, 1) (ram, 0xcc2c44, 1), (const, 0x9a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x335038 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2c46, 6) (ram, 0xcc2c46, 6), (const, 0x9a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x335038 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2c4c, 2) (ram, 0xcc2c4c, 2), (const, 0x9a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x335038 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2c4e, 6) (ram, 0xcc2c4e, 6), (const, 0x9a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x335038 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2c55, 2) (ram, 0xcc2c55, 2), (const, 0x9a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x335038 | 149 |
| expr_299 | ExprNode | (ram, 0xcc2c57, 1) (ram, 0xcc2c57, 1), (const, 0x9a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x335038 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2c5a, 1) (ram, 0xcc2c5a, 1), (const, 0x9a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x335038 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2c60, 8) (ram, 0xcc2c60, 8), (const, 0x9a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x335038 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2c68, 8) (ram, 0xcc2c68, 8), (const, 0x9a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x335038 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2c70, 5) (ram, 0xcc2c70, 5), (const, 0x9a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x335038 | 154 |
| expr_309 | ExprNode | (ram, 0xcc2c75, 3) (ram, 0xcc2c75, 3), (const, 0x9a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x335038 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2c78, 5) (ram, 0xcc2c78, 5), (const, 0x9a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x335038 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2c81, 1) (ram, 0xcc2c81, 1), (const, 0x9a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x335038 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2c82, 1) (ram, 0xcc2c82, 1), (const, 0x9a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x335038 | 158 |
| expr_317 | ExprNode | (ram, 0xcc2c84, 8) (ram, 0xcc2c84, 8), (const, 0x9a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x335038 | 159 |
| expr_319 | ExprNode | (ram, 0xcc2c8c, 4) (ram, 0xcc2c8c, 4), (const, 0x9a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x335038 | 160 |
| expr_321 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x335038 | 161 |
| expr_323 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | assignment | 0x335038 | 162 |
| expr_325 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000b5, 8), (const, 0x7c, 8) | — | — |
| stmt_326 | StmtNode | call | 0x335048 | 163 |
| expr_327 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000009d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_328 | StmtNode | assignment | 0x335048 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2cec, 8) (ram, 0xcc2cec, 8), (const, 0xa6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x335048 | 165 |
| expr_331 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0xa6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x335048 | 166 |
| expr_333 | ExprNode | (ram, 0xcc299c, 8) (ram, 0xcc299c, 8), (const, 0xa6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x335048 | 167 |
| expr_335 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0xa6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x335048 | 168 |
| expr_337 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0xa6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x335048 | 169 |
| expr_339 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0xa6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x335048 | 170 |
| expr_341 | ExprNode | (ram, 0xcc29ac, 8) (ram, 0xcc29ac, 8), (const, 0xa6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x335048 | 171 |
| expr_343 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0xa6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x335048 | 172 |
| expr_345 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0xa6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x335048 | 173 |
| expr_347 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0xa6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x335048 | 174 |
| expr_349 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xa6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x335048 | 175 |
| expr_351 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0xa6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x335048 | 176 |
| expr_353 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0xa6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x335048 | 177 |
| expr_355 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0xa6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x335048 | 178 |
| expr_357 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0xa6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x335048 | 179 |
| expr_359 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xa6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x335048 | 180 |
| expr_361 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0xa6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x335048 | 181 |
| expr_363 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0xa6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x335048 | 182 |
| expr_365 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0xa6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x335048 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0xa6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x335048 | 184 |
| expr_369 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0xa6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x335048 | 185 |
| expr_371 | ExprNode | (ram, 0xcc2afd, 2) (ram, 0xcc2afd, 2), (const, 0xa6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x335048 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2aff, 1) (ram, 0xcc2aff, 1), (const, 0xa6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x335048 | 187 |
| expr_375 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0xa6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x335048 | 188 |
| expr_377 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0xa6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x335048 | 189 |
| expr_379 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0xa6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x335048 | 190 |
| expr_381 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0xa6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x335048 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0xa6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x335048 | 192 |
| expr_385 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0xa6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x335048 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0xa6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x335048 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0xa6, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x335048 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0xa6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x335048 | 196 |
| expr_393 | ExprNode | (ram, 0xcc2ba4, 8) (ram, 0xcc2ba4, 8), (const, 0xa6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x335048 | 197 |
| expr_395 | ExprNode | (ram, 0xcc2bac, 8) (ram, 0xcc2bac, 8), (const, 0xa6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x335048 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2c44, 1) (ram, 0xcc2c44, 1), (const, 0xa6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x335048 | 199 |
| expr_399 | ExprNode | (ram, 0xcc2c46, 6) (ram, 0xcc2c46, 6), (const, 0xa6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x335048 | 200 |
| expr_401 | ExprNode | (ram, 0xcc2c4c, 2) (ram, 0xcc2c4c, 2), (const, 0xa6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x335048 | 201 |
| expr_403 | ExprNode | (ram, 0xcc2c4e, 6) (ram, 0xcc2c4e, 6), (const, 0xa6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x335048 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2c55, 2) (ram, 0xcc2c55, 2), (const, 0xa6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x335048 | 203 |
| expr_407 | ExprNode | (ram, 0xcc2c57, 1) (ram, 0xcc2c57, 1), (const, 0xa6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x335048 | 204 |
| expr_409 | ExprNode | (ram, 0xcc2c5a, 1) (ram, 0xcc2c5a, 1), (const, 0xa6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x335048 | 205 |
| expr_411 | ExprNode | (ram, 0xcc2c60, 8) (ram, 0xcc2c60, 8), (const, 0xa6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x335048 | 206 |
| expr_413 | ExprNode | (ram, 0xcc2c68, 8) (ram, 0xcc2c68, 8), (const, 0xa6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x335048 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2c70, 5) (ram, 0xcc2c70, 5), (const, 0xa6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x335048 | 208 |
| expr_417 | ExprNode | (ram, 0xcc2c75, 3) (ram, 0xcc2c75, 3), (const, 0xa6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x335048 | 209 |
| expr_419 | ExprNode | (ram, 0xcc2c78, 5) (ram, 0xcc2c78, 5), (const, 0xa6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x335048 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2c81, 1) (ram, 0xcc2c81, 1), (const, 0xa6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x335048 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2c82, 1) (ram, 0xcc2c82, 1), (const, 0xa6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x335048 | 212 |
| expr_425 | ExprNode | (ram, 0xcc2c84, 8) (ram, 0xcc2c84, 8), (const, 0xa6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x335048 | 213 |
| expr_427 | ExprNode | (ram, 0xcc2c8c, 4) (ram, 0xcc2c8c, 4), (const, 0xa6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x335048 | 214 |
| expr_429 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x335048 | 215 |
| expr_431 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x14c, 8) | — | — |
| stmt_432 | StmtNode | call | 0x335058 | 216 |
| expr_433 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000008d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x335058 | 217 |
| expr_435 | ExprNode | (ram, 0xcc2cec, 8) (ram, 0xcc2cec, 8), (const, 0xb2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x335058 | 218 |
| expr_437 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0xb2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x335058 | 219 |
| expr_439 | ExprNode | (ram, 0xcc299c, 8) (ram, 0xcc299c, 8), (const, 0xb2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x335058 | 220 |
| expr_441 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4), (const, 0xb2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x335058 | 221 |
| expr_443 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2), (const, 0xb2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x335058 | 222 |
| expr_445 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0xb2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x335058 | 223 |
| expr_447 | ExprNode | (ram, 0xcc29ac, 8) (ram, 0xcc29ac, 8), (const, 0xb2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x335058 | 224 |
| expr_449 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0xb2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x335058 | 225 |
| expr_451 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4), (const, 0xb2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x335058 | 226 |
| expr_453 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2), (const, 0xb2, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x335058 | 227 |
| expr_455 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0xb2, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x335058 | 228 |
| expr_457 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0xb2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x335058 | 229 |
| expr_459 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0xb2, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x335058 | 230 |
| expr_461 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4), (const, 0xb2, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x335058 | 231 |
| expr_463 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2), (const, 0xb2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x335058 | 232 |
| expr_465 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0xb2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x335058 | 233 |
| expr_467 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0xb2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x335058 | 234 |
| expr_469 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0xb2, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x335058 | 235 |
| expr_471 | ExprNode | (ram, 0xcc2aee, 6) (ram, 0xcc2aee, 6), (const, 0xb2, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x335058 | 236 |
| expr_473 | ExprNode | (ram, 0xcc2af4, 2) (ram, 0xcc2af4, 2), (const, 0xb2, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x335058 | 237 |
| expr_475 | ExprNode | (ram, 0xcc2af6, 6) (ram, 0xcc2af6, 6), (const, 0xb2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x335058 | 238 |
| expr_477 | ExprNode | (ram, 0xcc2afd, 2) (ram, 0xcc2afd, 2), (const, 0xb2, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x335058 | 239 |
| expr_479 | ExprNode | (ram, 0xcc2aff, 1) (ram, 0xcc2aff, 1), (const, 0xb2, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x335058 | 240 |
| expr_481 | ExprNode | (ram, 0xcc2b02, 1) (ram, 0xcc2b02, 1), (const, 0xb2, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x335058 | 241 |
| expr_483 | ExprNode | (ram, 0xcc2b08, 8) (ram, 0xcc2b08, 8), (const, 0xb2, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x335058 | 242 |
| expr_485 | ExprNode | (ram, 0xcc2b10, 8) (ram, 0xcc2b10, 8), (const, 0xb2, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x335058 | 243 |
| expr_487 | ExprNode | (ram, 0xcc2b18, 5) (ram, 0xcc2b18, 5), (const, 0xb2, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x335058 | 244 |
| expr_489 | ExprNode | (ram, 0xcc2b1d, 3) (ram, 0xcc2b1d, 3), (const, 0xb2, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x335058 | 245 |
| expr_491 | ExprNode | (ram, 0xcc2b20, 5) (ram, 0xcc2b20, 5), (const, 0xb2, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x335058 | 246 |
| expr_493 | ExprNode | (ram, 0xcc2b29, 1) (ram, 0xcc2b29, 1), (const, 0xb2, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x335058 | 247 |
| expr_495 | ExprNode | (ram, 0xcc2b2a, 1) (ram, 0xcc2b2a, 1), (const, 0xb2, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x335058 | 248 |
| expr_497 | ExprNode | (ram, 0xcc2b9c, 8) (ram, 0xcc2b9c, 8), (const, 0xb2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334fbc | (ram, 0xcc2994, 8) = piece((ram, 0xcc2998, 4), (ram, 0xcc2994, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2998, 4), (ram, 0xcc2994, 4) | inferred |
| 1 | 0x334fbc | (ram, 0xcc2994, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2994, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x334fbc | (ram, 0xcc2998, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2998, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x334fc0 | (ram, 0xcc299c, 8) = piece((ram, 0xcc29a0, 4), (ram, 0xcc299c, 4)) | (ram, 0xcc299c, 8) | (ram, 0xcc29a0, 4), (ram, 0xcc299c, 4) | inferred |
| 4 | 0x334fc0 | (ram, 0xcc299c, 4) = copy((const, 0x0, 4)) | (ram, 0xcc299c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x334fc0 | (ram, 0xcc29a0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x334fc4 | (ram, 0xcc29ac, 8) = piece((ram, 0xcc29b0, 4), (ram, 0xcc29ac, 4)) | (ram, 0xcc29ac, 8) | (ram, 0xcc29b0, 4), (ram, 0xcc29ac, 4) | inferred |
| 7 | 0x334fc4 | (ram, 0xcc29ac, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29ac, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x334fc4 | (ram, 0xcc29b0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29b0, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x334fc8 | (ram, 0xcc29b4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29b4, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x334fcc | (ram, 0xcc29c0, 8) = piece((ram, 0xcc29c4, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c4, 4), (ram, 0xcc29c0, 4) | inferred |
| 11 | 0x334fcc | (ram, 0xcc29c0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29c0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x334fcc | (ram, 0xcc29c4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29c4, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x334fd0 | (ram, 0xcc29c8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29c8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x334fd4 | (ram, 0xcc29d4, 8) = piece((ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4) | inferred |
| 15 | 0x334fd4 | (ram, 0xcc29d4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29d4, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x334fd4 | (ram, 0xcc29d8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29d8, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x334fd8 | (ram, 0xcc29dc, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29dc, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x334ff0 | (ram, 0x31fff0, 8)((unique, 0x1000007d, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000007d, 8), (const, 0x0, 4), (cons... | inferred |
| 19 | 0x334ff0 | (ram, 0xcc2cec, 8) = indirect((ram, 0xcc2cec, 8), (const, 0x4a, 4)) | (ram, 0xcc2cec, 8) | (ram, 0xcc2cec, 8), (const, 0x4a, 4) | inferred |
| 20 | 0x334ff0 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x4a, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x4a, 4) | inferred |
| 21 | 0x334ff0 | (ram, 0xcc299c, 8) = indirect((ram, 0xcc299c, 8), (const, 0x4a, 4)) | (ram, 0xcc299c, 8) | (ram, 0xcc299c, 8), (const, 0x4a, 4) | inferred |
| 22 | 0x334ff0 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x4a, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x4a, 4) | inferred |
| 23 | 0x334ff0 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x4a, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x4a, 4) | inferred |
| 24 | 0x334ff0 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x4a, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x4a, 4) | inferred |
| 25 | 0x334ff0 | (ram, 0xcc29ac, 8) = indirect((ram, 0xcc29ac, 8), (const, 0x4a, 4)) | (ram, 0xcc29ac, 8) | (ram, 0xcc29ac, 8), (const, 0x4a, 4) | inferred |
| 26 | 0x334ff0 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0x4a, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x334ff0 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x4a, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x334ff0 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x4a, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x4a, 4) | inferred |
| 29 | 0x334ff0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x4a, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x4a, 4) | inferred |
| 30 | 0x334ff0 | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0x4a, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x334ff0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x4a, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x334ff0 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x4a, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x334ff0 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x4a, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x4a, 4) | inferred |
| 34 | 0x334ff0 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x4a, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x4a, 4) | inferred |
| 35 | 0x334ff0 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0x4a, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0x4a, 4) | inferred |
| 36 | 0x334ff0 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0x4a, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0x4a, 4) | inferred |
| 37 | 0x334ff0 | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0x4a, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0x4a, 4) | inferred |
| 38 | 0x334ff0 | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0x4a, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0x4a, 4) | inferred |
| 39 | 0x334ff0 | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0x4a, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0x4a, 4) | inferred |
| 40 | 0x334ff0 | (ram, 0xcc2afd, 2) = indirect((ram, 0xcc2afd, 2), (const, 0x4a, 4)) | (ram, 0xcc2afd, 2) | (ram, 0xcc2afd, 2), (const, 0x4a, 4) | inferred |
| 41 | 0x334ff0 | (ram, 0xcc2aff, 1) = indirect((ram, 0xcc2aff, 1), (const, 0x4a, 4)) | (ram, 0xcc2aff, 1) | (ram, 0xcc2aff, 1), (const, 0x4a, 4) | inferred |
| 42 | 0x334ff0 | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0x4a, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0x4a, 4) | inferred |
| 43 | 0x334ff0 | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0x4a, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0x4a, 4) | inferred |
| 44 | 0x334ff0 | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0x4a, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0x4a, 4) | inferred |
| 45 | 0x334ff0 | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0x4a, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0x4a, 4) | inferred |
| 46 | 0x334ff0 | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0x4a, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0x4a, 4) | inferred |
| 47 | 0x334ff0 | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0x4a, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0x4a, 4) | inferred |
| 48 | 0x334ff0 | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0x4a, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0x4a, 4) | inferred |
| 49 | 0x334ff0 | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0x4a, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0x4a, 4) | inferred |
| 50 | 0x334ff0 | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0x4a, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0x4a, 4) | inferred |
| 51 | 0x334ff0 | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0x4a, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0x4a, 4) | inferred |
| 52 | 0x334ff0 | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0x4a, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0x4a, 4) | inferred |
| 53 | 0x334ff0 | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0x4a, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0x4a, 4) | inferred |
| 54 | 0x334ff0 | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0x4a, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0x4a, 4) | inferred |
| 55 | 0x334ff0 | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0x4a, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0x4a, 4) | inferred |
| 56 | 0x334ff0 | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0x4a, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0x4a, 4) | inferred |
| 57 | 0x334ff0 | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0x4a, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0x4a, 4) | inferred |
| 58 | 0x334ff0 | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0x4a, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0x4a, 4) | inferred |
| 59 | 0x334ff0 | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0x4a, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0x4a, 4) | inferred |
| 60 | 0x334ff0 | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0x4a, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0x4a, 4) | inferred |
| 61 | 0x334ff0 | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0x4a, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0x4a, 4) | inferred |
| 62 | 0x334ff0 | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0x4a, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0x4a, 4) | inferred |
| 63 | 0x334ff0 | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0x4a, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0x4a, 4) | inferred |
| 64 | 0x334ff0 | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0x4a, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0x4a, 4) | inferred |
| 65 | 0x334ff0 | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0x4a, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0x4a, 4) | inferred |
| 66 | 0x334ff0 | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0x4a, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0x4a, 4) | inferred |
| 67 | 0x334ff0 | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0x4a, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0x4a, 4) | inferred |
| 68 | 0x334ff0 | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0x4a, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0x4a, 4) | inferred |
| 69 | 0x334ff0 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 70 | 0x335010 | (ram, 0xcc2afd, 2) = piece((ram, 0xcc2afe, 1), (ram, 0xcc2afd, 1)) | (ram, 0xcc2afd, 2) | (ram, 0xcc2afe, 1), (ram, 0xcc2afd, 1) | inferred |
| 71 | 0x335010 | (ram, 0xcc2afd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2afd, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x335010 | (ram, 0xcc2afe, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2afe, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x335014 | (ram, 0xcc2aff, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2aff, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x335018 | (ram, 0xcc2b02, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b02, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x33501c | (ram, 0xcc2b29, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b29, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x335020 | (ram, 0xcc2b2a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b2a, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x335024 | (ram, 0xcc2af6, 6) = copy((const, 0x0, 6)) | (ram, 0xcc2af6, 6) | (const, 0x0, 6) | inferred |
| 78 | 0x335028 | (ram, 0xcc2af4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2af4, 2) | (const, 0x0, 2) | inferred |
| 79 | 0x335028 | (ram, 0xcc2af2, 2) = piece((ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1)) | (ram, 0xcc2af2, 2) | (ram, 0xcc2af3, 1), (ram, 0xcc2af2, 1) | inferred |
| 80 | 0x335028 | (ram, 0xcc2af0, 4) = piece((ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2)) | (ram, 0xcc2af0, 4) | (ram, 0xcc2af2, 2), (ram, 0xcc2af0, 2) | inferred |
| 81 | 0x335028 | (ram, 0xcc2aee, 6) = piece((ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2af0, 4), (ram, 0xcc2aee, 2) | inferred |
| 82 | 0x335028 | (ram, 0xcc2aee, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2aee, 2) | (const, 0x0, 2) | inferred |
| 83 | 0x335028 | (ram, 0xcc2af0, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2af0, 2) | (const, 0x0, 2) | inferred |
| 84 | 0x335028 | (ram, 0xcc2af2, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2af2, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x335028 | (ram, 0xcc2af3, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2af3, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x33502c | (ram, 0xcc2b20, 5) = piece((ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b24, 1), (ram, 0xcc2b20, 4) | inferred |
| 87 | 0x33502c | (ram, 0xcc2b20, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2b20, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x33502c | (ram, 0xcc2b24, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b24, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x335030 | (ram, 0xcc2b18, 5) = copy((const, 0x0, 5)) | (ram, 0xcc2b18, 5) | (const, 0x0, 5) | inferred |
| 90 | 0x335030 | (ram, 0xcc2b1d, 3) = copy((const, 0x0, 3)) | (ram, 0xcc2b1d, 3) | (const, 0x0, 3) | inferred |
| 91 | 0x335030 | (ram, 0xcc2b13, 5) = piece((ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1)) | (ram, 0xcc2b13, 5) | (ram, 0xcc2b14, 4), (ram, 0xcc2b13, 1) | inferred |
| 92 | 0x335030 | (ram, 0xcc2b12, 6) = piece((ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1)) | (ram, 0xcc2b12, 6) | (ram, 0xcc2b13, 5), (ram, 0xcc2b12, 1) | inferred |
| 93 | 0x335030 | (ram, 0xcc2b11, 7) = piece((ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1)) | (ram, 0xcc2b11, 7) | (ram, 0xcc2b12, 6), (ram, 0xcc2b11, 1) | inferred |
| 94 | 0x335030 | (ram, 0xcc2b10, 8) = piece((ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b11, 7), (ram, 0xcc2b10, 1) | inferred |
| 95 | 0x335030 | (ram, 0xcc2b10, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b10, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x335030 | (ram, 0xcc2b11, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b11, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x335030 | (ram, 0xcc2b12, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b12, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x335030 | (ram, 0xcc2b13, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b13, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x335030 | (ram, 0xcc2b14, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2b14, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x335034 | (ram, 0xcc2b0e, 2) = piece((ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1)) | (ram, 0xcc2b0e, 2) | (ram, 0xcc2b0f, 1), (ram, 0xcc2b0e, 1) | inferred |
| 101 | 0x335034 | (ram, 0xcc2b0d, 3) = piece((ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1)) | (ram, 0xcc2b0d, 3) | (ram, 0xcc2b0e, 2), (ram, 0xcc2b0d, 1) | inferred |
| 102 | 0x335034 | (ram, 0xcc2b0c, 4) = piece((ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1)) | (ram, 0xcc2b0c, 4) | (ram, 0xcc2b0d, 3), (ram, 0xcc2b0c, 1) | inferred |
| 103 | 0x335034 | (ram, 0xcc2b08, 8) = piece((ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b0c, 4), (ram, 0xcc2b08, 4) | inferred |
| 104 | 0x335034 | (ram, 0xcc2b08, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2b08, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x335034 | (ram, 0xcc2b0c, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0c, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x335034 | (ram, 0xcc2b0d, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0d, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x335034 | (ram, 0xcc2b0e, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0e, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x335034 | (ram, 0xcc2b0f, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2b0f, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x335038 | (ram, 0x31fff0, 8)((unique, 0x100000ad, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000ad, 8), (const, 0x0, 4), (cons... | inferred |
| 110 | 0x335038 | (ram, 0xcc2cec, 8) = indirect((ram, 0xcc2cec, 8), (const, 0x9a, 4)) | (ram, 0xcc2cec, 8) | (ram, 0xcc2cec, 8), (const, 0x9a, 4) | inferred |
| 111 | 0x335038 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x9a, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x9a, 4) | inferred |
| 112 | 0x335038 | (ram, 0xcc299c, 8) = indirect((ram, 0xcc299c, 8), (const, 0x9a, 4)) | (ram, 0xcc299c, 8) | (ram, 0xcc299c, 8), (const, 0x9a, 4) | inferred |
| 113 | 0x335038 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x9a, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x9a, 4) | inferred |
| 114 | 0x335038 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x9a, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x9a, 4) | inferred |
| 115 | 0x335038 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x9a, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x9a, 4) | inferred |
| 116 | 0x335038 | (ram, 0xcc29ac, 8) = indirect((ram, 0xcc29ac, 8), (const, 0x9a, 4)) | (ram, 0xcc29ac, 8) | (ram, 0xcc29ac, 8), (const, 0x9a, 4) | inferred |
| 117 | 0x335038 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0x9a, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0x9a, 4) | inferred |
| 118 | 0x335038 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x9a, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x9a, 4) | inferred |
| 119 | 0x335038 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x9a, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x9a, 4) | inferred |
| 120 | 0x335038 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x9a, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x9a, 4) | inferred |
| 121 | 0x335038 | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0x9a, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0x9a, 4) | inferred |
| 122 | 0x335038 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x9a, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x9a, 4) | inferred |
| 123 | 0x335038 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x9a, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x9a, 4) | inferred |
| 124 | 0x335038 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x9a, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x9a, 4) | inferred |
| 125 | 0x335038 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x9a, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x9a, 4) | inferred |
| 126 | 0x335038 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0x9a, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0x9a, 4) | inferred |
| 127 | 0x335038 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0x9a, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0x9a, 4) | inferred |
| 128 | 0x335038 | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0x9a, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0x9a, 4) | inferred |
| 129 | 0x335038 | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0x9a, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0x9a, 4) | inferred |
| 130 | 0x335038 | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0x9a, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0x9a, 4) | inferred |
| 131 | 0x335038 | (ram, 0xcc2afd, 2) = indirect((ram, 0xcc2afd, 2), (const, 0x9a, 4)) | (ram, 0xcc2afd, 2) | (ram, 0xcc2afd, 2), (const, 0x9a, 4) | inferred |
| 132 | 0x335038 | (ram, 0xcc2aff, 1) = indirect((ram, 0xcc2aff, 1), (const, 0x9a, 4)) | (ram, 0xcc2aff, 1) | (ram, 0xcc2aff, 1), (const, 0x9a, 4) | inferred |
| 133 | 0x335038 | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0x9a, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0x9a, 4) | inferred |
| 134 | 0x335038 | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0x9a, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0x9a, 4) | inferred |
| 135 | 0x335038 | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0x9a, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0x9a, 4) | inferred |
| 136 | 0x335038 | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0x9a, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0x9a, 4) | inferred |
| 137 | 0x335038 | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0x9a, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0x9a, 4) | inferred |
| 138 | 0x335038 | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0x9a, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0x9a, 4) | inferred |
| 139 | 0x335038 | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0x9a, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0x9a, 4) | inferred |
| 140 | 0x335038 | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0x9a, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0x9a, 4) | inferred |
| 141 | 0x335038 | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0x9a, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0x9a, 4) | inferred |
| 142 | 0x335038 | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0x9a, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0x9a, 4) | inferred |
| 143 | 0x335038 | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0x9a, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0x9a, 4) | inferred |
| 144 | 0x335038 | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0x9a, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0x9a, 4) | inferred |
| 145 | 0x335038 | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0x9a, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0x9a, 4) | inferred |
| 146 | 0x335038 | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0x9a, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0x9a, 4) | inferred |
| 147 | 0x335038 | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0x9a, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0x9a, 4) | inferred |
| 148 | 0x335038 | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0x9a, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0x9a, 4) | inferred |
| 149 | 0x335038 | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0x9a, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0x9a, 4) | inferred |
| 150 | 0x335038 | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0x9a, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0x9a, 4) | inferred |
| 151 | 0x335038 | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0x9a, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0x9a, 4) | inferred |
| 152 | 0x335038 | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0x9a, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0x9a, 4) | inferred |
| 153 | 0x335038 | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0x9a, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0x9a, 4) | inferred |
| 154 | 0x335038 | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0x9a, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0x9a, 4) | inferred |
| 155 | 0x335038 | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0x9a, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0x9a, 4) | inferred |
| 156 | 0x335038 | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0x9a, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0x9a, 4) | inferred |
| 157 | 0x335038 | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0x9a, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0x9a, 4) | inferred |
| 158 | 0x335038 | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0x9a, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0x9a, 4) | inferred |
| 159 | 0x335038 | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0x9a, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0x9a, 4) | inferred |
| 160 | 0x335038 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 161 | 0x335038 | (unique, 0x100000b5, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x158, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x158, 8) | inferred |
| 162 | 0x335038 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x7c, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000b5, 8), (const, 0x7c, 8) | inferred |
| 163 | 0x335048 | (ram, 0x31fff0, 8)((unique, 0x1000009d, 8), (const, 0x0, 4), (const, 0x6c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000009d, 8), (const, 0x0, 4), (cons... | inferred |
| 164 | 0x335048 | (ram, 0xcc2cec, 8) = indirect((ram, 0xcc2cec, 8), (const, 0xa6, 4)) | (ram, 0xcc2cec, 8) | (ram, 0xcc2cec, 8), (const, 0xa6, 4) | inferred |
| 165 | 0x335048 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0xa6, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0xa6, 4) | inferred |
| 166 | 0x335048 | (ram, 0xcc299c, 8) = indirect((ram, 0xcc299c, 8), (const, 0xa6, 4)) | (ram, 0xcc299c, 8) | (ram, 0xcc299c, 8), (const, 0xa6, 4) | inferred |
| 167 | 0x335048 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xa6, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xa6, 4) | inferred |
| 168 | 0x335048 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xa6, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xa6, 4) | inferred |
| 169 | 0x335048 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xa6, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xa6, 4) | inferred |
| 170 | 0x335048 | (ram, 0xcc29ac, 8) = indirect((ram, 0xcc29ac, 8), (const, 0xa6, 4)) | (ram, 0xcc29ac, 8) | (ram, 0xcc29ac, 8), (const, 0xa6, 4) | inferred |
| 171 | 0x335048 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0xa6, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0xa6, 4) | inferred |
| 172 | 0x335048 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xa6, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xa6, 4) | inferred |
| 173 | 0x335048 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xa6, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xa6, 4) | inferred |
| 174 | 0x335048 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xa6, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xa6, 4) | inferred |
| 175 | 0x335048 | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0xa6, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0xa6, 4) | inferred |
| 176 | 0x335048 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xa6, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xa6, 4) | inferred |
| 177 | 0x335048 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xa6, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xa6, 4) | inferred |
| 178 | 0x335048 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xa6, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xa6, 4) | inferred |
| 179 | 0x335048 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xa6, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xa6, 4) | inferred |
| 180 | 0x335048 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0xa6, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0xa6, 4) | inferred |
| 181 | 0x335048 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0xa6, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0xa6, 4) | inferred |
| 182 | 0x335048 | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0xa6, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0xa6, 4) | inferred |
| 183 | 0x335048 | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0xa6, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0xa6, 4) | inferred |
| 184 | 0x335048 | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0xa6, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0xa6, 4) | inferred |
| 185 | 0x335048 | (ram, 0xcc2afd, 2) = indirect((ram, 0xcc2afd, 2), (const, 0xa6, 4)) | (ram, 0xcc2afd, 2) | (ram, 0xcc2afd, 2), (const, 0xa6, 4) | inferred |
| 186 | 0x335048 | (ram, 0xcc2aff, 1) = indirect((ram, 0xcc2aff, 1), (const, 0xa6, 4)) | (ram, 0xcc2aff, 1) | (ram, 0xcc2aff, 1), (const, 0xa6, 4) | inferred |
| 187 | 0x335048 | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0xa6, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0xa6, 4) | inferred |
| 188 | 0x335048 | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0xa6, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0xa6, 4) | inferred |
| 189 | 0x335048 | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0xa6, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0xa6, 4) | inferred |
| 190 | 0x335048 | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0xa6, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0xa6, 4) | inferred |
| 191 | 0x335048 | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0xa6, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0xa6, 4) | inferred |
| 192 | 0x335048 | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0xa6, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0xa6, 4) | inferred |
| 193 | 0x335048 | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0xa6, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0xa6, 4) | inferred |
| 194 | 0x335048 | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0xa6, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0xa6, 4) | inferred |
| 195 | 0x335048 | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0xa6, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0xa6, 4) | inferred |
| 196 | 0x335048 | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0xa6, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0xa6, 4) | inferred |
| 197 | 0x335048 | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0xa6, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0xa6, 4) | inferred |
| 198 | 0x335048 | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0xa6, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0xa6, 4) | inferred |
| 199 | 0x335048 | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0xa6, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0xa6, 4) | inferred |
| 200 | 0x335048 | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0xa6, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0xa6, 4) | inferred |
| 201 | 0x335048 | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0xa6, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0xa6, 4) | inferred |
| 202 | 0x335048 | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0xa6, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0xa6, 4) | inferred |
| 203 | 0x335048 | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0xa6, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0xa6, 4) | inferred |
| 204 | 0x335048 | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0xa6, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0xa6, 4) | inferred |
| 205 | 0x335048 | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0xa6, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0xa6, 4) | inferred |
| 206 | 0x335048 | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0xa6, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0xa6, 4) | inferred |
| 207 | 0x335048 | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0xa6, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0xa6, 4) | inferred |
| 208 | 0x335048 | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0xa6, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0xa6, 4) | inferred |
| 209 | 0x335048 | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0xa6, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0xa6, 4) | inferred |
| 210 | 0x335048 | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0xa6, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0xa6, 4) | inferred |
| 211 | 0x335048 | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0xa6, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0xa6, 4) | inferred |
| 212 | 0x335048 | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0xa6, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0xa6, 4) | inferred |
| 213 | 0x335048 | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0xa6, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0xa6, 4) | inferred |
| 214 | 0x335048 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 215 | 0x335048 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x14c, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x14c, 8) | inferred |
| 216 | 0x335058 | (ram, 0x31fff0, 8)((unique, 0x1000008d, 8), (const, 0x0, 4), (const, 0xa9, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000008d, 8), (const, 0x0, 4), (cons... | inferred |
| 217 | 0x335058 | (ram, 0xcc2cec, 8) = indirect((ram, 0xcc2cec, 8), (const, 0xb2, 4)) | (ram, 0xcc2cec, 8) | (ram, 0xcc2cec, 8), (const, 0xb2, 4) | inferred |
| 218 | 0x335058 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0xb2, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0xb2, 4) | inferred |
| 219 | 0x335058 | (ram, 0xcc299c, 8) = indirect((ram, 0xcc299c, 8), (const, 0xb2, 4)) | (ram, 0xcc299c, 8) | (ram, 0xcc299c, 8), (const, 0xb2, 4) | inferred |
| 220 | 0x335058 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0xb2, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0xb2, 4) | inferred |
| 221 | 0x335058 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0xb2, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0xb2, 4) | inferred |
| 222 | 0x335058 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xb2, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xb2, 4) | inferred |
| 223 | 0x335058 | (ram, 0xcc29ac, 8) = indirect((ram, 0xcc29ac, 8), (const, 0xb2, 4)) | (ram, 0xcc29ac, 8) | (ram, 0xcc29ac, 8), (const, 0xb2, 4) | inferred |
| 224 | 0x335058 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0xb2, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0xb2, 4) | inferred |
| 225 | 0x335058 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0xb2, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0xb2, 4) | inferred |
| 226 | 0x335058 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0xb2, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0xb2, 4) | inferred |
| 227 | 0x335058 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xb2, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xb2, 4) | inferred |
| 228 | 0x335058 | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0xb2, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0xb2, 4) | inferred |
| 229 | 0x335058 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xb2, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xb2, 4) | inferred |
| 230 | 0x335058 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0xb2, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0xb2, 4) | inferred |
| 231 | 0x335058 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0xb2, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0xb2, 4) | inferred |
| 232 | 0x335058 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xb2, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xb2, 4) | inferred |
| 233 | 0x335058 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0xb2, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0xb2, 4) | inferred |
| 234 | 0x335058 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0xb2, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0xb2, 4) | inferred |
| 235 | 0x335058 | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0xb2, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0xb2, 4) | inferred |
| 236 | 0x335058 | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0xb2, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0xb2, 4) | inferred |
| 237 | 0x335058 | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0xb2, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0xb2, 4) | inferred |
| 238 | 0x335058 | (ram, 0xcc2afd, 2) = indirect((ram, 0xcc2afd, 2), (const, 0xb2, 4)) | (ram, 0xcc2afd, 2) | (ram, 0xcc2afd, 2), (const, 0xb2, 4) | inferred |
| 239 | 0x335058 | (ram, 0xcc2aff, 1) = indirect((ram, 0xcc2aff, 1), (const, 0xb2, 4)) | (ram, 0xcc2aff, 1) | (ram, 0xcc2aff, 1), (const, 0xb2, 4) | inferred |
| 240 | 0x335058 | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0xb2, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0xb2, 4) | inferred |
| 241 | 0x335058 | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0xb2, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0xb2, 4) | inferred |
| 242 | 0x335058 | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0xb2, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0xb2, 4) | inferred |
| 243 | 0x335058 | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0xb2, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0xb2, 4) | inferred |
| 244 | 0x335058 | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0xb2, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0xb2, 4) | inferred |
| 245 | 0x335058 | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0xb2, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0xb2, 4) | inferred |
| 246 | 0x335058 | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0xb2, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0xb2, 4) | inferred |
| 247 | 0x335058 | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0xb2, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0xb2, 4) | inferred |
| 248 | 0x335058 | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0xb2, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0xb2, 4) | inferred |
| 249 | 0x335058 | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0xb2, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0xb2, 4) | inferred |
| 250 | 0x335058 | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0xb2, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0xb2, 4) | inferred |
| 251 | 0x335058 | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0xb2, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0xb2, 4) | inferred |
| 252 | 0x335058 | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0xb2, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0xb2, 4) | inferred |
| 253 | 0x335058 | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0xb2, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0xb2, 4) | inferred |
| 254 | 0x335058 | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0xb2, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0xb2, 4) | inferred |
| 255 | 0x335058 | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0xb2, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0xb2, 4) | inferred |
| 256 | 0x335058 | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0xb2, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0xb2, 4) | inferred |
| 257 | 0x335058 | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0xb2, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0xb2, 4) | inferred |
| 258 | 0x335058 | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0xb2, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0xb2, 4) | inferred |
| 259 | 0x335058 | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0xb2, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0xb2, 4) | inferred |
| 260 | 0x335058 | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0xb2, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0xb2, 4) | inferred |
| 261 | 0x335058 | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0xb2, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0xb2, 4) | inferred |
| 262 | 0x335058 | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0xb2, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0xb2, 4) | inferred |
| 263 | 0x335058 | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0xb2, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0xb2, 4) | inferred |
| 264 | 0x335058 | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0xb2, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0xb2, 4) | inferred |
| 265 | 0x335058 | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0xb2, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0xb2, 4) | inferred |
| 266 | 0x335058 | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0xb2, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0xb2, 4) | inferred |
| 267 | 0x335058 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 268 | 0x335058 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x64, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x64, 8) | inferred |
| 269 | 0x335064 | (ram, 0xcc2c44, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c44, 1) | (const, 0x0, 1) | inferred |
| 270 | 0x33506c | (ram, 0xcc2bae, 6) = piece((ram, 0xcc2bb0, 4), (ram, 0xcc2bae, 2)) | (ram, 0xcc2bae, 6) | (ram, 0xcc2bb0, 4), (ram, 0xcc2bae, 2) | inferred |
| 271 | 0x33506c | (ram, 0xcc2bac, 8) = piece((ram, 0xcc2bae, 6), (ram, 0xcc2bac, 2)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bae, 6), (ram, 0xcc2bac, 2) | inferred |
| 272 | 0x33506c | (ram, 0xcc2bac, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2bac, 2) | (const, 0x0, 2) | inferred |
| 273 | 0x33506c | (ram, 0xcc2bae, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2bae, 2) | (const, 0x0, 2) | inferred |
| 274 | 0x33506c | (ram, 0xcc2bb0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2bb0, 4) | (const, 0x0, 4) | inferred |
| 275 | 0x335074 | (ram, 0xcc2ba8, 4) = piece((ram, 0xcc2baa, 2), (ram, 0xcc2ba8, 2)) | (ram, 0xcc2ba8, 4) | (ram, 0xcc2baa, 2), (ram, 0xcc2ba8, 2) | inferred |
| 276 | 0x335074 | (ram, 0xcc2ba6, 6) = piece((ram, 0xcc2ba8, 4), (ram, 0xcc2ba6, 2)) | (ram, 0xcc2ba6, 6) | (ram, 0xcc2ba8, 4), (ram, 0xcc2ba6, 2) | inferred |
| 277 | 0x335074 | (ram, 0xcc2ba4, 8) = piece((ram, 0xcc2ba6, 6), (ram, 0xcc2ba4, 2)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba6, 6), (ram, 0xcc2ba4, 2) | inferred |
| 278 | 0x335074 | (ram, 0xcc2ba4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba4, 2) | (const, 0x0, 2) | inferred |
| 279 | 0x335074 | (ram, 0xcc2ba6, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba6, 2) | (const, 0x0, 2) | inferred |
| 280 | 0x335074 | (ram, 0xcc2ba8, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba8, 2) | (const, 0x0, 2) | inferred |
| 281 | 0x335074 | (ram, 0xcc2baa, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2baa, 2) | (const, 0x0, 2) | inferred |
| 282 | 0x335084 | (ram, 0xcc2ba0, 4) = piece((ram, 0xcc2ba2, 2), (ram, 0xcc2ba0, 2)) | (ram, 0xcc2ba0, 4) | (ram, 0xcc2ba2, 2), (ram, 0xcc2ba0, 2) | inferred |
| 283 | 0x335084 | (ram, 0xcc2b9e, 6) = piece((ram, 0xcc2ba0, 4), (ram, 0xcc2b9e, 2)) | (ram, 0xcc2b9e, 6) | (ram, 0xcc2ba0, 4), (ram, 0xcc2b9e, 2) | inferred |
| 284 | 0x335084 | (ram, 0xcc2b9c, 8) = piece((ram, 0xcc2b9e, 6), (ram, 0xcc2b9c, 2)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9e, 6), (ram, 0xcc2b9c, 2) | inferred |
| 285 | 0x335084 | (ram, 0xcc2b9c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2b9c, 2) | (const, 0x0, 2) | inferred |
| 286 | 0x335084 | (ram, 0xcc2b9e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2b9e, 2) | (const, 0x0, 2) | inferred |
| 287 | 0x335084 | (ram, 0xcc2ba0, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba0, 2) | (const, 0x0, 2) | inferred |
| 288 | 0x335084 | (ram, 0xcc2ba2, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ba2, 2) | (const, 0x0, 2) | inferred |
| 289 | 0x33508c | (ram, 0xcc2c55, 2) = piece((ram, 0xcc2c56, 1), (ram, 0xcc2c55, 1)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c56, 1), (ram, 0xcc2c55, 1) | inferred |
| 290 | 0x33508c | (ram, 0xcc2c55, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c55, 1) | (const, 0x0, 1) | inferred |
| 291 | 0x33508c | (ram, 0xcc2c56, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c56, 1) | (const, 0x0, 1) | inferred |
| 292 | 0x335094 | (ram, 0xcc2c57, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c57, 1) | (const, 0x0, 1) | inferred |
| 293 | 0x335098 | (ram, 0xcc2c5a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c5a, 1) | (const, 0x0, 1) | inferred |
| 294 | 0x33509c | (ram, 0xcc2c81, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c81, 1) | (const, 0x0, 1) | inferred |
| 295 | 0x3350a0 | (ram, 0xcc2c82, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c82, 1) | (const, 0x0, 1) | inferred |
| 296 | 0x3350a4 | (ram, 0xcc2c84, 8) = piece((ram, 0xcc2c88, 4), (ram, 0xcc2c84, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c88, 4), (ram, 0xcc2c84, 4) | inferred |
| 297 | 0x3350a4 | (ram, 0xcc2c84, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c84, 4) | (const, 0x0, 4) | inferred |
| 298 | 0x3350a4 | (ram, 0xcc2c88, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c88, 4) | (const, 0x0, 4) | inferred |
| 299 | 0x3350b8 | (ram, 0xcc29be, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29be, 1) | (const, 0x0, 1) | inferred |
| 300 | 0x3350bc | (ram, 0xcc29bc, 2) = piece((ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1) | inferred |
| 301 | 0x3350bc | (ram, 0xcc29bc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bc, 1) | (const, 0x0, 1) | inferred |
| 302 | 0x3350bc | (ram, 0xcc29bd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bd, 1) | (const, 0x0, 1) | inferred |
| 303 | 0x3350c0 | (ram, 0xcc29ba, 2) = piece((ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 2) | (ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1) | inferred |
| 304 | 0x3350c0 | (ram, 0xcc29b9, 3) = piece((ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 3) | (ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1) | inferred |
| 305 | 0x3350c0 | (ram, 0xcc29b8, 4) = piece((ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1) | inferred |
| 306 | 0x3350c0 | (ram, 0xcc29b8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b8, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x3350c0 | (ram, 0xcc29b9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b9, 1) | (const, 0x0, 1) | inferred |
| 308 | 0x3350c0 | (ram, 0xcc29ba, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ba, 1) | (const, 0x0, 1) | inferred |
| 309 | 0x3350c0 | (ram, 0xcc29bb, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bb, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x3350c4 | (ram, 0xcc29d2, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d2, 1) | (const, 0x0, 1) | inferred |
| 311 | 0x3350c8 | (ram, 0xcc29d0, 2) = piece((ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1) | inferred |
| 312 | 0x3350c8 | (ram, 0xcc29d0, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d0, 1) | (const, 0x0, 1) | inferred |
| 313 | 0x3350c8 | (ram, 0xcc29d1, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d1, 1) | (const, 0x0, 1) | inferred |
| 314 | 0x3350cc | (ram, 0xcc29ce, 2) = piece((ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 2) | (ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1) | inferred |
| 315 | 0x3350cc | (ram, 0xcc29cd, 3) = piece((ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 3) | (ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1) | inferred |
| 316 | 0x3350cc | (ram, 0xcc29cc, 4) = piece((ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1) | inferred |
| 317 | 0x3350cc | (ram, 0xcc29cc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cc, 1) | (const, 0x0, 1) | inferred |
| 318 | 0x3350cc | (ram, 0xcc29cd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cd, 1) | (const, 0x0, 1) | inferred |
| 319 | 0x3350cc | (ram, 0xcc29ce, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ce, 1) | (const, 0x0, 1) | inferred |
| 320 | 0x3350cc | (ram, 0xcc29cf, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cf, 1) | (const, 0x0, 1) | inferred |
| 321 | 0x3350d0 | (ram, 0xcc29a8, 2) = piece((ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1) | inferred |
| 322 | 0x3350d0 | (ram, 0xcc29a8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a8, 1) | (const, 0x0, 1) | inferred |
| 323 | 0x3350d0 | (ram, 0xcc29a9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a9, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x3350d4 | (ram, 0xcc29a6, 2) = piece((ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 2) | (ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1) | inferred |
| 325 | 0x3350d4 | (ram, 0xcc29a5, 3) = piece((ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 3) | (ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1) | inferred |
| 326 | 0x3350d4 | (ram, 0xcc29a4, 4) = piece((ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1) | inferred |
| 327 | 0x3350d4 | (ram, 0xcc29a4, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a4, 1) | (const, 0x0, 1) | inferred |
| 328 | 0x3350d4 | (ram, 0xcc29a5, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a5, 1) | (const, 0x0, 1) | inferred |
| 329 | 0x3350d4 | (ram, 0xcc29a6, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a6, 1) | (const, 0x0, 1) | inferred |
| 330 | 0x3350d4 | (ram, 0xcc29a7, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a7, 1) | (const, 0x0, 1) | inferred |
| 331 | 0x3350d8 | (ram, 0xcc29aa, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29aa, 1) | (const, 0x0, 1) | inferred |
| 332 | 0x3350dc | (ram, 0xcc2c8c, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c8c, 4) | (const, 0x0, 4) | inferred |
| 333 | 0x3350e0 | (ram, 0xcc2c4e, 6) = copy((const, 0x0, 6)) | (ram, 0xcc2c4e, 6) | (const, 0x0, 6) | inferred |
| 334 | 0x3350e4 | (ram, 0xcc2c4c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c4c, 2) | (const, 0x0, 2) | inferred |
| 335 | 0x3350e4 | (ram, 0xcc2c4a, 2) = piece((ram, 0xcc2c4b, 1), (ram, 0xcc2c4a, 1)) | (ram, 0xcc2c4a, 2) | (ram, 0xcc2c4b, 1), (ram, 0xcc2c4a, 1) | inferred |
| 336 | 0x3350e4 | (ram, 0xcc2c48, 4) = piece((ram, 0xcc2c4a, 2), (ram, 0xcc2c48, 2)) | (ram, 0xcc2c48, 4) | (ram, 0xcc2c4a, 2), (ram, 0xcc2c48, 2) | inferred |
| 337 | 0x3350e4 | (ram, 0xcc2c46, 6) = piece((ram, 0xcc2c48, 4), (ram, 0xcc2c46, 2)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c48, 4), (ram, 0xcc2c46, 2) | inferred |
| 338 | 0x3350e4 | (ram, 0xcc2c46, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c46, 2) | (const, 0x0, 2) | inferred |
| 339 | 0x3350e4 | (ram, 0xcc2c48, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c48, 2) | (const, 0x0, 2) | inferred |
| 340 | 0x3350e4 | (ram, 0xcc2c4a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c4a, 1) | (const, 0x0, 1) | inferred |
| 341 | 0x3350e4 | (ram, 0xcc2c4b, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c4b, 1) | (const, 0x0, 1) | inferred |
| 342 | 0x3350e8 | (ram, 0xcc2c78, 5) = piece((ram, 0xcc2c7c, 1), (ram, 0xcc2c78, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c7c, 1), (ram, 0xcc2c78, 4) | inferred |
| 343 | 0x3350e8 | (ram, 0xcc2c78, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c78, 4) | (const, 0x0, 4) | inferred |
| 344 | 0x3350e8 | (ram, 0xcc2c7c, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c7c, 1) | (const, 0x0, 1) | inferred |
| 345 | 0x3350ec | (ram, 0xcc2c70, 5) = copy((const, 0x0, 5)) | (ram, 0xcc2c70, 5) | (const, 0x0, 5) | inferred |
| 346 | 0x3350ec | (ram, 0xcc2c75, 3) = copy((const, 0x0, 3)) | (ram, 0xcc2c75, 3) | (const, 0x0, 3) | inferred |
| 347 | 0x3350f0 | (ram, 0xcc2c6b, 5) = piece((ram, 0xcc2c6c, 4), (ram, 0xcc2c6b, 1)) | (ram, 0xcc2c6b, 5) | (ram, 0xcc2c6c, 4), (ram, 0xcc2c6b, 1) | inferred |
| 348 | 0x3350f0 | (ram, 0xcc2c6a, 6) = piece((ram, 0xcc2c6b, 5), (ram, 0xcc2c6a, 1)) | (ram, 0xcc2c6a, 6) | (ram, 0xcc2c6b, 5), (ram, 0xcc2c6a, 1) | inferred |
| 349 | 0x3350f0 | (ram, 0xcc2c69, 7) = piece((ram, 0xcc2c6a, 6), (ram, 0xcc2c69, 1)) | (ram, 0xcc2c69, 7) | (ram, 0xcc2c6a, 6), (ram, 0xcc2c69, 1) | inferred |
| 350 | 0x3350f0 | (ram, 0xcc2c68, 8) = piece((ram, 0xcc2c69, 7), (ram, 0xcc2c68, 1)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c69, 7), (ram, 0xcc2c68, 1) | inferred |
| 351 | 0x3350f0 | (ram, 0xcc2c68, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c68, 1) | (const, 0x0, 1) | inferred |
| 352 | 0x3350f0 | (ram, 0xcc2c69, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c69, 1) | (const, 0x0, 1) | inferred |
| 353 | 0x3350f0 | (ram, 0xcc2c6a, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c6a, 1) | (const, 0x0, 1) | inferred |
| 354 | 0x3350f0 | (ram, 0xcc2c6b, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c6b, 1) | (const, 0x0, 1) | inferred |
| 355 | 0x3350f0 | (ram, 0xcc2c6c, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c6c, 4) | (const, 0x0, 4) | inferred |
| 356 | 0x3350f4 | (ram, 0xcc2c66, 2) = piece((ram, 0xcc2c67, 1), (ram, 0xcc2c66, 1)) | (ram, 0xcc2c66, 2) | (ram, 0xcc2c67, 1), (ram, 0xcc2c66, 1) | inferred |
| 357 | 0x3350f4 | (ram, 0xcc2c65, 3) = piece((ram, 0xcc2c66, 2), (ram, 0xcc2c65, 1)) | (ram, 0xcc2c65, 3) | (ram, 0xcc2c66, 2), (ram, 0xcc2c65, 1) | inferred |
| 358 | 0x3350f4 | (ram, 0xcc2c64, 4) = piece((ram, 0xcc2c65, 3), (ram, 0xcc2c64, 1)) | (ram, 0xcc2c64, 4) | (ram, 0xcc2c65, 3), (ram, 0xcc2c64, 1) | inferred |
| 359 | 0x3350f4 | (ram, 0xcc2c60, 8) = piece((ram, 0xcc2c64, 4), (ram, 0xcc2c60, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c64, 4), (ram, 0xcc2c60, 4) | inferred |
| 360 | 0x3350f4 | (ram, 0xcc2c60, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2c60, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x3350f4 | (ram, 0xcc2c64, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c64, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x3350f4 | (ram, 0xcc2c65, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c65, 1) | (const, 0x0, 1) | inferred |
| 363 | 0x3350f4 | (ram, 0xcc2c66, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c66, 1) | (const, 0x0, 1) | inferred |
| 364 | 0x3350f4 | (ram, 0xcc2c67, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2c67, 1) | (const, 0x0, 1) | inferred |
| 365 | 0x3350f8 | (ram, 0x326810, 8)((unique, 0x1000006d, 8), (const, 0x0, 8), (unique, 0x10000075, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000006d, 8), (const, 0x0, 8), (uniq... | inferred |
| 366 | 0x3350f8 | (ram, 0xcc2cec, 8) = indirect((ram, 0xcc2cec, 8), (const, 0x157, 4)) | (ram, 0xcc2cec, 8) | (ram, 0xcc2cec, 8), (const, 0x157, 4) | inferred |
| 367 | 0x3350f8 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x157, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x157, 4) | inferred |
| 368 | 0x3350f8 | (ram, 0xcc299c, 8) = indirect((ram, 0xcc299c, 8), (const, 0x157, 4)) | (ram, 0xcc299c, 8) | (ram, 0xcc299c, 8), (const, 0x157, 4) | inferred |
| 369 | 0x3350f8 | (ram, 0xcc29a4, 4) = indirect((ram, 0xcc29a4, 4), (const, 0x157, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4), (const, 0x157, 4) | inferred |
| 370 | 0x3350f8 | (ram, 0xcc29a8, 2) = indirect((ram, 0xcc29a8, 2), (const, 0x157, 4)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2), (const, 0x157, 4) | inferred |
| 371 | 0x3350f8 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x157, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x157, 4) | inferred |
| 372 | 0x3350f8 | (ram, 0xcc29ac, 8) = indirect((ram, 0xcc29ac, 8), (const, 0x157, 4)) | (ram, 0xcc29ac, 8) | (ram, 0xcc29ac, 8), (const, 0x157, 4) | inferred |
| 373 | 0x3350f8 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0x157, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0x157, 4) | inferred |
| 374 | 0x3350f8 | (ram, 0xcc29b8, 4) = indirect((ram, 0xcc29b8, 4), (const, 0x157, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4), (const, 0x157, 4) | inferred |
| 375 | 0x3350f8 | (ram, 0xcc29bc, 2) = indirect((ram, 0xcc29bc, 2), (const, 0x157, 4)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2), (const, 0x157, 4) | inferred |
| 376 | 0x3350f8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x157, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x157, 4) | inferred |
| 377 | 0x3350f8 | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0x157, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0x157, 4) | inferred |
| 378 | 0x3350f8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x157, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x157, 4) | inferred |
| 379 | 0x3350f8 | (ram, 0xcc29cc, 4) = indirect((ram, 0xcc29cc, 4), (const, 0x157, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4), (const, 0x157, 4) | inferred |
| 380 | 0x3350f8 | (ram, 0xcc29d0, 2) = indirect((ram, 0xcc29d0, 2), (const, 0x157, 4)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2), (const, 0x157, 4) | inferred |
| 381 | 0x3350f8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x157, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x157, 4) | inferred |
| 382 | 0x3350f8 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0x157, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0x157, 4) | inferred |
| 383 | 0x3350f8 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0x157, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0x157, 4) | inferred |
| 384 | 0x3350f8 | (ram, 0xcc2aee, 6) = indirect((ram, 0xcc2aee, 6), (const, 0x157, 4)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6), (const, 0x157, 4) | inferred |
| 385 | 0x3350f8 | (ram, 0xcc2af4, 2) = indirect((ram, 0xcc2af4, 2), (const, 0x157, 4)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2), (const, 0x157, 4) | inferred |
| 386 | 0x3350f8 | (ram, 0xcc2af6, 6) = indirect((ram, 0xcc2af6, 6), (const, 0x157, 4)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6), (const, 0x157, 4) | inferred |
| 387 | 0x3350f8 | (ram, 0xcc2afd, 2) = indirect((ram, 0xcc2afd, 2), (const, 0x157, 4)) | (ram, 0xcc2afd, 2) | (ram, 0xcc2afd, 2), (const, 0x157, 4) | inferred |
| 388 | 0x3350f8 | (ram, 0xcc2aff, 1) = indirect((ram, 0xcc2aff, 1), (const, 0x157, 4)) | (ram, 0xcc2aff, 1) | (ram, 0xcc2aff, 1), (const, 0x157, 4) | inferred |
| 389 | 0x3350f8 | (ram, 0xcc2b02, 1) = indirect((ram, 0xcc2b02, 1), (const, 0x157, 4)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1), (const, 0x157, 4) | inferred |
| 390 | 0x3350f8 | (ram, 0xcc2b08, 8) = indirect((ram, 0xcc2b08, 8), (const, 0x157, 4)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8), (const, 0x157, 4) | inferred |
| 391 | 0x3350f8 | (ram, 0xcc2b10, 8) = indirect((ram, 0xcc2b10, 8), (const, 0x157, 4)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8), (const, 0x157, 4) | inferred |
| 392 | 0x3350f8 | (ram, 0xcc2b18, 5) = indirect((ram, 0xcc2b18, 5), (const, 0x157, 4)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5), (const, 0x157, 4) | inferred |
| 393 | 0x3350f8 | (ram, 0xcc2b1d, 3) = indirect((ram, 0xcc2b1d, 3), (const, 0x157, 4)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3), (const, 0x157, 4) | inferred |
| 394 | 0x3350f8 | (ram, 0xcc2b20, 5) = indirect((ram, 0xcc2b20, 5), (const, 0x157, 4)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5), (const, 0x157, 4) | inferred |
| 395 | 0x3350f8 | (ram, 0xcc2b29, 1) = indirect((ram, 0xcc2b29, 1), (const, 0x157, 4)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1), (const, 0x157, 4) | inferred |
| 396 | 0x3350f8 | (ram, 0xcc2b2a, 1) = indirect((ram, 0xcc2b2a, 1), (const, 0x157, 4)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1), (const, 0x157, 4) | inferred |
| 397 | 0x3350f8 | (ram, 0xcc2b9c, 8) = indirect((ram, 0xcc2b9c, 8), (const, 0x157, 4)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8), (const, 0x157, 4) | inferred |
| 398 | 0x3350f8 | (ram, 0xcc2ba4, 8) = indirect((ram, 0xcc2ba4, 8), (const, 0x157, 4)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8), (const, 0x157, 4) | inferred |
| 399 | 0x3350f8 | (ram, 0xcc2bac, 8) = indirect((ram, 0xcc2bac, 8), (const, 0x157, 4)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8), (const, 0x157, 4) | inferred |
| 400 | 0x3350f8 | (ram, 0xcc2c44, 1) = indirect((ram, 0xcc2c44, 1), (const, 0x157, 4)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1), (const, 0x157, 4) | inferred |
| 401 | 0x3350f8 | (ram, 0xcc2c46, 6) = indirect((ram, 0xcc2c46, 6), (const, 0x157, 4)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6), (const, 0x157, 4) | inferred |
| 402 | 0x3350f8 | (ram, 0xcc2c4c, 2) = indirect((ram, 0xcc2c4c, 2), (const, 0x157, 4)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2), (const, 0x157, 4) | inferred |
| 403 | 0x3350f8 | (ram, 0xcc2c4e, 6) = indirect((ram, 0xcc2c4e, 6), (const, 0x157, 4)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6), (const, 0x157, 4) | inferred |
| 404 | 0x3350f8 | (ram, 0xcc2c55, 2) = indirect((ram, 0xcc2c55, 2), (const, 0x157, 4)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2), (const, 0x157, 4) | inferred |
| 405 | 0x3350f8 | (ram, 0xcc2c57, 1) = indirect((ram, 0xcc2c57, 1), (const, 0x157, 4)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1), (const, 0x157, 4) | inferred |
| 406 | 0x3350f8 | (ram, 0xcc2c5a, 1) = indirect((ram, 0xcc2c5a, 1), (const, 0x157, 4)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1), (const, 0x157, 4) | inferred |
| 407 | 0x3350f8 | (ram, 0xcc2c60, 8) = indirect((ram, 0xcc2c60, 8), (const, 0x157, 4)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8), (const, 0x157, 4) | inferred |
| 408 | 0x3350f8 | (ram, 0xcc2c68, 8) = indirect((ram, 0xcc2c68, 8), (const, 0x157, 4)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8), (const, 0x157, 4) | inferred |
| 409 | 0x3350f8 | (ram, 0xcc2c70, 5) = indirect((ram, 0xcc2c70, 5), (const, 0x157, 4)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5), (const, 0x157, 4) | inferred |
| 410 | 0x3350f8 | (ram, 0xcc2c75, 3) = indirect((ram, 0xcc2c75, 3), (const, 0x157, 4)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3), (const, 0x157, 4) | inferred |
| 411 | 0x3350f8 | (ram, 0xcc2c78, 5) = indirect((ram, 0xcc2c78, 5), (const, 0x157, 4)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5), (const, 0x157, 4) | inferred |
| 412 | 0x3350f8 | (ram, 0xcc2c81, 1) = indirect((ram, 0xcc2c81, 1), (const, 0x157, 4)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1), (const, 0x157, 4) | inferred |
| 413 | 0x3350f8 | (ram, 0xcc2c82, 1) = indirect((ram, 0xcc2c82, 1), (const, 0x157, 4)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1), (const, 0x157, 4) | inferred |
| 414 | 0x3350f8 | (ram, 0xcc2c84, 8) = indirect((ram, 0xcc2c84, 8), (const, 0x157, 4)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8), (const, 0x157, 4) | inferred |
| 415 | 0x3350f8 | (ram, 0xcc2c8c, 4) = indirect((ram, 0xcc2c8c, 4), (const, 0x157, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4), (const, 0x157, 4) | inferred |
| 416 | 0x3350f8 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x334f80, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x334f80, 8) | inferred |
| 417 | 0x3350f8 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 418 | 0x33510c | (ram, 0xcc2cec, 8) = piece((ram, 0xcc2cf0, 4), (ram, 0xcc2cec, 4)) | (ram, 0xcc2cec, 8) | (ram, 0xcc2cf0, 4), (ram, 0xcc2cec, 4) | inferred |
| 419 | 0x33510c | (ram, 0xcc2cec, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2cec, 4) | (const, 0x0, 4) | inferred |
| 420 | 0x33510c | (ram, 0xcc2cf0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2cf0, 4) | (const, 0x0, 4) | inferred |
| 421 | 0x335114 | return  |  | (const, 0x0, 8) | inferred |
| 422 | 0x335114 | (ram, 0xcc2cec, 8) = copy((ram, 0xcc2cec, 8)) | (ram, 0xcc2cec, 8) | (ram, 0xcc2cec, 8) | inferred |
| 423 | 0x335114 | (ram, 0xcc2994, 8) = copy((ram, 0xcc2994, 8)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8) | inferred |
| 424 | 0x335114 | (ram, 0xcc299c, 8) = copy((ram, 0xcc299c, 8)) | (ram, 0xcc299c, 8) | (ram, 0xcc299c, 8) | inferred |
| 425 | 0x335114 | (ram, 0xcc29a4, 4) = copy((ram, 0xcc29a4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4) | inferred |
| 426 | 0x335114 | (ram, 0xcc29a8, 2) = copy((ram, 0xcc29a8, 2)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2) | inferred |
| 427 | 0x335114 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 428 | 0x335114 | (ram, 0xcc29ac, 8) = copy((ram, 0xcc29ac, 8)) | (ram, 0xcc29ac, 8) | (ram, 0xcc29ac, 8) | inferred |
| 429 | 0x335114 | (ram, 0xcc29b4, 4) = copy((ram, 0xcc29b4, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4) | inferred |
| 430 | 0x335114 | (ram, 0xcc29b8, 4) = copy((ram, 0xcc29b8, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4) | inferred |
| 431 | 0x335114 | (ram, 0xcc29bc, 2) = copy((ram, 0xcc29bc, 2)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2) | inferred |
| 432 | 0x335114 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 433 | 0x335114 | (ram, 0xcc29c0, 8) = copy((ram, 0xcc29c0, 8)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8) | inferred |
| 434 | 0x335114 | (ram, 0xcc29c8, 4) = copy((ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4) | inferred |
| 435 | 0x335114 | (ram, 0xcc29cc, 4) = copy((ram, 0xcc29cc, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4) | inferred |
| 436 | 0x335114 | (ram, 0xcc29d0, 2) = copy((ram, 0xcc29d0, 2)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2) | inferred |
| 437 | 0x335114 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 438 | 0x335114 | (ram, 0xcc29d4, 8) = copy((ram, 0xcc29d4, 8)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8) | inferred |
| 439 | 0x335114 | (ram, 0xcc29dc, 4) = copy((ram, 0xcc29dc, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4) | inferred |
| 440 | 0x335114 | (ram, 0xcc2aee, 6) = copy((ram, 0xcc2aee, 6)) | (ram, 0xcc2aee, 6) | (ram, 0xcc2aee, 6) | inferred |
| 441 | 0x335114 | (ram, 0xcc2af4, 2) = copy((ram, 0xcc2af4, 2)) | (ram, 0xcc2af4, 2) | (ram, 0xcc2af4, 2) | inferred |
| 442 | 0x335114 | (ram, 0xcc2af6, 6) = copy((ram, 0xcc2af6, 6)) | (ram, 0xcc2af6, 6) | (ram, 0xcc2af6, 6) | inferred |
| 443 | 0x335114 | (ram, 0xcc2afd, 2) = copy((ram, 0xcc2afd, 2)) | (ram, 0xcc2afd, 2) | (ram, 0xcc2afd, 2) | inferred |
| 444 | 0x335114 | (ram, 0xcc2aff, 1) = copy((ram, 0xcc2aff, 1)) | (ram, 0xcc2aff, 1) | (ram, 0xcc2aff, 1) | inferred |
| 445 | 0x335114 | (ram, 0xcc2b02, 1) = copy((ram, 0xcc2b02, 1)) | (ram, 0xcc2b02, 1) | (ram, 0xcc2b02, 1) | inferred |
| 446 | 0x335114 | (ram, 0xcc2b08, 8) = copy((ram, 0xcc2b08, 8)) | (ram, 0xcc2b08, 8) | (ram, 0xcc2b08, 8) | inferred |
| 447 | 0x335114 | (ram, 0xcc2b10, 8) = copy((ram, 0xcc2b10, 8)) | (ram, 0xcc2b10, 8) | (ram, 0xcc2b10, 8) | inferred |
| 448 | 0x335114 | (ram, 0xcc2b18, 5) = copy((ram, 0xcc2b18, 5)) | (ram, 0xcc2b18, 5) | (ram, 0xcc2b18, 5) | inferred |
| 449 | 0x335114 | (ram, 0xcc2b1d, 3) = copy((ram, 0xcc2b1d, 3)) | (ram, 0xcc2b1d, 3) | (ram, 0xcc2b1d, 3) | inferred |
| 450 | 0x335114 | (ram, 0xcc2b20, 5) = copy((ram, 0xcc2b20, 5)) | (ram, 0xcc2b20, 5) | (ram, 0xcc2b20, 5) | inferred |
| 451 | 0x335114 | (ram, 0xcc2b29, 1) = copy((ram, 0xcc2b29, 1)) | (ram, 0xcc2b29, 1) | (ram, 0xcc2b29, 1) | inferred |
| 452 | 0x335114 | (ram, 0xcc2b2a, 1) = copy((ram, 0xcc2b2a, 1)) | (ram, 0xcc2b2a, 1) | (ram, 0xcc2b2a, 1) | inferred |
| 453 | 0x335114 | (ram, 0xcc2b9c, 8) = copy((ram, 0xcc2b9c, 8)) | (ram, 0xcc2b9c, 8) | (ram, 0xcc2b9c, 8) | inferred |
| 454 | 0x335114 | (ram, 0xcc2ba4, 8) = copy((ram, 0xcc2ba4, 8)) | (ram, 0xcc2ba4, 8) | (ram, 0xcc2ba4, 8) | inferred |
| 455 | 0x335114 | (ram, 0xcc2bac, 8) = copy((ram, 0xcc2bac, 8)) | (ram, 0xcc2bac, 8) | (ram, 0xcc2bac, 8) | inferred |
| 456 | 0x335114 | (ram, 0xcc2c44, 1) = copy((ram, 0xcc2c44, 1)) | (ram, 0xcc2c44, 1) | (ram, 0xcc2c44, 1) | inferred |
| 457 | 0x335114 | (ram, 0xcc2c46, 6) = copy((ram, 0xcc2c46, 6)) | (ram, 0xcc2c46, 6) | (ram, 0xcc2c46, 6) | inferred |
| 458 | 0x335114 | (ram, 0xcc2c4c, 2) = copy((ram, 0xcc2c4c, 2)) | (ram, 0xcc2c4c, 2) | (ram, 0xcc2c4c, 2) | inferred |
| 459 | 0x335114 | (ram, 0xcc2c4e, 6) = copy((ram, 0xcc2c4e, 6)) | (ram, 0xcc2c4e, 6) | (ram, 0xcc2c4e, 6) | inferred |
| 460 | 0x335114 | (ram, 0xcc2c55, 2) = copy((ram, 0xcc2c55, 2)) | (ram, 0xcc2c55, 2) | (ram, 0xcc2c55, 2) | inferred |
| 461 | 0x335114 | (ram, 0xcc2c57, 1) = copy((ram, 0xcc2c57, 1)) | (ram, 0xcc2c57, 1) | (ram, 0xcc2c57, 1) | inferred |
| 462 | 0x335114 | (ram, 0xcc2c5a, 1) = copy((ram, 0xcc2c5a, 1)) | (ram, 0xcc2c5a, 1) | (ram, 0xcc2c5a, 1) | inferred |
| 463 | 0x335114 | (ram, 0xcc2c60, 8) = copy((ram, 0xcc2c60, 8)) | (ram, 0xcc2c60, 8) | (ram, 0xcc2c60, 8) | inferred |
| 464 | 0x335114 | (ram, 0xcc2c68, 8) = copy((ram, 0xcc2c68, 8)) | (ram, 0xcc2c68, 8) | (ram, 0xcc2c68, 8) | inferred |
| 465 | 0x335114 | (ram, 0xcc2c70, 5) = copy((ram, 0xcc2c70, 5)) | (ram, 0xcc2c70, 5) | (ram, 0xcc2c70, 5) | inferred |
| 466 | 0x335114 | (ram, 0xcc2c75, 3) = copy((ram, 0xcc2c75, 3)) | (ram, 0xcc2c75, 3) | (ram, 0xcc2c75, 3) | inferred |
| 467 | 0x335114 | (ram, 0xcc2c78, 5) = copy((ram, 0xcc2c78, 5)) | (ram, 0xcc2c78, 5) | (ram, 0xcc2c78, 5) | inferred |
| 468 | 0x335114 | (ram, 0xcc2c81, 1) = copy((ram, 0xcc2c81, 1)) | (ram, 0xcc2c81, 1) | (ram, 0xcc2c81, 1) | inferred |
| 469 | 0x335114 | (ram, 0xcc2c82, 1) = copy((ram, 0xcc2c82, 1)) | (ram, 0xcc2c82, 1) | (ram, 0xcc2c82, 1) | inferred |
| 470 | 0x335114 | (ram, 0xcc2c84, 8) = copy((ram, 0xcc2c84, 8)) | (ram, 0xcc2c84, 8) | (ram, 0xcc2c84, 8) | inferred |
| 471 | 0x335114 | (ram, 0xcc2c8c, 4) = copy((ram, 0xcc2c8c, 4)) | (ram, 0xcc2c8c, 4) | (ram, 0xcc2c8c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334f84\n0x335114"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334f84 | 0x335114 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334f84\n0x335117"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334f84 | 0x335117 | 101 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Pad_cpp["_GLOBAL__sub_I_Pad.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_Pad_cpp -->|"call"| memset_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_Pad_cpp -->|"call"| memset_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_Pad_cpp -->|"call"| memset_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_Pad_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Pad_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x334ff0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x335038` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x335048` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x335058` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3350f8` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b78` | — | — | DATA | No | Yes |
| `0x8669c8` | — | — | INDIRECTION | No | Yes |
| `0x8d15c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _GLOBAL__sub_I_Pad.cpp | — | WRITE | Yes | Yes |
