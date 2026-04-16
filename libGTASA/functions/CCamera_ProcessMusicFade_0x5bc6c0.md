# Function: `ProcessMusicFade`

> **Qualified Name:** `CCamera::ProcessMusicFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc6c0` |
| **Signature** | `void ProcessMusicFade(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x5bc6c0` .. `0x5bc81f` |

## Function Metadata

**Comment:**

Camera.cpp:13509
DWARF DIE: 9816dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessMusicFade(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bc6c0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessMusicFade(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: SetMusicFaderScalingFactor @ 0x319170 | CAudioEngine
 * CALLEE: SetEffectsFaderScalingFactor @ 0x31fc50 | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13509
   DWARF DIE: 9816dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessMusicFade(CCamera * this) */

void __thiscall CCamera::ProcessMusicFade(CCamera *this)

{
  Bool8 BVar1;
  float fVar2;
  
  if (this->m_bMusicFading == false) {
    return;
  }
  if (this->m_fTimeToWaitToFadeMusic <= 0.0) {
    if (this->m_iMusicFadingDirection == 1) {
      if (this->m_fTimeToFadeMusic <= 0.0) {
        this->m_fFloatingFadeMusic = 1.0;
      }
      else {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
        fVar2 = this->m_fFloatingFadeMusic +
                (CTimer::ms_fTimeStep / 50.0) / this->m_fTimeToFadeMusic;
        this->m_fFloatingFadeMusic = fVar2;
        if (fVar2 < 1.0) goto LAB_005bc7d8;
      }
      this->m_bMusicFading = false;
      this->m_bMusicFadedOut = false;
      this->m_fFloatingFadeMusic = 1.0;
    }
    else if (this->m_iFadingDirection == 0) {
      fVar2 = this->m_fFloatingFadeMusic;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
        this->m_fFloatingFadeMusic = 0.0;
        this->m_bMusicFading = false;
        this->m_bMusicFadedOut = true;
      }
      if (this->m_fTimeToFadeMusic <= 0.0) {
        this->m_fFloatingFadeMusic = 0.0;
      }
      else {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
        fVar2 = fVar2 + (CTimer::ms_fTimeStep / -50.0) / this->m_fTimeToFadeMusic;
        this->m_fFloatingFadeMusic = fVar2;
        if (0.0 < fVar2) goto LAB_005bc7d8;
      }
      this->m_fFloatingFadeMusic = 0.0;
    }
  }
  else {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
    this->m_fTimeToWaitToFadeMusic = this->m_fTimeToWaitToFadeMusic + CTimer::ms_fTimeStep / -50.0;
  }
LAB_005bc7d8:
  BVar1 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
  if (BVar1 != '\0') {
    return;
  }
  CAudioEngine::SetMusicFaderScalingFactor(&AudioEngine,this->m_fFloatingFadeMusic);
  CAudioEngine::SetEffectsFaderScalingFactor(&AudioEngine,this->m_fFloatingFadeMusic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc6d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5bc6d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bc6d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x5bc6d4` | **CBRANCH** | `` | `(ram, 0x5bc7ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5bc6d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5bc6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bc6e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 7 | `0x5bc6e0` | **CBRANCH** | `` | `(ram, 0x5bc708, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5bc6f8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 9 | `0x5bc6fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x5bc700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x5bc700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5bc700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bc704` | **BRANCH** | `` | `(ram, 0x5bc7d8, 1)` | Unconditional jump to target address |
| 14 | `0x5bc708` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x5bc708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc66, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bc70c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 17 | `0x5bc710` | **CBRANCH** | `` | `(ram, 0x5bc758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5bc714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5bc714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc34, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bc71c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 21 | `0x5bc71c` | **CBRANCH** | `` | `(ram, 0x5bc7b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5bc730` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5bc730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bc738` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 25 | `0x5bc73c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 26 | `0x5bc740` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 27 | `0x5bc748` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 28 | `0x5bc74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x5bc74c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5bc74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bc750` | **CBRANCH** | `` | `(ram, 0x5bc7c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5bc758` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x5bc758` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc5c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bc75c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 35 | `0x5bc75c` | **CBRANCH** | `` | `(ram, 0x5bc7d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5bc760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5bc760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bc768` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 39 | `0x5bc768` | **CBRANCH** | `` | `(ram, 0x5bc77c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5bc770` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x5bc774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5bc774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5bc774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bc778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x5bc778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5bc778` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bc778` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bc778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x5bc77c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x5bc77c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5bc77c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5bc77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bc784` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 54 | `0x5bc784` | **CBRANCH** | `` | `(ram, 0x5bc7d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5bc79c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 56 | `0x5bc7a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 57 | `0x5bc7a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 58 | `0x5bc7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x5bc7ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5bc7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5bc7b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 62 | `0x5bc7b0` | **CBRANCH** | `` | `(ram, 0x5bc7d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5bc7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 64 | `0x5bc7bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5bc7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bc7c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5bc7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x5bc7c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5bc7c4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5bc7c4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5bc7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x5bc7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 73 | `0x5bc7c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5bc7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5bc7cc` | **BRANCH** | `` | `(ram, 0x5bc7d8, 1)` | Unconditional jump to target address |
| 76 | `0x5bc7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x5bc7d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5bc7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bc7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x5bc7d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5bc7d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5bc7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5bc7d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5bc7e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x1000004a, 8)` | Direct function call |
| 85 | `0x5bc7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5bc7e0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5bc7e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x5bc7e8` | **CBRANCH** | `` | `(ram, 0x5bc7f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5bc7ec` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 90 | `0x5bc7f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x5bc7f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 92 | `0x5bc7f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 93 | `0x5bc7f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x5bc7fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x5bc7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5bc808` | **CALL** | `` | `(ram, 0x319170, 8), (unique, 0x10000052, 8), (register, 0x5000, 4)` | Direct function call |
| 97 | `0x5bc808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5bc808` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5bc80c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x5bc80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5bc81c` | **CALL** | `` | `(ram, 0x31fc50, 8), (unique, 0x1000005a, 8), (register, 0x5000, 4)` | Direct function call |
| 102 | `0x5bc81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x5bc81c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5bc81c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 105 | `0x5bc81c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 334 | 355 | 21 |
| fVar2 | (register, 0x5000, 4) | ? | — | 334 | 559 | 225 |
| fVar2 | (register, 0x5000, 4) | ? | — | 251 | 559 | 308 |
| fVar2 | (register, 0x5000, 4) | ? | — | 275 | 559 | 284 |
| fVar2 | (register, 0x5000, 4) | ? | — | 203 | 717 | 514 |
| this | (register, 0x4000, 8) | ? | — | 798 | 826 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x5bc77c | FLOAT_ADD@0x5bc7a4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 37

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bc6c0 | — |
| block_1 | BlockNode | B1 | 0x5bc7ec | — |
| block_2 | BlockNode | B2 | 0x5bc6d8 | — |
| block_3 | BlockNode | B3 | 0x5bc708 | — |
| block_4 | BlockNode | B4 | 0x5bc758 | — |
| block_5 | BlockNode | B5 | 0x5bc760 | — |
| block_6 | BlockNode | B6 | 0x5bc76c | — |
| block_7 | BlockNode | B7 | 0x5bc77c | — |
| block_8 | BlockNode | B8 | 0x5bc7d0 | — |
| block_9 | BlockNode | B9 | 0x5bc788 | — |
| block_10 | BlockNode | B10 | 0x5bc7d4 | — |
| block_11 | BlockNode | B11 | 0x5bc714 | — |
| block_12 | BlockNode | B12 | 0x5bc7b8 | — |
| block_13 | BlockNode | B13 | 0x5bc720 | — |
| block_14 | BlockNode | B14 | 0x5bc7c0 | — |
| block_15 | BlockNode | B15 | 0x5bc6e4 | — |
| block_16 | BlockNode | B16 | 0x5bc7d8 | — |
| block_17 | BlockNode | B17 | 0x5bc7f8 | — |
| block_18 | BlockNode | B18 | 0x5bc7ec | — |
| stmt_0 | StmtNode | load | 0x5bc6d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bc6d0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bc6d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5bc6d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5bc7ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5bc6d8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bc6d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bc6e0 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5bc6e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5bc708, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bc6f8 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bc6fc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | store | 0x5bc700 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bc700 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bc700 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5bc704 | 13 |
| expr_27 | ExprNode | None (ram, 0x5bc7d8, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5bc708 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bc708 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc66, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bc70c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x5bc710 | 17 |
| expr_35 | ExprNode | None (ram, 0x5bc758, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5bc714 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bc714 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc34, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bc71c | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5bc71c | 21 |
| expr_43 | ExprNode | None (ram, 0x5bc7b8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5bc730 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bc730 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bc738 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bc73c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bc740 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bc748 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5bc74c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bc74c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bc74c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5bc750 | 31 |
| expr_63 | ExprNode | None (ram, 0x5bc7c0, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5bc758 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bc758 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc5c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bc75c | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x5bc75c | 35 |
| expr_71 | ExprNode | None (ram, 0x5bc7d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5bc760 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bc760 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bc768 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5bc768 | 39 |
| expr_79 | ExprNode | None (ram, 0x5bc77c, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bc770 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x5bc774 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bc774 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bc774 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5bc778 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bc778 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bc778 | 46 |
| expr_93 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bc778 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5bc778 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5bc77c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bc77c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bc77c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bc77c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc34, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bc784 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5bc784 | 54 |
| expr_109 | ExprNode | None (ram, 0x5bc7d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bc79c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bc7a0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bc7a4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5bc7ac | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bc7ac | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x161, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bc7ac | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bc7b0 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5bc7b0 | 62 |
| expr_125 | ExprNode | None (ram, 0x5bc7d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | store | 0x5bc7bc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bc7bc | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bc7bc | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bc7c0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | store | 0x5bc7c4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bc7c4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xec, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bc7c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bc7c4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5bc7c4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x5bc7c8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bc7c8 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xee, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bc7c8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5bc7cc | 75 |
| expr_151 | ExprNode | None (ram, 0x5bc7d8, 1) | — | — |
| stmt_152 | StmtNode | store | 0x5bc7d0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bc7d0 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bc7d0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5bc7d4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bc7d4 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x168, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bc7d4 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bc7d4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bc7d8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_168 | StmtNode | call | 0x5bc7e0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bc7e0 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bc7e0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bc7e8 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x5bc7e8 | 88 |
| expr_177 | ExprNode | None (ram, 0x5bc7f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bc7ec | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_180 | StmtNode | return | 0x5bc7f4 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bc7f4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bc7f4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_186 | StmtNode | return | 0x5bc7f4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5bc7fc | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bc7fc | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5bc808 | 96 |
| expr_193 | ExprNode | None (ram, 0x319170, 8), (unique, 0x10000052, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bc808 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bc808 | 98 |
| expr_197 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5bc80c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bc80c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_202 | StmtNode | call | 0x5bc81c | 101 |
| expr_203 | ExprNode | None (ram, 0x31fc50, 8), (unique, 0x1000005a, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | return | 0x5bc81c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bc81c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x84, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bc81c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bc81c | 105 |
| expr_211 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bc6d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5bc6d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x5bc6d4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5bc6d4 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc7ec, 1) |  | (ram, 0x5bc7ec, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5bc6d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5bc6d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 6 | 0x5bc6e0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5bc6e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5bc708, 1) |  | (ram, 0x5bc708, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x5bc6f8 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0xc2480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | inferred |
| 9 | 0x5bc6fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x5bc700 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x5bc700 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 12 | 0x5bc700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 13 | 0x5bc704 | branch((ram, 0x5bc7d8, 1)) |  | (ram, 0x5bc7d8, 1) | inferred |
| 14 | 0x5bc708 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x5bc708 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc66, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc66, 8) | inferred |
| 16 | 0x5bc70c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 17 | 0x5bc710 | if ((register, 0x108, 1)) goto (ram, 0x5bc758, 1) |  | (ram, 0x5bc758, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5bc714 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5bc714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc34, 8) | inferred |
| 20 | 0x5bc71c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5bc71c | if ((unique, 0x2b00, 1)) goto (ram, 0x5bc7b8, 1) |  | (ram, 0x5bc7b8, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x5bc730 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5bc730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 24 | 0x5bc738 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 25 | 0x5bc73c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5bc740 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5bc748 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 28 | 0x5bc74c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x5bc74c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe2, 4) | inferred |
| 30 | 0x5bc74c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 31 | 0x5bc750 | if ((register, 0x100, 1)) goto (ram, 0x5bc7c0, 1) |  | (ram, 0x5bc7c0, 1), (register, 0x100, 1) | inferred |
| 32 | 0x5bc758 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x5bc758 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc5c, 8) | inferred |
| 34 | 0x5bc75c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 35 | 0x5bc75c | if ((unique, 0x31300, 1)) goto (ram, 0x5bc7d8, 1) |  | (ram, 0x5bc7d8, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x5bc760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5bc760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 38 | 0x5bc768 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5bc768 | if ((unique, 0x2800, 1)) goto (ram, 0x5bc77c, 1) |  | (ram, 0x5bc77c, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x5bc770 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x5bc774 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x5bc774 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11a, 4) | inferred |
| 43 | 0x5bc774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 44 | 0x5bc778 | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 45 | 0x5bc778 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 46 | 0x5bc778 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 47 | 0x5bc778 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 48 | 0x5bc778 | *((unique, 0x1000010b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1, 1) | exact |
| 49 | 0x5bc77c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x5bc77c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x5bc77c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 52 | 0x5bc77c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc34, 8) | inferred |
| 53 | 0x5bc784 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 54 | 0x5bc784 | if ((unique, 0x2b00, 1)) goto (ram, 0x5bc7d0, 1) |  | (ram, 0x5bc7d0, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x5bc79c | (register, 0x5040, 4) = float_div((ram, 0xcdc580, 4), (const, 0xc2480000, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | inferred |
| 56 | 0x5bc7a0 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x5bc7a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x5bc7ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x5bc7ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 60 | 0x5bc7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 61 | 0x5bc7b0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x5bc7b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5bc7d4, 1) |  | (ram, 0x5bc7d4, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x5bc7bc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 64 | 0x5bc7bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf4, 4) | inferred |
| 65 | 0x5bc7bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 66 | 0x5bc7c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 67 | 0x5bc7c4 | *((unique, 0x10000113, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | exact |
| 68 | 0x5bc7c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xec, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xec, 4) | inferred |
| 69 | 0x5bc7c4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 70 | 0x5bc7c4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 71 | 0x5bc7c4 | *((unique, 0x1000011b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | exact |
| 72 | 0x5bc7c8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 73 | 0x5bc7c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xee, 4) | inferred |
| 74 | 0x5bc7c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 75 | 0x5bc7cc | branch((ram, 0x5bc7d8, 1)) |  | (ram, 0x5bc7d8, 1) | inferred |
| 76 | 0x5bc7d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 77 | 0x5bc7d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16b, 4) | inferred |
| 78 | 0x5bc7d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 79 | 0x5bc7d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 80 | 0x5bc7d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x168, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x168, 4) | inferred |
| 81 | 0x5bc7d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 82 | 0x5bc7d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 83 | 0x5bc7d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 84 | 0x5bc7e0 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x1000004a, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x1000004a, 8) | inferred |
| 85 | 0x5bc7e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 86 | 0x5bc7e0 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 87 | 0x5bc7e8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 88 | 0x5bc7e8 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc7f8, 1) |  | (ram, 0x5bc7f8, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x5bc7ec | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 90 | 0x5bc7f4 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x5bc7f4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 92 | 0x5bc7f4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 93 | 0x5bc7f4 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x5bc7fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x5bc7fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 96 | 0x5bc808 | (ram, 0x319170, 8)((unique, 0x10000052, 8), (register, 0x5000, 4)) |  | (ram, 0x319170, 8), (unique, 0x10000052, 8), (register, 0x5000, 4) | inferred |
| 97 | 0x5bc808 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 98 | 0x5bc808 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 99 | 0x5bc80c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x5bc80c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 101 | 0x5bc81c | (ram, 0x31fc50, 8)((unique, 0x1000005a, 8), (register, 0x5000, 4)) |  | (ram, 0x31fc50, 8), (unique, 0x1000005a, 8), (register, 0x5000, 4) | inferred |
| 102 | 0x5bc81c | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x5bc81c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x84, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x84, 4) | inferred |
| 104 | 0x5bc81c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 105 | 0x5bc81c | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc6c0\n0x5bc6d4"]
    BB1["Block 1\n0x5bc7ec\n0x5bc7f4"]
    BB2["Block 2\n0x5bc6d8\n0x5bc6e0"]
    BB3["Block 3\n0x5bc708\n0x5bc710"]
    BB4["Block 4\n0x5bc758\n0x5bc75c"]
    BB5["Block 5\n0x5bc760\n0x5bc768"]
    BB6["Block 6\n0x5bc76c\n0x5bc778"]
    BB7["Block 7\n0x5bc77c\n0x5bc784"]
    BB8["Block 8\n0x5bc7d0\n0x5bc7d0"]
    BB9["Block 9\n0x5bc788\n0x5bc7b0"]
    BB10["Block 10\n0x5bc7d4\n0x5bc7d4"]
    BB11["Block 11\n0x5bc714\n0x5bc71c"]
    BB12["Block 12\n0x5bc7b8\n0x5bc7bc"]
    BB13["Block 13\n0x5bc720\n0x5bc750"]
    BB14["Block 14\n0x5bc7c0\n0x5bc7cc"]
    BB15["Block 15\n0x5bc6e4\n0x5bc704"]
    BB16["Block 16\n0x5bc7d8\n0x5bc7e8"]
    BB17["Block 17\n0x5bc7f8\n0x5bc81c"]
    BB18["Block 18\n0x5bc7ec\n0x5bc7f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc6c0 | 0x5bc6d4 | 0 | 2 |
| 1 | 0x5bc7ec | 0x5bc7f4 | 1 | 0 |
| 2 | 0x5bc6d8 | 0x5bc6e0 | 1 | 2 |
| 3 | 0x5bc708 | 0x5bc710 | 1 | 2 |
| 4 | 0x5bc758 | 0x5bc75c | 1 | 2 |
| 5 | 0x5bc760 | 0x5bc768 | 1 | 2 |
| 6 | 0x5bc76c | 0x5bc778 | 1 | 1 |
| 7 | 0x5bc77c | 0x5bc784 | 2 | 2 |
| 8 | 0x5bc7d0 | 0x5bc7d0 | 1 | 1 |
| 9 | 0x5bc788 | 0x5bc7b0 | 1 | 2 |
| 10 | 0x5bc7d4 | 0x5bc7d4 | 2 | 1 |
| 11 | 0x5bc714 | 0x5bc71c | 1 | 2 |
| 12 | 0x5bc7b8 | 0x5bc7bc | 1 | 1 |
| 13 | 0x5bc720 | 0x5bc750 | 1 | 2 |
| 14 | 0x5bc7c0 | 0x5bc7cc | 2 | 1 |
| 15 | 0x5bc6e4 | 0x5bc704 | 1 | 1 |
| 16 | 0x5bc7d8 | 0x5bc7e8 | 6 | 2 |
| 17 | 0x5bc7f8 | 0x5bc81c | 1 | 0 |
| 18 | 0x5bc7ec | 0x5bc7f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc6c0\n0x5bc6d7"]
    BB1["Block 1\n0x5bc6d8\n0x5bc6e3"]
    BB2["Block 2\n0x5bc6e4\n0x5bc707"]
    BB3["Block 3\n0x5bc708\n0x5bc713"]
    BB4["Block 4\n0x5bc714\n0x5bc71f"]
    BB5["Block 5\n0x5bc720\n0x5bc753"]
    BB6["Block 6\n0x5bc754\n0x5bc757"]
    BB7["Block 7\n0x5bc758\n0x5bc75f"]
    BB8["Block 8\n0x5bc760\n0x5bc76b"]
    BB9["Block 9\n0x5bc76c\n0x5bc77b"]
    BB10["Block 10\n0x5bc77c\n0x5bc787"]
    BB11["Block 11\n0x5bc788\n0x5bc7b3"]
    BB12["Block 12\n0x5bc7b4\n0x5bc7b7"]
    BB13["Block 13\n0x5bc7b8\n0x5bc7bf"]
    BB14["Block 14\n0x5bc7c0\n0x5bc7cf"]
    BB15["Block 15\n0x5bc7d0\n0x5bc7d3"]
    BB16["Block 16\n0x5bc7d4\n0x5bc7d7"]
    BB17["Block 17\n0x5bc7d8\n0x5bc7eb"]
    BB18["Block 18\n0x5bc7ec\n0x5bc7f7"]
    BB19["Block 19\n0x5bc7f8\n0x5bc81f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB17
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bc6c0 | 0x5bc6d7 | 6 |
| 1 | 0x5bc6d8 | 0x5bc6e3 | 3 |
| 2 | 0x5bc6e4 | 0x5bc707 | 9 |
| 3 | 0x5bc708 | 0x5bc713 | 3 |
| 4 | 0x5bc714 | 0x5bc71f | 3 |
| 5 | 0x5bc720 | 0x5bc753 | 13 |
| 6 | 0x5bc754 | 0x5bc757 | 1 |
| 7 | 0x5bc758 | 0x5bc75f | 2 |
| 8 | 0x5bc760 | 0x5bc76b | 3 |
| 9 | 0x5bc76c | 0x5bc77b | 4 |
| 10 | 0x5bc77c | 0x5bc787 | 3 |
| 11 | 0x5bc788 | 0x5bc7b3 | 11 |
| 12 | 0x5bc7b4 | 0x5bc7b7 | 1 |
| 13 | 0x5bc7b8 | 0x5bc7bf | 2 |
| 14 | 0x5bc7c0 | 0x5bc7cf | 4 |
| 15 | 0x5bc7d0 | 0x5bc7d3 | 1 |
| 16 | 0x5bc7d4 | 0x5bc7d7 | 1 |
| 17 | 0x5bc7d8 | 0x5bc7eb | 5 |
| 18 | 0x5bc7ec | 0x5bc7f7 | 3 |
| 19 | 0x5bc7f8 | 0x5bc81f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 3 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 2 | 15 |
| 2 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319170, 8) |
| call_arg | callee: (ram, 0x31fc50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessMusicFade["ProcessMusicFade"]
    Process_caller["Process"]
    Process_caller --> ProcessMusicFade
    ProcessMusicFade_caller["ProcessMusicFade"]
    ProcessMusicFade_caller --> ProcessMusicFade
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    ProcessMusicFade -->|"call"| IsLoadingTuneActive_callee
    SetMusicFaderScalingFactor_callee["SetMusicFaderScalingFactor"]
    ProcessMusicFade -->|"call"| SetMusicFaderScalingFactor_callee
    SetEffectsFaderScalingFactor_callee["SetEffectsFaderScalingFactor"]
    ProcessMusicFade -->|"call"| SetEffectsFaderScalingFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |
| `ProcessMusicFade` | `CCamera` | `0x31da00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x5bc7e0` | No | Yes | IsLoadingTuneActive |
| `SetMusicFaderScalingFactor` | `CAudioEngine` | `0x319170` | `0x5bc808` | No | Yes | SetMusicFaderScalingFactor |
| `SetEffectsFaderScalingFactor` | `CAudioEngine` | `0x31fc50` | `0x5bc81c` | No | Yes | SetEffectsFaderScalingFactor |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdb0` | — | — | DATA | No | Yes |
| `0x31da0c` | CCamera::ProcessMusicFade | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d50` | — | — | INDIRECTION | No | Yes |
| `0x8cd660` | — | — | DATA | No | Yes |
| `0x5bad90` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::ProcessMusicFade | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
