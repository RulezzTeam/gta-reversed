# Function: `Update`

> **Qualified Name:** `CLoadingScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620b18` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x620b18` .. `0x620e67` |

## Function Metadata

**Comment:**

loadingscreen.cpp:929
DWARF DIE: b14d1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620b18
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsTimer @ 0x328390 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: DisplayNextSplash @ 0x620a14 | CLoadingScreen
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ServiceLoadingTune @ 0x31af00 | CAudioEngine
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* loadingscreen.cpp:929
   DWARF DIE: b14d1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::Update(void)

{
  RwUInt32 RVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fLoadingTuneFadeVolume@[???] */
  if (0.0 < m_TimeBarAppeared) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float clockTime@[???]
                       Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
    RVar1 = RsTimer();
    m_PercentLoaded =
         (float)NEON_fminnm(((((float)RVar1 / 1000.0 - m_PauseTime) - m_TimeBarAppeared) * 100.0) /
                            (36.0 - (m_TimeBarAppeared - m_TimeStartedLoading)),0x42c80000);
  }
  if (m_bReadyToDelete == false) {
                    /* Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
    if ((m_bLegalScreen != false) &&
       (RVar1 = RsTimer(), 5.5 < ((float)RVar1 / 1000.0 - m_PauseTime) - m_TimeStartedLoading)) {
      DisplayNextSplash();
    }
    if (((m_bSignalDelete != false) && (m_bFading == false)) && (100.0 <= m_PercentLoaded)) {
                    /* Begin: inline void StartFading(void) */
      m_bReadyToDelete = true;
      m_bFadeOutCurrSplashToBlack = true;
      m_bFading = true;
      m_FadeAlpha = '\0';
                    /* Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
      RVar1 = RsTimer();
      m_StartFadeTime = (float)RVar1 / 1000.0 - m_PauseTime;
    }
  }
  if (m_bFading == false) {
    m_FadeAlpha = 0xff;
  }
  else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fadeTime@[???]
                       Unresolved local var: float timePassed@[???]
                       Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
    RVar1 = RsTimer();
    fVar2 = ((float)RVar1 / 1000.0 - m_PauseTime) - m_StartFadeTime;
    if (m_currDisplayedSplash < 0) {
      fVar3 = 2.0;
      if (fVar2 <= 2.0) goto LAB_00620da0;
    }
    else {
      fVar3 = 2.0;
      if (m_bFadeInNextSplashFromBlack != false || m_bLegalScreen != false) {
        fVar3 = 0.6;
      }
      if (fVar2 <= fVar3) {
LAB_00620da0:
        m_FadeAlpha = (uint8)(int)((fVar2 / fVar3) * 255.0);
        goto LAB_00620dd4;
      }
    }
    m_bFading = false;
    m_FadeAlpha = 0xff;
    if ((m_bLegalScreen == false) || (m_bFadeOutCurrSplashToBlack == false)) {
      m_bFadeOutCurrSplashToBlack = false;
      m_bFadeInNextSplashFromBlack = false;
    }
    else {
      m_bFadeOutCurrSplashToBlack = false;
      m_bLegalScreen = false;
      m_bFadeInNextSplashFromBlack = true;
      DisplayNextSplash();
    }
  }
LAB_00620dd4:
  if (m_bLegalScreen != false) {
    return;
  }
  if (m_bFadeInNextSplashFromBlack == false) {
    if (m_bFadeOutCurrSplashToBlack == false) {
      fVar2 = 1.0;
      goto LAB_00620e4c;
    }
    fVar2 = (float)NEON_ucvtf((uint)m_FadeAlpha);
    fVar2 = 255.0 - fVar2;
  }
  else {
    fVar2 = (float)NEON_ucvtf((uint)m_FadeAlpha);
  }
  fVar2 = fVar2 / 255.0;
LAB_00620e4c:
  CAudioEngine::ServiceLoadingTune(&AudioEngine,fVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620b34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xd20f0c, 4)` | Floating-point less-than |
| 1 | `0x620b34` | **CBRANCH** | `` | `(ram, 0x620ba0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x620b38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 3 | `0x620b38` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x620b38` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x620b38` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x620b38` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x620b38` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x620b38` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x620b38` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x620b38` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x620b38` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x620b38` | **INDIRECT** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x620b38` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x620b38` | **INDIRECT** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x620b38` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x620b50` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x620b50` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 18 | `0x620b64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 19 | `0x620b68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f00, 4)` | Floating-point subtraction |
| 20 | `0x620b80` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0xd20f0c, 4), (ram, 0xd20f08, 4)` | Floating-point subtraction |
| 21 | `0x620b84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f0c, 4)` | Floating-point subtraction |
| 22 | `0x620b8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x42100000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 23 | `0x620b90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 24 | `0x620b94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 25 | `0x620b98` | **CALLOTHER** | `(unique, 0x10000093, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x620b98` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| 27 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (ram, 0xd20f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (ram, 0xd20f08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (ram, 0xd2105a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x620ba0` | **MULTIEQUAL** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (ram, 0xd2105b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x620bac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd2105b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x620bac` | **CBRANCH** | `` | `(ram, 0x620c98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x620bbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ef0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x620bbc` | **CBRANCH** | `` | `(ram, 0x620d80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x620bbc` | **MULTIEQUAL** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x620bc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 58 | `0x620bc0` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x620bc0` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x620bc0` | **INDIRECT** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x620bc0` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x620bec` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x620bec` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 73 | `0x620bf0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 74 | `0x620bf4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f00, 4)` | Floating-point subtraction |
| 75 | `0x620bfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20ef8, 4)` | Floating-point subtraction |
| 76 | `0x620c00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0x986b48, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 77 | `0x620c00` | **CBRANCH** | `` | `(ram, 0x620d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x620c18` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 79 | `0x620c2c` | **INT_NOTEQUAL** | `(unique, 0x1000006d, 1)` | `(ram, 0xd20ef2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x620c2c` | **INT_NOTEQUAL** | `(unique, 0x1000006e, 1)` | `(ram, 0xd20ef1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x620c30` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 82 | `0x620c30` | **CBRANCH** | `` | `(ram, 0x620c34, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 83 | `0x620c30` | **BOOL_OR** | `(unique, 0x10000071, 1)` | `(unique, 0x1000006d, 1), (unique, 0x1000006e, 1)` | Boolean OR |
| 84 | `0x620c30` | **COPY** | `(unique, 0x1000008b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 85 | `0x620c30` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 86 | `0x620c34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x620c38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 88 | `0x620c38` | **CBRANCH** | `` | `(ram, 0x620da0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x620c50` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x620c60` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 91 | `0x620c6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ef1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x620c6c` | **CBRANCH** | `` | `(ram, 0x620dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x620c74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ef3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x620c74` | **CBRANCH** | `` | `(ram, 0x620dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x620c78` | **COPY** | `(ram, 0xd20ef3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x620c88` | **COPY** | `(ram, 0xd20ef1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x620c8c` | **COPY** | `(ram, 0xd20ef2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x620c90` | **CALL** | `` | `(ram, 0x620a14, 8)` | Direct function call |
| 99 | `0x620c90` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x620c90` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x620c90` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x620c90` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x620c90` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x620c90` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x620c90` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x620c90` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x620c90` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x620c90` | **INDIRECT** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x620c90` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x620c90` | **INDIRECT** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x620c90` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x620c94` | **BRANCH** | `` | `(ram, 0x620dd4, 1)` | Unconditional jump to target address |
| 113 | `0x620ca4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ef1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x620ca4` | **CBRANCH** | `` | `(ram, 0x620cec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x620ca8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 116 | `0x620ca8` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x620ca8` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x620ca8` | **INDIRECT** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x620ca8` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x620ccc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x620ccc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 131 | `0x620cd0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 132 | `0x620cd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f00, 4)` | Floating-point subtraction |
| 133 | `0x620cd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f08, 4)` | Floating-point subtraction |
| 134 | `0x620ce4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40b00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 135 | `0x620ce4` | **CBRANCH** | `` | `(ram, 0x620cec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x620ce8` | **CALL** | `` | `(ram, 0x620a14, 8)` | Direct function call |
| 137 | `0x620ce8` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x620ce8` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x620ce8` | **INDIRECT** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x620ce8` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x620cec` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x620cec` | **MULTIEQUAL** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x620cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd2105a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 164 | `0x620cf8` | **CBRANCH** | `` | `(ram, 0x620bb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x620d08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20ef0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x620d08` | **CBRANCH** | `` | `(ram, 0x620bbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x620d20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (ram, 0xd20f04, 4)` | Floating-point less-than-or-equal |
| 168 | `0x620d24` | **CBRANCH** | `` | `(ram, 0x620bbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x620d3c` | **COPY** | `(ram, 0xd2105b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x620d40` | **COPY** | `(ram, 0xd20ef3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 171 | `0x620d44` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 172 | `0x620d48` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x620d4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 174 | `0x620d4c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x620d4c` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x620d4c` | **INDIRECT** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x620d4c` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x620d6c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x620d6c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 189 | `0x620d70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 190 | `0x620d74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f00, 4)` | Floating-point subtraction |
| 191 | `0x620d7c` | **BRANCH** | `` | `(ram, 0x620bb0, 1)` | Unconditional jump to target address |
| 192 | `0x620d8c` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 193 | `0x620d90` | **BRANCH** | `` | `(ram, 0x620dd4, 1)` | Unconditional jump to target address |
| 194 | `0x620d94` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 195 | `0x620d9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 196 | `0x620d9c` | **CBRANCH** | `` | `(ram, 0x620c3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 197 | `0x620da0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x620db0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 199 | `0x620db4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 200 | `0x620db8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 201 | `0x620dbc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x620dc0` | **BRANCH** | `` | `(ram, 0x620dd4, 1)` | Unconditional jump to target address |
| 203 | `0x620dcc` | **COPY** | `(ram, 0xd20ef3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x620dd0` | **COPY** | `(ram, 0xd20ef2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (unique, 0x74700, 1), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x620dd4` | **MULTIEQUAL** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x620de0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ef1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x620de0` | **CBRANCH** | `` | `(ram, 0x620df0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x620dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 221 | `0x620dec` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 222 | `0x620dec` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 223 | `0x620dec` | **COPY** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1)` | Direct copy/assignment of a value |
| 224 | `0x620dec` | **COPY** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1)` | Direct copy/assignment of a value |
| 225 | `0x620dec` | **COPY** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1)` | Direct copy/assignment of a value |
| 226 | `0x620dec` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |
| 227 | `0x620dec` | **COPY** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4)` | Direct copy/assignment of a value |
| 228 | `0x620dec` | **COPY** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4)` | Direct copy/assignment of a value |
| 229 | `0x620dec` | **COPY** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |
| 230 | `0x620dec` | **COPY** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4)` | Direct copy/assignment of a value |
| 231 | `0x620dec` | **COPY** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4)` | Direct copy/assignment of a value |
| 232 | `0x620dec` | **COPY** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1)` | Direct copy/assignment of a value |
| 233 | `0x620dec` | **COPY** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1)` | Direct copy/assignment of a value |
| 234 | `0x620dfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ef2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 235 | `0x620dfc` | **CBRANCH** | `` | `(ram, 0x620e1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 236 | `0x620e08` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xd20ef4, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x620e14` | **CALLOTHER** | `(unique, 0x1000009b, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 238 | `0x620e14` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| 239 | `0x620e18` | **BRANCH** | `` | `(ram, 0x620e48, 1)` | Unconditional jump to target address |
| 240 | `0x620e28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ef3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 241 | `0x620e28` | **CBRANCH** | `` | `(ram, 0x620e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x620e34` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xd20ef4, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x620e40` | **CALLOTHER** | `(unique, 0x10000097, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 244 | `0x620e40` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| 245 | `0x620e44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 246 | `0x620e48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 247 | `0x620e48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x620e4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x620e5c` | **CALL** | `` | `(ram, 0x31af00, 8), (unique, 0x10000082, 8), (register, 0x5000, 4)` | Direct function call |
| 250 | `0x620e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 251 | `0x620e5c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x620e5c` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 253 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x620e5c` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 255 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x620e5c` | **COPY** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1)` | Direct copy/assignment of a value |
| 257 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x620e5c` | **COPY** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1)` | Direct copy/assignment of a value |
| 259 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x620e5c` | **COPY** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1)` | Direct copy/assignment of a value |
| 261 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x620e5c` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |
| 263 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x620e5c` | **COPY** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4)` | Direct copy/assignment of a value |
| 265 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x620e5c` | **COPY** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4)` | Direct copy/assignment of a value |
| 267 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x620e5c` | **COPY** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |
| 269 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x620e5c` | **COPY** | `(ram, 0xd20f08, 4)` | `(ram, 0xd20f08, 4)` | Direct copy/assignment of a value |
| 271 | `0x620e5c` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x620e5c` | **COPY** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4)` | Direct copy/assignment of a value |
| 273 | `0x620e5c` | **INDIRECT** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x620e5c` | **COPY** | `(ram, 0xd2105a, 1)` | `(ram, 0xd2105a, 1)` | Direct copy/assignment of a value |
| 275 | `0x620e5c` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x620e5c` | **COPY** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1)` | Direct copy/assignment of a value |
| 277 | `0x620e5c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x620e60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 279 | `0x620e64` | **BRANCH** | `` | `(ram, 0x620e4c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 42 | 59 | 17 |
| RVar1 | (register, 0x4000, 4) | ? | — | 497 | 523 | 26 |
| RVar1 | (register, 0x4000, 4) | ? | — | 633 | 653 | 20 |
| RVar1 | (register, 0x4000, 4) | ? | — | 152 | 181 | 29 |
| fVar2 | (register, 0x5000, 4) | ? | — | 200 | 476 | 276 |
| fVar2 | (register, 0x5000, 4) | ? | — | 382 | 1094 | 712 |
| fVar2 | (register, 0x5000, 4) | ? | — | 365 | 1094 | 729 |
| fVar2 | (register, 0x5000, 4) | ? | — | 414 | 1094 | 680 |
| fVar2 | (register, 0x5000, 4) | ? | — | 365 | 1095 | 730 |
| fVar2 | (register, 0x5000, 4) | ? | — | 1095 | 1744 | 649 |
| fVar2 | (register, 0x5000, 4) | ? | — | 409 | 1095 | 686 |
| fVar2 | (register, 0x5000, 4) | ? | — | 409 | 1743 | 1334 |
| fVar3 | (unique, 0x1000008b, 4) | ? | — | 1168 | 1740 | 572 |
| fVar3 | (unique, 0x1000008f, 4) | ? | — | 1168 | 1741 | 573 |
| fVar3 | (register, 0x5020, 4) | ? | — | 441 | 1169 | 728 |
| fVar3 | (register, 0x5020, 4) | ? | — | 268 | 1169 | 901 |
| fVar3 | (register, 0x5020, 4) | ? | — | 457 | 1169 | 712 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x620e4c | CALL@0x620e5c |
| fVar2 | (register, 0x5000, 4) | 0x620e48 | FLOAT_DIV@0x620e48 |
| fVar3 | (register, 0x5020, 4) | 0x620da0 | FLOAT_DIV@0x620db0 |
| fVar3 | (register, 0x5020, 4) | 0x620c34 | FLOAT_LESSEQUAL@0x620c38, MULTIEQUAL@0x620da0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 37

## Decompiler AST

Nodes: 592 | Edges: 591

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620b18 | — |
| block_1 | BlockNode | B1 | 0x620b38 | — |
| block_2 | BlockNode | B2 | 0x620ba0 | — |
| block_3 | BlockNode | B3 | 0x620c98 | — |
| block_4 | BlockNode | B4 | 0x620ca8 | — |
| block_5 | BlockNode | B5 | 0x620ce8 | — |
| block_6 | BlockNode | B6 | 0x620cec | — |
| block_7 | BlockNode | B7 | 0x620cfc | — |
| block_8 | BlockNode | B8 | 0x620d0c | — |
| block_9 | BlockNode | B9 | 0x620d28 | — |
| block_10 | BlockNode | B10 | 0x620bbc | — |
| block_11 | BlockNode | B11 | 0x620d80 | — |
| block_12 | BlockNode | B12 | 0x620bc0 | — |
| block_13 | BlockNode | B13 | 0x620d94 | — |
| block_14 | BlockNode | B14 | 0x620c04 | — |
| block_15 | BlockNode | B15 | 0x620c30 | — |
| block_16 | BlockNode | B16 | 0x620c34 | — |
| block_17 | BlockNode | B17 | 0x620da0 | — |
| block_18 | BlockNode | B18 | 0x620c3c | — |
| block_19 | BlockNode | B19 | 0x620c70 | — |
| block_20 | BlockNode | B20 | 0x620dc4 | — |
| block_21 | BlockNode | B21 | 0x620c78 | — |
| block_22 | BlockNode | B22 | 0x620dd4 | — |
| block_23 | BlockNode | B23 | 0x620de4 | — |
| block_24 | BlockNode | B24 | 0x620df0 | — |
| block_25 | BlockNode | B25 | 0x620e1c | — |
| block_26 | BlockNode | B26 | 0x620e60 | — |
| block_27 | BlockNode | B27 | 0x620e2c | — |
| block_28 | BlockNode | B28 | 0x620e00 | — |
| block_29 | BlockNode | B29 | 0x620e48 | — |
| block_30 | BlockNode | B30 | 0x620e4c | — |
| stmt_0 | StmtNode | assignment | 0x620b34 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xd20f0c, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x620b34 | 1 |
| expr_3 | ExprNode | None (ram, 0x620ba0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | call | 0x620b38 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x620b38 | 3 |
| expr_7 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x620b38 | 4 |
| expr_9 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x620b38 | 5 |
| expr_11 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x620b38 | 6 |
| expr_13 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x620b38 | 7 |
| expr_15 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x620b38 | 8 |
| expr_17 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x620b38 | 9 |
| expr_19 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620b38 | 10 |
| expr_21 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x620b38 | 11 |
| expr_23 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x620b38 | 12 |
| expr_25 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x620b38 | 13 |
| expr_27 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x620b38 | 14 |
| expr_29 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x620b38 | 15 |
| expr_31 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620b50 | 16 |
| expr_33 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x620b50 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x620b64 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x620b68 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x620b80 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (ram, 0xd20f0c, 4), (ram, 0xd20f08, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x620b84 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f0c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x620b8c | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x42100000, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x620b90 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x620b94 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | call | 0x620b98 | 25 |
| expr_51 | ExprNode | (unique, 0x10000093, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42... | — | — |
| stmt_52 | StmtNode | assignment | 0x620b98 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x10000093, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x620ba0 | 27 |
| expr_55 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x620ba0 | 28 |
| expr_57 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x620ba0 | 29 |
| expr_59 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x620ba0 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x620ba0 | 31 |
| expr_63 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x620ba0 | 32 |
| expr_65 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x620ba0 | 33 |
| expr_67 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x620ba0 | 34 |
| expr_69 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x620ba0 | 35 |
| expr_71 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x620ba0 | 36 |
| expr_73 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (ram, 0xd20f08, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x620ba0 | 37 |
| expr_75 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x620ba0 | 38 |
| expr_77 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (ram, 0xd2105a, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x620ba0 | 39 |
| expr_79 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x620bac | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd2105b, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x620bac | 41 |
| expr_83 | ExprNode | None (ram, 0x620c98, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x620bbc | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ef0, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x620bbc | 43 |
| expr_87 | ExprNode | None (ram, 0x620d80, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x620bbc | 44 |
| expr_89 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x620bbc | 45 |
| expr_91 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)... | — | — |
| stmt_92 | StmtNode | assignment | 0x620bbc | 46 |
| expr_93 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)... | — | — |
| stmt_94 | StmtNode | assignment | 0x620bbc | 47 |
| expr_95 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)... | — | — |
| stmt_96 | StmtNode | assignment | 0x620bbc | 48 |
| expr_97 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)... | — | — |
| stmt_98 | StmtNode | assignment | 0x620bbc | 49 |
| expr_99 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)... | — | — |
| stmt_100 | StmtNode | assignment | 0x620bbc | 50 |
| expr_101 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x620bbc | 51 |
| expr_103 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x620bbc | 52 |
| expr_105 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x620bbc | 53 |
| expr_107 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4)... | — | — |
| stmt_108 | StmtNode | assignment | 0x620bbc | 54 |
| expr_109 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)... | — | — |
| stmt_110 | StmtNode | assignment | 0x620bbc | 55 |
| expr_111 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1)... | — | — |
| stmt_112 | StmtNode | assignment | 0x620bbc | 56 |
| expr_113 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1)... | — | — |
| stmt_114 | StmtNode | call | 0x620bc0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x620bc0 | 58 |
| expr_117 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x620bc0 | 59 |
| expr_119 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x620bc0 | 60 |
| expr_121 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x620bc0 | 61 |
| expr_123 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x98, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x620bc0 | 62 |
| expr_125 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x98, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x620bc0 | 63 |
| expr_127 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x98, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x620bc0 | 64 |
| expr_129 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (const, 0x98, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x620bc0 | 65 |
| expr_131 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x620bc0 | 66 |
| expr_133 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x98, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x620bc0 | 67 |
| expr_135 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (const, 0x98, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x620bc0 | 68 |
| expr_137 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x98, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x620bc0 | 69 |
| expr_139 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (const, 0x98, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x620bc0 | 70 |
| expr_141 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x620bec | 71 |
| expr_143 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x620bec | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x620bf0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x447a0000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x620bf4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x620bfc | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20ef8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x620c00 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (ram, 0x986b48, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x620c00 | 77 |
| expr_155 | ExprNode | None (ram, 0x620d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x620c18 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x620c2c | 79 |
| expr_159 | ExprNode | (unique, 0x1000006d, 1) (ram, 0xd20ef2, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x620c2c | 80 |
| expr_161 | ExprNode | (unique, 0x1000006e, 1) (ram, 0xd20ef1, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x620c30 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x620c30 | 82 |
| expr_165 | ExprNode | None (ram, 0x620c34, 1), (unique, 0x10000071, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x620c30 | 83 |
| expr_167 | ExprNode | (unique, 0x10000071, 1) (unique, 0x1000006d, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x620c30 | 84 |
| expr_169 | ExprNode | (unique, 0x1000008b, 4) (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x620c30 | 85 |
| expr_171 | ExprNode | (unique, 0x1000008f, 4) (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x620c34 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x620c38 | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x620c38 | 88 |
| expr_177 | ExprNode | None (ram, 0x620da0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x620c50 | 89 |
| expr_179 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x620c60 | 90 |
| expr_181 | ExprNode | (ram, 0xd20ef4, 1) (const, 0xff, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x620c6c | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ef1, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x620c6c | 92 |
| expr_185 | ExprNode | None (ram, 0x620dc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x620c74 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ef3, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x620c74 | 94 |
| expr_189 | ExprNode | None (ram, 0x620dc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x620c78 | 95 |
| expr_191 | ExprNode | (ram, 0xd20ef3, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x620c88 | 96 |
| expr_193 | ExprNode | (ram, 0xd20ef1, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x620c8c | 97 |
| expr_195 | ExprNode | (ram, 0xd20ef2, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | call | 0x620c90 | 98 |
| expr_197 | ExprNode | None (ram, 0x620a14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x620c90 | 99 |
| expr_199 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x13e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x620c90 | 100 |
| expr_201 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x13e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x620c90 | 101 |
| expr_203 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x13e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x620c90 | 102 |
| expr_205 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x13e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x620c90 | 103 |
| expr_207 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x13e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x620c90 | 104 |
| expr_209 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x13e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x620c90 | 105 |
| expr_211 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (const, 0x13e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x620c90 | 106 |
| expr_213 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x13e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x620c90 | 107 |
| expr_215 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x13e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x620c90 | 108 |
| expr_217 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (const, 0x13e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x620c90 | 109 |
| expr_219 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x13e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x620c90 | 110 |
| expr_221 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (const, 0x13e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x620c90 | 111 |
| expr_223 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x13e, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x620c94 | 112 |
| expr_225 | ExprNode | None (ram, 0x620dd4, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x620ca4 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ef1, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x620ca4 | 114 |
| expr_229 | ExprNode | None (ram, 0x620cec, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x620ca8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x620ca8 | 116 |
| expr_233 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x1f1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x620ca8 | 117 |
| expr_235 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x1f1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x620ca8 | 118 |
| expr_237 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x1f1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x620ca8 | 119 |
| expr_239 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x1f1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x620ca8 | 120 |
| expr_241 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x1f1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x620ca8 | 121 |
| expr_243 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x1f1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x620ca8 | 122 |
| expr_245 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (const, 0x1f1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x620ca8 | 123 |
| expr_247 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x1f1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x620ca8 | 124 |
| expr_249 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x1f1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x620ca8 | 125 |
| expr_251 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (const, 0x1f1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x620ca8 | 126 |
| expr_253 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x1f1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x620ca8 | 127 |
| expr_255 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (const, 0x1f1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x620ca8 | 128 |
| expr_257 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x1f1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x620ccc | 129 |
| expr_259 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x620ccc | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x620cd0 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x447a0000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x620cd4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x620cd8 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f08, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x620ce4 | 134 |
| expr_269 | ExprNode | (unique, 0x2b00, 1) (const, 0x40b00000, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x620ce4 | 135 |
| expr_271 | ExprNode | None (ram, 0x620cec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_272 | StmtNode | call | 0x620ce8 | 136 |
| expr_273 | ExprNode | None (ram, 0x620a14, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x620ce8 | 137 |
| expr_275 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x235, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x620ce8 | 138 |
| expr_277 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x235, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x620ce8 | 139 |
| expr_279 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x235, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x620ce8 | 140 |
| expr_281 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x235, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x620ce8 | 141 |
| expr_283 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x235, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x620ce8 | 142 |
| expr_285 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x235, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x620ce8 | 143 |
| expr_287 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (const, 0x235, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x620ce8 | 144 |
| expr_289 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x235, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x620ce8 | 145 |
| expr_291 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x235, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x620ce8 | 146 |
| expr_293 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (const, 0x235, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x620ce8 | 147 |
| expr_295 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x235, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x620ce8 | 148 |
| expr_297 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (const, 0x235, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x620ce8 | 149 |
| expr_299 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x235, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x620cec | 150 |
| expr_301 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x620cec | 151 |
| expr_303 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x620cec | 152 |
| expr_305 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x620cec | 153 |
| expr_307 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x620cec | 154 |
| expr_309 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x620cec | 155 |
| expr_311 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x620cec | 156 |
| expr_313 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x620cec | 157 |
| expr_315 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x620cec | 158 |
| expr_317 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x620cec | 159 |
| expr_319 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x620cec | 160 |
| expr_321 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x620cec | 161 |
| expr_323 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x620cec | 162 |
| expr_325 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x620cf8 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (ram, 0xd2105a, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x620cf8 | 164 |
| expr_329 | ExprNode | None (ram, 0x620bb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x620d08 | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ef0, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x620d08 | 166 |
| expr_333 | ExprNode | None (ram, 0x620bbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x620d20 | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (ram, 0xd20f04, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x620d24 | 168 |
| expr_337 | ExprNode | None (ram, 0x620bbc, 1), (register, 0x100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x620d3c | 169 |
| expr_339 | ExprNode | (ram, 0xd2105b, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x620d40 | 170 |
| expr_341 | ExprNode | (ram, 0xd20ef3, 1) (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x620d44 | 171 |
| expr_343 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x620d48 | 172 |
| expr_345 | ExprNode | (ram, 0xd20ef4, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | call | 0x620d4c | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x620d4c | 174 |
| expr_349 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x279, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x620d4c | 175 |
| expr_351 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x279, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x620d4c | 176 |
| expr_353 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x279, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x620d4c | 177 |
| expr_355 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x279, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x620d4c | 178 |
| expr_357 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x279, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x620d4c | 179 |
| expr_359 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x279, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x620d4c | 180 |
| expr_361 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (const, 0x279, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x620d4c | 181 |
| expr_363 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x279, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x620d4c | 182 |
| expr_365 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x279, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x620d4c | 183 |
| expr_367 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (const, 0x279, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x620d4c | 184 |
| expr_369 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x279, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x620d4c | 185 |
| expr_371 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (const, 0x279, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x620d4c | 186 |
| expr_373 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x279, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x620d6c | 187 |
| expr_375 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x620d6c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x620d70 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x620d74 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x620d7c | 191 |
| expr_383 | ExprNode | None (ram, 0x620bb0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x620d8c | 192 |
| expr_385 | ExprNode | (ram, 0xd20ef4, 1) (const, 0xff, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x620d90 | 193 |
| expr_387 | ExprNode | None (ram, 0x620dd4, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x620d94 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x620d9c | 195 |
| expr_391 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x620d9c | 196 |
| expr_393 | ExprNode | None (ram, 0x620c3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x620da0 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x620db0 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x620db4 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x620db8 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x620dbc | 201 |
| expr_403 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x620dc0 | 202 |
| expr_405 | ExprNode | None (ram, 0x620dd4, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x620dcc | 203 |
| expr_407 | ExprNode | (ram, 0xd20ef3, 1) (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x620dd0 | 204 |
| expr_409 | ExprNode | (ram, 0xd20ef2, 1) (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x620dd4 | 205 |
| expr_411 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x620dd4 | 206 |
| expr_413 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)... | — | — |
| stmt_414 | StmtNode | assignment | 0x620dd4 | 207 |
| expr_415 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)... | — | — |
| stmt_416 | StmtNode | assignment | 0x620dd4 | 208 |
| expr_417 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)... | — | — |
| stmt_418 | StmtNode | assignment | 0x620dd4 | 209 |
| expr_419 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)... | — | — |
| stmt_420 | StmtNode | assignment | 0x620dd4 | 210 |
| expr_421 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (unique, 0x74700, ... | — | — |
| stmt_422 | StmtNode | assignment | 0x620dd4 | 211 |
| expr_423 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x620dd4 | 212 |
| expr_425 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)... | — | — |
| stmt_426 | StmtNode | assignment | 0x620dd4 | 213 |
| expr_427 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x620dd4 | 214 |
| expr_429 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x620dd4 | 215 |
| expr_431 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x620dd4 | 216 |
| expr_433 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1)... | — | — |
| stmt_434 | StmtNode | assignment | 0x620dd4 | 217 |
| expr_435 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1)... | — | — |
| stmt_436 | StmtNode | assignment | 0x620de0 | 218 |
| expr_437 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ef1, 1), (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x620de0 | 219 |
| expr_439 | ExprNode | None (ram, 0x620df0, 1), (unique, 0x31500, 1) | — | — |
| stmt_440 | StmtNode | return | 0x620dec | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x620dec | 221 |
| expr_443 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x620dec | 222 |
| expr_445 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x620dec | 223 |
| expr_447 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x620dec | 224 |
| expr_449 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x620dec | 225 |
| expr_451 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x620dec | 226 |
| expr_453 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x620dec | 227 |
| expr_455 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x620dec | 228 |
| expr_457 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x620dec | 229 |
| expr_459 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x620dec | 230 |
| expr_461 | ExprNode | (ram, 0xd20f08, 4) (ram, 0xd20f08, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x620dec | 231 |
| expr_463 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x620dec | 232 |
| expr_465 | ExprNode | (ram, 0xd2105a, 1) (ram, 0xd2105a, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x620dec | 233 |
| expr_467 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620b34 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xd20f0c, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xd20f0c, 4) | inferred |
| 1 | 0x620b34 | if ((unique, 0x2b00, 1)) goto (ram, 0x620ba0, 1) |  | (ram, 0x620ba0, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x620b38 | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 3 | 0x620b38 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x2a, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x620b38 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x2a, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x2a, 4) | inferred |
| 5 | 0x620b38 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x2a, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x2a, 4) | inferred |
| 6 | 0x620b38 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x2a, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x620b38 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x2a, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x2a, 4) | inferred |
| 8 | 0x620b38 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x2a, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x2a, 4) | inferred |
| 9 | 0x620b38 | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x2a, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x620b38 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x2a, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x620b38 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x2a, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x620b38 | (ram, 0xd20f08, 4) = indirect((ram, 0xd20f08, 4), (const, 0x2a, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x620b38 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x2a, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x620b38 | (ram, 0xd2105a, 1) = indirect((ram, 0xd2105a, 1), (const, 0x2a, 4)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (const, 0x2a, 4) | inferred |
| 15 | 0x620b38 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x2a, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x2a, 4) | inferred |
| 16 | 0x620b50 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x620b50 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 18 | 0x620b64 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 19 | 0x620b68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f00, 4) | inferred |
| 20 | 0x620b80 | (register, 0x5080, 4) = float_sub((ram, 0xd20f0c, 4), (ram, 0xd20f08, 4)) | (register, 0x5080, 4) | (ram, 0xd20f0c, 4), (ram, 0xd20f08, 4) | inferred |
| 21 | 0x620b84 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f0c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f0c, 4) | inferred |
| 22 | 0x620b8c | (register, 0x5040, 4) = float_sub((const, 0x42100000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (const, 0x42100000, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x620b90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 24 | 0x620b94 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x620b98 | (unique, 0x10000093, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x10000093, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 26 | 0x620b98 | (register, 0x5000, 4) = cast((unique, 0x10000093, 4)) | (register, 0x5000, 4) | (unique, 0x10000093, 4) | inferred |
| 27 | 0x620ba0 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 28 | 0x620ba0 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 29 | 0x620ba0 | (ram, 0xd20ef1, 1) = phi((ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1) | inferred |
| 30 | 0x620ba0 | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 31 | 0x620ba0 | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | inferred |
| 32 | 0x620ba0 | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | inferred |
| 33 | 0x620ba0 | (ram, 0xd20ef8, 4) = phi((ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4) | inferred |
| 34 | 0x620ba0 | (ram, 0xd20f00, 4) = phi((ram, 0xd20f00, 4), (ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (ram, 0xd20f00, 4) | inferred |
| 35 | 0x620ba0 | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (register, 0x5000, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x620ba0 | (ram, 0xd20f08, 4) = phi((ram, 0xd20f08, 4), (ram, 0xd20f08, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (ram, 0xd20f08, 4) | inferred |
| 37 | 0x620ba0 | (ram, 0xd20f0c, 4) = phi((ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4) | inferred |
| 38 | 0x620ba0 | (ram, 0xd2105a, 1) = phi((ram, 0xd2105a, 1), (ram, 0xd2105a, 1)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (ram, 0xd2105a, 1) | inferred |
| 39 | 0x620ba0 | (ram, 0xd2105b, 1) = phi((ram, 0xd2105b, 1), (ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | inferred |
| 40 | 0x620bac | (unique, 0x31500, 1) = int_equal((ram, 0xd2105b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd2105b, 1), (const, 0x0, 1) | inferred |
| 41 | 0x620bac | if ((unique, 0x31500, 1)) goto (ram, 0x620c98, 1) |  | (ram, 0x620c98, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x620bbc | (unique, 0x31500, 1) = int_equal((ram, 0xd20ef0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ef0, 1), (const, 0x0, 1) | inferred |
| 43 | 0x620bbc | if ((unique, 0x31500, 1)) goto (ram, 0x620d80, 1) |  | (ram, 0x620d80, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x620bbc | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0... | inferred |
| 45 | 0x620bbc | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0... | inferred |
| 46 | 0x620bbc | (ram, 0xd20ef1, 1) = phi((ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0... | inferred |
| 47 | 0x620bbc | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0... | inferred |
| 48 | 0x620bbc | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0... | inferred |
| 49 | 0x620bbc | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0... | inferred |
| 50 | 0x620bbc | (ram, 0xd20ef8, 4) = phi((ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (register, 0x5000, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0... | inferred |
| 51 | 0x620bbc | (ram, 0xd20f00, 4) = phi((ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0... | inferred |
| 52 | 0x620bbc | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0... | inferred |
| 53 | 0x620bbc | (ram, 0xd20f08, 4) = phi((ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0... | inferred |
| 54 | 0x620bbc | (ram, 0xd20f0c, 4) = phi((ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0... | inferred |
| 55 | 0x620bbc | (ram, 0xd2105a, 1) = phi((ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0... | inferred |
| 56 | 0x620bbc | (ram, 0xd2105b, 1) = phi((ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0... | inferred |
| 57 | 0x620bc0 | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 58 | 0x620bc0 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x98, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x98, 4) | inferred |
| 59 | 0x620bc0 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x98, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x98, 4) | inferred |
| 60 | 0x620bc0 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x98, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x98, 4) | inferred |
| 61 | 0x620bc0 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x98, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x98, 4) | inferred |
| 62 | 0x620bc0 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x98, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x98, 4) | inferred |
| 63 | 0x620bc0 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x98, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x98, 4) | inferred |
| 64 | 0x620bc0 | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x98, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x98, 4) | inferred |
| 65 | 0x620bc0 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x98, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x98, 4) | inferred |
| 66 | 0x620bc0 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x98, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x98, 4) | inferred |
| 67 | 0x620bc0 | (ram, 0xd20f08, 4) = indirect((ram, 0xd20f08, 4), (const, 0x98, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (const, 0x98, 4) | inferred |
| 68 | 0x620bc0 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x98, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x98, 4) | inferred |
| 69 | 0x620bc0 | (ram, 0xd2105a, 1) = indirect((ram, 0xd2105a, 1), (const, 0x98, 4)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (const, 0x98, 4) | inferred |
| 70 | 0x620bc0 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x98, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x98, 4) | inferred |
| 71 | 0x620bec | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 72 | 0x620bec | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 73 | 0x620bf0 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 74 | 0x620bf4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f00, 4) | inferred |
| 75 | 0x620bfc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20ef8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20ef8, 4) | inferred |
| 76 | 0x620c00 | (unique, 0x30c00, 1) = int_sless((ram, 0x986b48, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0x986b48, 4), (const, 0x0, 4) | inferred |
| 77 | 0x620c00 | if ((unique, 0x30c00, 1)) goto (ram, 0x620d94, 1) |  | (ram, 0x620d94, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x620c18 | (register, 0x5020, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (const, 0x3f19999a, 4) | inferred |
| 79 | 0x620c2c | (unique, 0x1000006d, 1) = int_notequal((ram, 0xd20ef2, 1), (const, 0x0, 1)) | (unique, 0x1000006d, 1) | (ram, 0xd20ef2, 1), (const, 0x0, 1) | inferred |
| 80 | 0x620c2c | (unique, 0x1000006e, 1) = int_notequal((ram, 0xd20ef1, 1), (const, 0x0, 1)) | (unique, 0x1000006e, 1) | (ram, 0xd20ef1, 1), (const, 0x0, 1) | inferred |
| 81 | 0x620c30 | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 82 | 0x620c30 | if ((unique, 0x10000071, 1)) goto (ram, 0x620c34, 1) |  | (ram, 0x620c34, 1), (unique, 0x10000071, 1) | inferred |
| 83 | 0x620c30 | (unique, 0x10000071, 1) = bool_or((unique, 0x1000006d, 1), (unique, 0x1000006e, 1)) | (unique, 0x10000071, 1) | (unique, 0x1000006d, 1), (unique, 0x1000006e, 1) | inferred |
| 84 | 0x620c30 | (unique, 0x1000008b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000008b, 4) | (register, 0x5020, 4) | inferred |
| 85 | 0x620c30 | (unique, 0x1000008f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000008f, 4) | (register, 0x5020, 4) | inferred |
| 86 | 0x620c34 | (register, 0x5020, 4) = phi((unique, 0x1000008b, 4), (unique, 0x1000008f, 4)) | (register, 0x5020, 4) | (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | inferred |
| 87 | 0x620c38 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x620c38 | if ((unique, 0x2b00, 1)) goto (ram, 0x620da0, 1) |  | (ram, 0x620da0, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x620c50 | (ram, 0xd20ef0, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef0, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x620c60 | (ram, 0xd20ef4, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ef4, 1) | (const, 0xff, 1) | inferred |
| 91 | 0x620c6c | (unique, 0x31500, 1) = int_equal((ram, 0xd20ef1, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ef1, 1), (const, 0x0, 1) | inferred |
| 92 | 0x620c6c | if ((unique, 0x31500, 1)) goto (ram, 0x620dc4, 1) |  | (ram, 0x620dc4, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x620c74 | (unique, 0x31500, 1) = int_equal((ram, 0xd20ef3, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ef3, 1), (const, 0x0, 1) | inferred |
| 94 | 0x620c74 | if ((unique, 0x31500, 1)) goto (ram, 0x620dc4, 1) |  | (ram, 0x620dc4, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x620c78 | (ram, 0xd20ef3, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef3, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x620c88 | (ram, 0xd20ef1, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef1, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x620c8c | (ram, 0xd20ef2, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef2, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x620c90 | (ram, 0x620a14, 8)() |  | (ram, 0x620a14, 8) | inferred |
| 99 | 0x620c90 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x13e, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x13e, 4) | inferred |
| 100 | 0x620c90 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x13e, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x13e, 4) | inferred |
| 101 | 0x620c90 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x13e, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x13e, 4) | inferred |
| 102 | 0x620c90 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x13e, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x13e, 4) | inferred |
| 103 | 0x620c90 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x13e, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x13e, 4) | inferred |
| 104 | 0x620c90 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x13e, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x13e, 4) | inferred |
| 105 | 0x620c90 | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x13e, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x13e, 4) | inferred |
| 106 | 0x620c90 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x13e, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x13e, 4) | inferred |
| 107 | 0x620c90 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x13e, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x13e, 4) | inferred |
| 108 | 0x620c90 | (ram, 0xd20f08, 4) = indirect((ram, 0xd20f08, 4), (const, 0x13e, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (const, 0x13e, 4) | inferred |
| 109 | 0x620c90 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x13e, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x13e, 4) | inferred |
| 110 | 0x620c90 | (ram, 0xd2105a, 1) = indirect((ram, 0xd2105a, 1), (const, 0x13e, 4)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (const, 0x13e, 4) | inferred |
| 111 | 0x620c90 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x13e, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x13e, 4) | inferred |
| 112 | 0x620c94 | branch((ram, 0x620dd4, 1)) |  | (ram, 0x620dd4, 1) | inferred |
| 113 | 0x620ca4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20ef1, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ef1, 1), (const, 0x0, 1) | inferred |
| 114 | 0x620ca4 | if ((unique, 0x31500, 1)) goto (ram, 0x620cec, 1) |  | (ram, 0x620cec, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x620ca8 | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 116 | 0x620ca8 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x1f1, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x1f1, 4) | inferred |
| 117 | 0x620ca8 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x1f1, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x1f1, 4) | inferred |
| 118 | 0x620ca8 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x1f1, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x1f1, 4) | inferred |
| 119 | 0x620ca8 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x1f1, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x1f1, 4) | inferred |
| 120 | 0x620ca8 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x1f1, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x1f1, 4) | inferred |
| 121 | 0x620ca8 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x1f1, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x1f1, 4) | inferred |
| 122 | 0x620ca8 | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x1f1, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x1f1, 4) | inferred |
| 123 | 0x620ca8 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x1f1, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x1f1, 4) | inferred |
| 124 | 0x620ca8 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x1f1, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x1f1, 4) | inferred |
| 125 | 0x620ca8 | (ram, 0xd20f08, 4) = indirect((ram, 0xd20f08, 4), (const, 0x1f1, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (const, 0x1f1, 4) | inferred |
| 126 | 0x620ca8 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x1f1, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x1f1, 4) | inferred |
| 127 | 0x620ca8 | (ram, 0xd2105a, 1) = indirect((ram, 0xd2105a, 1), (const, 0x1f1, 4)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (const, 0x1f1, 4) | inferred |
| 128 | 0x620ca8 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x1f1, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x1f1, 4) | inferred |
| 129 | 0x620ccc | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 130 | 0x620ccc | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 131 | 0x620cd0 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 132 | 0x620cd4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f00, 4) | inferred |
| 133 | 0x620cd8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f08, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f08, 4) | inferred |
| 134 | 0x620ce4 | (unique, 0x2b00, 1) = float_less((const, 0x40b00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40b00000, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x620ce4 | if ((unique, 0x2b00, 1)) goto (ram, 0x620cec, 1) |  | (ram, 0x620cec, 1), (unique, 0x2b00, 1) | inferred |
| 136 | 0x620ce8 | (ram, 0x620a14, 8)() |  | (ram, 0x620a14, 8) | inferred |
| 137 | 0x620ce8 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x235, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x235, 4) | inferred |
| 138 | 0x620ce8 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x235, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x235, 4) | inferred |
| 139 | 0x620ce8 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x235, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x235, 4) | inferred |
| 140 | 0x620ce8 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x235, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x235, 4) | inferred |
| 141 | 0x620ce8 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x235, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x235, 4) | inferred |
| 142 | 0x620ce8 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x235, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x235, 4) | inferred |
| 143 | 0x620ce8 | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x235, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x235, 4) | inferred |
| 144 | 0x620ce8 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x235, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x235, 4) | inferred |
| 145 | 0x620ce8 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x235, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x235, 4) | inferred |
| 146 | 0x620ce8 | (ram, 0xd20f08, 4) = indirect((ram, 0xd20f08, 4), (const, 0x235, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (const, 0x235, 4) | inferred |
| 147 | 0x620ce8 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x235, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x235, 4) | inferred |
| 148 | 0x620ce8 | (ram, 0xd2105a, 1) = indirect((ram, 0xd2105a, 1), (const, 0x235, 4)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (const, 0x235, 4) | inferred |
| 149 | 0x620ce8 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x235, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x235, 4) | inferred |
| 150 | 0x620cec | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 151 | 0x620cec | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 152 | 0x620cec | (ram, 0xd20ef1, 1) = phi((ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1) | inferred |
| 153 | 0x620cec | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 154 | 0x620cec | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | inferred |
| 155 | 0x620cec | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | inferred |
| 156 | 0x620cec | (ram, 0xd20ef8, 4) = phi((ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4) | inferred |
| 157 | 0x620cec | (ram, 0xd20f00, 4) = phi((ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4) | inferred |
| 158 | 0x620cec | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | inferred |
| 159 | 0x620cec | (ram, 0xd20f08, 4) = phi((ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4) | inferred |
| 160 | 0x620cec | (ram, 0xd20f0c, 4) = phi((ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4) | inferred |
| 161 | 0x620cec | (ram, 0xd2105a, 1) = phi((ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1) | inferred |
| 162 | 0x620cec | (ram, 0xd2105b, 1) = phi((ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | inferred |
| 163 | 0x620cf8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd2105a, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd2105a, 1), (const, 0x0, 1) | inferred |
| 164 | 0x620cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x620bb0, 1) |  | (ram, 0x620bb0, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x620d08 | (unique, 0x31300, 1) = int_equal((ram, 0xd20ef0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ef0, 1), (const, 0x0, 1) | inferred |
| 166 | 0x620d08 | if ((unique, 0x31300, 1)) goto (ram, 0x620bbc, 1) |  | (ram, 0x620bbc, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x620d20 | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (ram, 0xd20f04, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (ram, 0xd20f04, 4) | inferred |
| 168 | 0x620d24 | if ((register, 0x100, 1)) goto (ram, 0x620bbc, 1) |  | (ram, 0x620bbc, 1), (register, 0x100, 1) | inferred |
| 169 | 0x620d3c | (ram, 0xd2105b, 1) = copy((const, 0x1, 1)) | (ram, 0xd2105b, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x620d40 | (ram, 0xd20ef3, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef3, 1) | (const, 0x1, 1) | inferred |
| 171 | 0x620d44 | (ram, 0xd20ef0, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef0, 1) | (const, 0x1, 1) | inferred |
| 172 | 0x620d48 | (ram, 0xd20ef4, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef4, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x620d4c | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 174 | 0x620d4c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x279, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x279, 4) | inferred |
| 175 | 0x620d4c | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x279, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x279, 4) | inferred |
| 176 | 0x620d4c | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x279, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x279, 4) | inferred |
| 177 | 0x620d4c | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x279, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x279, 4) | inferred |
| 178 | 0x620d4c | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x279, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x279, 4) | inferred |
| 179 | 0x620d4c | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x279, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x279, 4) | inferred |
| 180 | 0x620d4c | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x279, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x279, 4) | inferred |
| 181 | 0x620d4c | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x279, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x279, 4) | inferred |
| 182 | 0x620d4c | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x279, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x279, 4) | inferred |
| 183 | 0x620d4c | (ram, 0xd20f08, 4) = indirect((ram, 0xd20f08, 4), (const, 0x279, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (const, 0x279, 4) | inferred |
| 184 | 0x620d4c | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x279, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x279, 4) | inferred |
| 185 | 0x620d4c | (ram, 0xd2105a, 1) = indirect((ram, 0xd2105a, 1), (const, 0x279, 4)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (const, 0x279, 4) | inferred |
| 186 | 0x620d4c | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x279, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x279, 4) | inferred |
| 187 | 0x620d6c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 188 | 0x620d6c | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 189 | 0x620d70 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 190 | 0x620d74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f00, 4) | inferred |
| 191 | 0x620d7c | branch((ram, 0x620bb0, 1)) |  | (ram, 0x620bb0, 1) | inferred |
| 192 | 0x620d8c | (ram, 0xd20ef4, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ef4, 1) | (const, 0xff, 1) | inferred |
| 193 | 0x620d90 | branch((ram, 0x620dd4, 1)) |  | (ram, 0x620dd4, 1) | inferred |
| 194 | 0x620d94 | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 195 | 0x620d9c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 196 | 0x620d9c | if ((unique, 0x2800, 1)) goto (ram, 0x620c3c, 1) |  | (ram, 0x620c3c, 1), (unique, 0x2800, 1) | inferred |
| 197 | 0x620da0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x620db0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x620db4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 200 | 0x620db8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 201 | 0x620dbc | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 202 | 0x620dc0 | branch((ram, 0x620dd4, 1)) |  | (ram, 0x620dd4, 1) | inferred |
| 203 | 0x620dcc | (ram, 0xd20ef3, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef3, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x620dd0 | (ram, 0xd20ef2, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef2, 1) | (const, 0x0, 1) | inferred |
| 205 | 0x620dd4 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0... | inferred |
| 206 | 0x620dd4 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0... | inferred |
| 207 | 0x620dd4 | (ram, 0xd20ef1, 1) = phi((ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0... | inferred |
| 208 | 0x620dd4 | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1), (ram, 0... | inferred |
| 209 | 0x620dd4 | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0... | inferred |
| 210 | 0x620dd4 | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (unique, 0x74700, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (unique, 0x74700, 1), (ram,... | inferred |
| 211 | 0x620dd4 | (ram, 0xd20ef8, 4) = phi((ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0xd20ef8, 4), (ram, 0... | inferred |
| 212 | 0x620dd4 | (ram, 0xd20f00, 4) = phi((ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0... | inferred |
| 213 | 0x620dd4 | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0... | inferred |
| 214 | 0x620dd4 | (ram, 0xd20f08, 4) = phi((ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0xd20f08, 4), (ram, 0... | inferred |
| 215 | 0x620dd4 | (ram, 0xd20f0c, 4) = phi((ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0... | inferred |
| 216 | 0x620dd4 | (ram, 0xd2105a, 1) = phi((ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0xd2105a, 1), (ram, 0... | inferred |
| 217 | 0x620dd4 | (ram, 0xd2105b, 1) = phi((ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0xd2105b, 1), (ram, 0... | inferred |
| 218 | 0x620de0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20ef1, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ef1, 1), (const, 0x0, 1) | inferred |
| 219 | 0x620de0 | if ((unique, 0x31500, 1)) goto (ram, 0x620df0, 1) |  | (ram, 0x620df0, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x620dec | return  |  | (const, 0x0, 8) | inferred |
| 221 | 0x620dec | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 222 | 0x620dec | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 223 | 0x620dec | (ram, 0xd20ef1, 1) = copy((ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1) | inferred |
| 224 | 0x620dec | (ram, 0xd20ef2, 1) = copy((ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1) | inferred |
| 225 | 0x620dec | (ram, 0xd20ef3, 1) = copy((ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1) | inferred |
| 226 | 0x620dec | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |
| 227 | 0x620dec | (ram, 0xd20ef8, 4) = copy((ram, 0xd20ef8, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4) | inferred |
| 228 | 0x620dec | (ram, 0xd20f00, 4) = copy((ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4) | inferred |
| 229 | 0x620dec | (ram, 0xd20f04, 4) = copy((ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4) | inferred |
| 230 | 0x620dec | (ram, 0xd20f08, 4) = copy((ram, 0xd20f08, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4) | inferred |
| 231 | 0x620dec | (ram, 0xd20f0c, 4) = copy((ram, 0xd20f0c, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4) | inferred |
| 232 | 0x620dec | (ram, 0xd2105a, 1) = copy((ram, 0xd2105a, 1)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1) | inferred |
| 233 | 0x620dec | (ram, 0xd2105b, 1) = copy((ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1) | inferred |
| 234 | 0x620dfc | (unique, 0x31500, 1) = int_equal((ram, 0xd20ef2, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ef2, 1), (const, 0x0, 1) | inferred |
| 235 | 0x620dfc | if ((unique, 0x31500, 1)) goto (ram, 0x620e1c, 1) |  | (ram, 0x620e1c, 1), (unique, 0x31500, 1) | inferred |
| 236 | 0x620e08 | (register, 0x5000, 4) = int_zext((ram, 0xd20ef4, 1)) | (register, 0x5000, 4) | (ram, 0xd20ef4, 1) | inferred |
| 237 | 0x620e14 | (unique, 0x1000009b, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000009b, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x620e14 | (register, 0x5000, 4) = cast((unique, 0x1000009b, 4)) | (register, 0x5000, 4) | (unique, 0x1000009b, 4) | inferred |
| 239 | 0x620e18 | branch((ram, 0x620e48, 1)) |  | (ram, 0x620e48, 1) | inferred |
| 240 | 0x620e28 | (unique, 0x31500, 1) = int_equal((ram, 0xd20ef3, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ef3, 1), (const, 0x0, 1) | inferred |
| 241 | 0x620e28 | if ((unique, 0x31500, 1)) goto (ram, 0x620e60, 1) |  | (ram, 0x620e60, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x620e34 | (register, 0x5000, 4) = int_zext((ram, 0xd20ef4, 1)) | (register, 0x5000, 4) | (ram, 0xd20ef4, 1) | inferred |
| 243 | 0x620e40 | (unique, 0x10000097, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000097, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x620e40 | (register, 0x5000, 4) = cast((unique, 0x10000097, 4)) | (register, 0x5000, 4) | (unique, 0x10000097, 4) | inferred |
| 245 | 0x620e44 | (register, 0x5000, 4) = float_sub((const, 0x437f0000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x437f0000, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x620e48 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 247 | 0x620e48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x620e4c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x620e5c | (ram, 0x31af00, 8)((unique, 0x10000082, 8), (register, 0x5000, 4)) |  | (ram, 0x31af00, 8), (unique, 0x10000082, 8), (register, 0x5000, 4) | inferred |
| 250 | 0x620e5c | return  |  | (const, 0x0, 8) | inferred |
| 251 | 0x620e5c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x17e, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x17e, 4) | inferred |
| 252 | 0x620e5c | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 253 | 0x620e5c | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x17e, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x17e, 4) | inferred |
| 254 | 0x620e5c | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 255 | 0x620e5c | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x17e, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x17e, 4) | inferred |
| 256 | 0x620e5c | (ram, 0xd20ef1, 1) = copy((ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1) | inferred |
| 257 | 0x620e5c | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x17e, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x17e, 4) | inferred |
| 258 | 0x620e5c | (ram, 0xd20ef2, 1) = copy((ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1) | inferred |
| 259 | 0x620e5c | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x17e, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x17e, 4) | inferred |
| 260 | 0x620e5c | (ram, 0xd20ef3, 1) = copy((ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1) | inferred |
| 261 | 0x620e5c | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x17e, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x17e, 4) | inferred |
| 262 | 0x620e5c | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |
| 263 | 0x620e5c | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x17e, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x17e, 4) | inferred |
| 264 | 0x620e5c | (ram, 0xd20ef8, 4) = copy((ram, 0xd20ef8, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4) | inferred |
| 265 | 0x620e5c | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x17e, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x17e, 4) | inferred |
| 266 | 0x620e5c | (ram, 0xd20f00, 4) = copy((ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4) | inferred |
| 267 | 0x620e5c | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x17e, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x17e, 4) | inferred |
| 268 | 0x620e5c | (ram, 0xd20f04, 4) = copy((ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4) | inferred |
| 269 | 0x620e5c | (ram, 0xd20f08, 4) = indirect((ram, 0xd20f08, 4), (const, 0x17e, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4), (const, 0x17e, 4) | inferred |
| 270 | 0x620e5c | (ram, 0xd20f08, 4) = copy((ram, 0xd20f08, 4)) | (ram, 0xd20f08, 4) | (ram, 0xd20f08, 4) | inferred |
| 271 | 0x620e5c | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x17e, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x17e, 4) | inferred |
| 272 | 0x620e5c | (ram, 0xd20f0c, 4) = copy((ram, 0xd20f0c, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4) | inferred |
| 273 | 0x620e5c | (ram, 0xd2105a, 1) = indirect((ram, 0xd2105a, 1), (const, 0x17e, 4)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1), (const, 0x17e, 4) | inferred |
| 274 | 0x620e5c | (ram, 0xd2105a, 1) = copy((ram, 0xd2105a, 1)) | (ram, 0xd2105a, 1) | (ram, 0xd2105a, 1) | inferred |
| 275 | 0x620e5c | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x17e, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x17e, 4) | inferred |
| 276 | 0x620e5c | (ram, 0xd2105b, 1) = copy((ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1) | inferred |
| 277 | 0x620e5c | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 278 | 0x620e60 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 279 | 0x620e64 | branch((ram, 0x620e4c, 1)) |  | (ram, 0x620e4c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x620b18\n0x620b34"]
    BB1["Block 1\n0x620b38\n0x620b9c"]
    BB2["Block 2\n0x620ba0\n0x620bac"]
    BB3["Block 3\n0x620c98\n0x620ca4"]
    BB4["Block 4\n0x620ca8\n0x620ce4"]
    BB5["Block 5\n0x620ce8\n0x620ce8"]
    BB6["Block 6\n0x620cec\n0x620cf8"]
    BB7["Block 7\n0x620cfc\n0x620d08"]
    BB8["Block 8\n0x620d0c\n0x620d24"]
    BB9["Block 9\n0x620d28\n0x620d7c"]
    BB10["Block 10\n0x620bbc\n0x620bbc"]
    BB11["Block 11\n0x620d80\n0x620d90"]
    BB12["Block 12\n0x620bc0\n0x620c00"]
    BB13["Block 13\n0x620d94\n0x620d9c"]
    BB14["Block 14\n0x620c04\n0x620c30"]
    BB15["Block 15\n0x620c30\n0x620c30"]
    BB16["Block 16\n0x620c34\n0x620c38"]
    BB17["Block 17\n0x620da0\n0x620dc0"]
    BB18["Block 18\n0x620c3c\n0x620c6c"]
    BB19["Block 19\n0x620c70\n0x620c74"]
    BB20["Block 20\n0x620dc4\n0x620dd0"]
    BB21["Block 21\n0x620c78\n0x620c94"]
    BB22["Block 22\n0x620dd4\n0x620de0"]
    BB23["Block 23\n0x620de4\n0x620dec"]
    BB24["Block 24\n0x620df0\n0x620dfc"]
    BB25["Block 25\n0x620e1c\n0x620e28"]
    BB26["Block 26\n0x620e60\n0x620e64"]
    BB27["Block 27\n0x620e2c\n0x620e44"]
    BB28["Block 28\n0x620e00\n0x620e18"]
    BB29["Block 29\n0x620e48\n0x620e48"]
    BB30["Block 30\n0x620e4c\n0x620e5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620b18 | 0x620b34 | 0 | 2 |
| 1 | 0x620b38 | 0x620b9c | 1 | 1 |
| 2 | 0x620ba0 | 0x620bac | 2 | 2 |
| 3 | 0x620c98 | 0x620ca4 | 1 | 2 |
| 4 | 0x620ca8 | 0x620ce4 | 1 | 2 |
| 5 | 0x620ce8 | 0x620ce8 | 1 | 1 |
| 6 | 0x620cec | 0x620cf8 | 3 | 2 |
| 7 | 0x620cfc | 0x620d08 | 1 | 2 |
| 8 | 0x620d0c | 0x620d24 | 1 | 2 |
| 9 | 0x620d28 | 0x620d7c | 1 | 1 |
| 10 | 0x620bbc | 0x620bbc | 5 | 2 |
| 11 | 0x620d80 | 0x620d90 | 1 | 1 |
| 12 | 0x620bc0 | 0x620c00 | 1 | 2 |
| 13 | 0x620d94 | 0x620d9c | 1 | 2 |
| 14 | 0x620c04 | 0x620c30 | 1 | 2 |
| 15 | 0x620c30 | 0x620c30 | 1 | 1 |
| 16 | 0x620c34 | 0x620c38 | 2 | 2 |
| 17 | 0x620da0 | 0x620dc0 | 2 | 1 |
| 18 | 0x620c3c | 0x620c6c | 2 | 2 |
| 19 | 0x620c70 | 0x620c74 | 1 | 2 |
| 20 | 0x620dc4 | 0x620dd0 | 2 | 1 |
| 21 | 0x620c78 | 0x620c94 | 1 | 1 |
| 22 | 0x620dd4 | 0x620de0 | 4 | 2 |
| 23 | 0x620de4 | 0x620dec | 1 | 0 |
| 24 | 0x620df0 | 0x620dfc | 1 | 2 |
| 25 | 0x620e1c | 0x620e28 | 1 | 2 |
| 26 | 0x620e60 | 0x620e64 | 1 | 1 |
| 27 | 0x620e2c | 0x620e44 | 1 | 1 |
| 28 | 0x620e00 | 0x620e18 | 1 | 1 |
| 29 | 0x620e48 | 0x620e48 | 2 | 1 |
| 30 | 0x620e4c | 0x620e5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x620b18\n0x620b37"]
    BB1["Block 1\n0x620b38\n0x620b9f"]
    BB2["Block 2\n0x620ba0\n0x620baf"]
    BB3["Block 3\n0x620bb0\n0x620bbb"]
    BB4["Block 4\n0x620bbc\n0x620bbf"]
    BB5["Block 5\n0x620bc0\n0x620c03"]
    BB6["Block 6\n0x620c04\n0x620c3b"]
    BB7["Block 7\n0x620c3c\n0x620c6f"]
    BB8["Block 8\n0x620c70\n0x620c77"]
    BB9["Block 9\n0x620c78\n0x620c97"]
    BB10["Block 10\n0x620c98\n0x620ca7"]
    BB11["Block 11\n0x620ca8\n0x620ce7"]
    BB12["Block 12\n0x620ce8\n0x620ceb"]
    BB13["Block 13\n0x620cec\n0x620cfb"]
    BB14["Block 14\n0x620cfc\n0x620d0b"]
    BB15["Block 15\n0x620d0c\n0x620d27"]
    BB16["Block 16\n0x620d28\n0x620d7f"]
    BB17["Block 17\n0x620d80\n0x620d93"]
    BB18["Block 18\n0x620d94\n0x620d9f"]
    BB19["Block 19\n0x620da0\n0x620dc3"]
    BB20["Block 20\n0x620dc4\n0x620dd3"]
    BB21["Block 21\n0x620dd4\n0x620de3"]
    BB22["Block 22\n0x620de4\n0x620def"]
    BB23["Block 23\n0x620df0\n0x620dff"]
    BB24["Block 24\n0x620e00\n0x620e1b"]
    BB25["Block 25\n0x620e1c\n0x620e2b"]
    BB26["Block 26\n0x620e2c\n0x620e47"]
    BB27["Block 27\n0x620e48\n0x620e4b"]
    BB28["Block 28\n0x620e4c\n0x620e5f"]
    BB29["Block 29\n0x620e60\n0x620e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB3
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620b18 | 0x620b37 | 8 |
| 1 | 0x620b38 | 0x620b9f | 26 |
| 2 | 0x620ba0 | 0x620baf | 4 |
| 3 | 0x620bb0 | 0x620bbb | 3 |
| 4 | 0x620bbc | 0x620bbf | 1 |
| 5 | 0x620bc0 | 0x620c03 | 17 |
| 6 | 0x620c04 | 0x620c3b | 14 |
| 7 | 0x620c3c | 0x620c6f | 13 |
| 8 | 0x620c70 | 0x620c77 | 2 |
| 9 | 0x620c78 | 0x620c97 | 8 |
| 10 | 0x620c98 | 0x620ca7 | 4 |
| 11 | 0x620ca8 | 0x620ce7 | 16 |
| 12 | 0x620ce8 | 0x620ceb | 1 |
| 13 | 0x620cec | 0x620cfb | 4 |
| 14 | 0x620cfc | 0x620d0b | 4 |
| 15 | 0x620d0c | 0x620d27 | 7 |
| 16 | 0x620d28 | 0x620d7f | 22 |
| 17 | 0x620d80 | 0x620d93 | 5 |
| 18 | 0x620d94 | 0x620d9f | 3 |
| 19 | 0x620da0 | 0x620dc3 | 9 |
| 20 | 0x620dc4 | 0x620dd3 | 4 |
| 21 | 0x620dd4 | 0x620de3 | 4 |
| 22 | 0x620de4 | 0x620def | 3 |
| 23 | 0x620df0 | 0x620dff | 4 |
| 24 | 0x620e00 | 0x620e1b | 7 |
| 25 | 0x620e1c | 0x620e2b | 4 |
| 26 | 0x620e2c | 0x620e47 | 7 |
| 27 | 0x620e48 | 0x620e4b | 1 |
| 28 | 0x620e4c | 0x620e5f | 5 |
| 29 | 0x620e60 | 0x620e67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 19 | 21 |
| 10 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 24 | 29 |
| 24 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328390, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x328390, 8) |
| call_arg | callee: (ram, 0x620a14, 8) |
| call_arg | callee: (ram, 0x328390, 8) |
| call_arg | callee: (ram, 0x620a14, 8) |
| call_arg | callee: (ram, 0x328390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31af00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    RsTimer_callee["RsTimer"]
    Update -->|"call"| RsTimer_callee
    None_callee[""]
    Update -->|"call"| None_callee
    RsTimer_callee["RsTimer"]
    Update -->|"call"| RsTimer_callee
    DisplayNextSplash_callee["DisplayNextSplash"]
    Update -->|"call"| DisplayNextSplash_callee
    RsTimer_callee["RsTimer"]
    Update -->|"call"| RsTimer_callee
    DisplayNextSplash_callee["DisplayNextSplash"]
    Update -->|"call"| DisplayNextSplash_callee
    RsTimer_callee["RsTimer"]
    Update -->|"call"| RsTimer_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    ServiceLoadingTune_callee["ServiceLoadingTune"]
    Update -->|"call"| ServiceLoadingTune_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsTimer` | `—` | `0x328390` | `0x620b38` | No | Yes | RsTimer |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x620b98` | No | No |  |
| `RsTimer` | `—` | `0x328390` | `0x620bc0` | No | Yes | RsTimer |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` | `0x620c90` | No | No |  |
| `RsTimer` | `—` | `0x328390` | `0x620ca8` | No | Yes | RsTimer |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` | `0x620ce8` | No | No |  |
| `RsTimer` | `—` | `0x328390` | `0x620d4c` | No | Yes | RsTimer |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x620e14` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x620e40` | No | No |  |
| `ServiceLoadingTune` | `CAudioEngine` | `0x31af00` | `0x620e5c` | No | Yes | ServiceLoadingTune |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a278` | — | — | INDIRECTION | No | Yes |
| `0x8d70b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadingScreen::Update | CLoadingScreen | WRITE | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

