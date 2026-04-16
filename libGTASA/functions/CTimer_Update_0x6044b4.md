# Function: `Update`

> **Qualified Name:** `CTimer::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6044b4` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x6044b4` .. `0x6046b3` |

## Function Metadata

**Comment:**

Timer.cpp:232
DWARF DIE: aaf866
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6044b4
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xcdc598, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: uint | uint
 * TYPE: typedef uint64 qword | typedef uint64 qword
 * TYPE: float | float
 */

/* Timer.cpp:232
   DWARF DIE: aaf866
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTimer::Update(void)

{
  uint64 uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: uint64 time@[???]
                       Unresolved local var: float timeElapsed@[???] */
  if (timerDef.GetTime != (_func_uint64 *)0x0) {
    gTimerRunning = 1;
    m_snPPPPreviousTimeInMilliseconds = m_snPPPreviousTimeInMilliseconds;
    m_snPPPreviousTimeInMilliseconds = m_snPPreviousTimeInMilliseconds;
    m_snPPreviousTimeInMilliseconds = m_snPreviousTimeInMilliseconds;
    m_snPreviousTimeInMilliseconds = m_snTimeInMilliseconds;
    game_FPS = 1000.0 / (float)(m_snTimeInMillisecondsNonClipped -
                               m_snPreviousTimeInMillisecondsNonClipped);
    m_snPreviousTimeInMillisecondsNonClipped = m_snTimeInMillisecondsNonClipped;
    uVar1 = (*timerDef.GetTime)();
    fVar3 = (float)NEON_ucvtf(timerDef.millisecondRatio);
    fVar5 = ms_fTimeScale * (float)(uVar1 - oldTimerValue);
    fVar4 = fVar5;
    if (m_CodePause != false || m_UserPause != false) {
      fVar5 = 0.0;
      fVar4 = (float)(uVar1 - oldTimerValue);
    }
    fVar6 = (float)NEON_ucvtf(m_snTimeInMillisecondsPauseMode);
                    /* Begin: inline void UpdateVariables(float timeElapsed)
                       Unresolved local var: float millisecondsElapsed@[???] */
    m_snTimeInMillisecondsPauseMode = (uint32)(fVar4 / fVar3 + fVar6);
    fVar5 = fVar5 / fVar3;
    fVar4 = (float)NEON_ucvtf(m_snTimeInMillisecondsNonClipped);
    m_snTimeInMillisecondsNonClipped = (uint32)(fVar5 + fVar4);
    uVar2 = (uint)fVar5;
    ms_fTimeStepNonClipped = fVar5 / 20.0;
    if (299 < uVar2) {
      uVar2 = 300;
    }
    m_snTimeInMilliseconds = uVar2 + m_snTimeInMilliseconds;
    if ((ms_fTimeStepNonClipped < 0.01) &&
       ((m_CodePause == false && m_UserPause == false) && CSpecialFX::bSnapShotActive == false)) {
      ms_fTimeStepNonClipped = 0.01;
    }
                    /* Begin: inline void SetTimeStep(float timeStep) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar4 = (float)NEON_fminnm(ms_fTimeStepNonClipped,0x40400000);
    ms_fOldTimeStep = ms_fTimeStep;
    ms_fTimeStep = fVar4;
    if (fVar4 <= 1e-05) {
      ms_fTimeStep = 1e-05;
    }
    m_FrameCounter = m_FrameCounter + 1;
    oldTimerValue = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6044d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc598, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6044d0` | **CBRANCH** | `` | `(ram, 0x6046a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6044d0` | **COPY** | `(unique, 0x1000004b, 8)` | `(ram, 0xcdc5b0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6044f8` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x604504` | **COPY** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc56c, 4)` | Direct copy/assignment of a value |
| 5 | `0x604518` | **COPY** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc568, 4)` | Direct copy/assignment of a value |
| 6 | `0x604524` | **COPY** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 7 | `0x604538` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8 | `0x604550` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc55c, 4), (ram, 0xcdc574, 4)` | Integer subtraction |
| 9 | `0x604554` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x604554` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 11 | `0x604558` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4), (register, 0x5020, 4)` | Floating-point division |
| 12 | `0x604560` | **COPY** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc55c, 4)` | Direct copy/assignment of a value |
| 13 | `0x604564` | **CALLIND** | `(register, 0x4000, 8)` | `(ram, 0xcdc598, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x604564` | **INDIRECT** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x604564` | **INDIRECT** | `(ram, 0xcdc5b0, 8)` | `(ram, 0xcdc5b0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x604564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x604564` | **INDIRECT** | `(ram, 0xcdc55c, 4)` | `(ram, 0xcdc55c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x604564` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x604564` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x604564` | **INDIRECT** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc568, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x604564` | **INDIRECT** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc56c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x604564` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x604564` | **INDIRECT** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc574, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x604564` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x604564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x604564` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x604564` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x604564` | **INDIRECT** | `(ram, 0xcdc58c, 4)` | `(register, 0x5000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x604564` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x604564` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x604564` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x604564` | **INDIRECT** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x604564` | **INDIRECT** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x604564` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6045a8` | **INT_NOTEQUAL** | `(unique, 0x10000024, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x6045a8` | **INT_NOTEQUAL** | `(unique, 0x10000025, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x6045ac` | **CALLOTHER** | `(unique, 0x1000005b, 4)` | `(const, 0x10a, 4), (ram, 0xcdc5a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x6045ac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 39 | `0x6045b0` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4000, 8), (ram, 0xcdc5b0, 8)` | Integer subtraction |
| 40 | `0x6045b8` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4058, 8)` | Zero-extend integer to a larger bit-width |
| 41 | `0x6045b8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 42 | `0x6045bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc578, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 43 | `0x6045c0` | **CBRANCH** | `` | `(ram, 0x6045c4, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6045c0` | **BOOL_OR** | `(unique, 0x1000002d, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000025, 1)` | Boolean OR |
| 45 | `0x6045c0` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 46 | `0x6045c4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x6045c4` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 48 | `0x6045c8` | **CALLOTHER** | `(unique, 0x1000005f, 4)` | `(const, 0x10a, 4), (ram, 0xcdc560, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x6045c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6045c8` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6045c8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| 52 | `0x6045cc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(unique, 0x10000028, 4), (register, 0x5000, 4)` | Floating-point division |
| 53 | `0x6045d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 54 | `0x6045d8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 55 | `0x6045e4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 56 | `0x6045e8` | **CALLOTHER** | `(unique, 0x10000063, 4)` | `(const, 0x10a, 4), (ram, 0xcdc55c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x6045e8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| 58 | `0x6045f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 59 | `0x604604` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 60 | `0x60460c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 61 | `0x604618` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x12b, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 62 | `0x60461c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 63 | `0x604620` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x604620` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 65 | `0x604620` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x604624` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 67 | `0x604628` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 68 | `0x604634` | **CBRANCH** | `` | `(ram, 0x604660, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x60464c` | **CBRANCH** | `` | `(ram, 0x604660, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 70 | `0x60464c` | **INT_EQUAL** | `(unique, 0x10000023, 1)` | `(ram, 0xdfe388, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x60464c` | **INT_EQUAL** | `(unique, 0x10000026, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x60464c` | **INT_EQUAL** | `(unique, 0x10000027, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x60464c` | **BOOL_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x10000036, 1), (unique, 0x10000023, 1)` | Boolean AND |
| 74 | `0x60464c` | **BOOL_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000026, 1), (unique, 0x10000027, 1)` | Boolean AND |
| 75 | `0x60465c` | **COPY** | `(ram, 0xcdc584, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 76 | `0x604660` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x604680` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 78 | `0x60468c` | **CALLOTHER** | `(unique, 0x10000067, 4)` | `(const, 0xa9, 4), (ram, 0xcdc584, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x60468c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| 80 | `0x604690` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 81 | `0x604694` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 82 | `0x604694` | **CBRANCH** | `` | `(ram, 0x604698, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x604694` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 84 | `0x604694` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 85 | `0x604698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x604698` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6046a0` | **COPY** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc5b0, 8)` | `(unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc55c, 4)` | `(ram, 0xcdc55c, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc568, 4), (ram, 0xcdc568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc56c, 4), (ram, 0xcdc56c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc574, 4), (ram, 0xcdc574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (ram, 0xcdc588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc58c, 4)` | `(ram, 0xcdc58c, 4), (ram, 0xcdc58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8), (ram, 0xcdc598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4), (ram, 0xcdc5a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6046a4` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6046b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x6046b0` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1)` | Direct copy/assignment of a value |
| 111 | `0x6046b0` | **COPY** | `(ram, 0xcdc5b0, 8)` | `(ram, 0xcdc5b0, 8)` | Direct copy/assignment of a value |
| 112 | `0x6046b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x6046b0` | **COPY** | `(ram, 0xcdc55c, 4)` | `(ram, 0xcdc55c, 4)` | Direct copy/assignment of a value |
| 114 | `0x6046b0` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 115 | `0x6046b0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 116 | `0x6046b0` | **COPY** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc568, 4)` | Direct copy/assignment of a value |
| 117 | `0x6046b0` | **COPY** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc56c, 4)` | Direct copy/assignment of a value |
| 118 | `0x6046b0` | **COPY** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4)` | Direct copy/assignment of a value |
| 119 | `0x6046b0` | **COPY** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc574, 4)` | Direct copy/assignment of a value |
| 120 | `0x6046b0` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 121 | `0x6046b0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 122 | `0x6046b0` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 123 | `0x6046b0` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |
| 124 | `0x6046b0` | **COPY** | `(ram, 0xcdc58c, 4)` | `(ram, 0xcdc58c, 4)` | Direct copy/assignment of a value |
| 125 | `0x6046b0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 126 | `0x6046b0` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 127 | `0x6046b0` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 128 | `0x6046b0` | **COPY** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8)` | Direct copy/assignment of a value |
| 129 | `0x6046b0` | **COPY** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4)` | Direct copy/assignment of a value |
| 130 | `0x6046b0` | **COPY** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 284 | 425 | 141 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 279 | 425 | 146 |
| uVar2 | (register, 0x4058, 4) | ? | — | 253 | 425 | 172 |
| uVar1 | (register, 0x4000, 8) | ? | — | 110 | 823 | 713 |
| fVar4 | (unique, 0x10000028, 4) | ? | — | 203 | 698 | 495 |
| fVar4 | (unique, 0x10000043, 4) | ? | — | 698 | 820 | 122 |
| fVar4 | (unique, 0x10000047, 4) | ? | — | 698 | 821 | 123 |
| fVar4 | (register, 0x5000, 4) | ? | — | 235 | 826 | 591 |
| fVar4 | (register, 0x5000, 4) | ? | — | 362 | 827 | 465 |
| fVar3 | (register, 0x5000, 4) | ? | — | 203 | 824 | 621 |
| fVar6 | (register, 0x5040, 4) | ? | — | 208 | 825 | 617 |
| fVar5 | (register, 0x5020, 4) | ? | — | 224 | 593 | 369 |
| fVar5 | (register, 0x5020, 4) | ? | — | 173 | 820 | 647 |
| fVar5 | (register, 0x5020, 4) | ? | — | 197 | 593 | 396 |
| fVar5 | (register, 0x5080, 4) | ? | — | 224 | 271 | 47 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x604620 | INT_ADD@0x604624 |
| fVar4 | (unique, 0x10000028, 4) | 0x6045c8 | FLOAT_DIV@0x6045cc |
| fVar5 | (register, 0x5020, 4) | 0x6045c8 | FLOAT_DIV@0x6045e4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6044b4 | — |
| block_1 | BlockNode | B1 | 0x6044d4 | — |
| block_2 | BlockNode | B2 | 0x6045c0 | — |
| block_3 | BlockNode | B3 | 0x6045c8 | — |
| block_4 | BlockNode | B4 | 0x604620 | — |
| block_5 | BlockNode | B5 | 0x604620 | — |
| block_6 | BlockNode | B6 | 0x604638 | — |
| block_7 | BlockNode | B7 | 0x604650 | — |
| block_8 | BlockNode | B8 | 0x604660 | — |
| block_9 | BlockNode | B9 | 0x604694 | — |
| block_10 | BlockNode | B10 | 0x604698 | — |
| block_11 | BlockNode | B11 | 0x6046a4 | — |
| stmt_0 | StmtNode | assignment | 0x6044d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc598, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6044d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6046a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6044d0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004b, 8) (ram, 0xcdc5b0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6044f8 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc5ac, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x604504 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc56c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x604518 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc568, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x604524 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x604538 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x604550 | 8 |
| expr_17 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc55c, 4), (ram, 0xcdc574, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x604554 | 9 |
| expr_19 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x604554 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x604558 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x604560 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc55c, 4) | — | — |
| stmt_26 | StmtNode | call | 0x604564 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0xcdc598, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x604564 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1), (const, 0x6e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x604564 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc5b0, 8) (ram, 0xcdc5b0, 8), (const, 0x6e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x604564 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x604564 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc55c, 4) (ram, 0xcdc55c, 4), (const, 0x6e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x604564 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x6e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x604564 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x6e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x604564 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc568, 4), (const, 0x6e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x604564 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc56c, 4), (const, 0x6e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x604564 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x6e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x604564 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc574, 4), (const, 0x6e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x604564 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x6e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x604564 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x604564 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x6e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x604564 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0x6e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x604564 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc58c, 4) (register, 0x5000, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x604564 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x604564 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x604564 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x6e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x604564 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8), (const, 0x6e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x604564 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4), (const, 0x6e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x604564 | 34 |
| expr_69 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6045a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000024, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6045a8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000025, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6045ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 4) (const, 0x10a, 4), (ram, 0xcdc5a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6045ac | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6045b0 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 8), (ram, 0xcdc5b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6045b8 | 40 |
| expr_81 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6045b8 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_84 | StmtNode | assignment | 0x6045bc | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc578, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6045c0 | 43 |
| expr_87 | ExprNode | None (ram, 0x6045c4, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6045c0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x10000024, 1), (unique, 0x10000025, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6045c0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000043, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6045c4 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6045c4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000047, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | call | 0x6045c8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005f, 4) (const, 0x10a, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6045c8 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6045c8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000028, 4) (unique, 0x10000043, 4), (unique, 0x10000047, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6045c8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (unique, 0x1000005f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6045cc | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (unique, 0x10000028, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6045d0 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6045d8 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6045e4 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6045e8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000063, 4) (const, 0x10a, 4), (ram, 0xcdc55c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6045e8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x10000063, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6045f8 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x604604 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 4) (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60460c | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x604618 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (const, 0x12b, 4), (register, 0x4058, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60461c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x41a00000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x604620 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x604620 | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (const, 0x12c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x604620 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x604624 | 66 |
| expr_133 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x604628 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x604634 | 68 |
| expr_137 | ExprNode | None (ram, 0x604660, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x60464c | 69 |
| expr_139 | ExprNode | None (ram, 0x604660, 1), (unique, 0x10000035, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x60464c | 70 |
| expr_141 | ExprNode | (unique, 0x10000023, 1) (ram, 0xdfe388, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x60464c | 71 |
| expr_143 | ExprNode | (unique, 0x10000026, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x60464c | 72 |
| expr_145 | ExprNode | (unique, 0x10000027, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x60464c | 73 |
| expr_147 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000036, 1), (unique, 0x10000023, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x60464c | 74 |
| expr_149 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000026, 1), (unique, 0x10000027, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x60465c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc584, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x604660 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc584, 4) (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc5... | — | — |
| stmt_154 | StmtNode | assignment | 0x604680 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x3727c5ac, 4) | — | — |
| stmt_156 | StmtNode | call | 0x60468c | 78 |
| expr_157 | ExprNode | (unique, 0x10000067, 4) (const, 0xa9, 4), (ram, 0xcdc584, 4), (const, 0x40400... | — | — |
| stmt_158 | StmtNode | assignment | 0x60468c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x10000067, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x604690 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x604694 | 81 |
| expr_163 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3727c5ac, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x604694 | 82 |
| expr_165 | ExprNode | None (ram, 0x604698, 1), (unique, 0x177b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x604694 | 83 |
| expr_167 | ExprNode | (unique, 0x1000003b, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x604694 | 84 |
| expr_169 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x604698 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc590, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x604698 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6046a0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6046a4 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6046a4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc5b0, 8) (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6046a4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6046a4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc55c, 4) (ram, 0xcdc55c, 4), (register, 0x4058, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6046a4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (register, 0x4058, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6046a4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6046a4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc568, 4), (ram, 0xcdc568, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6046a4 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc56c, 4), (ram, 0xcdc56c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6046a4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6046a4 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc574, 4), (ram, 0xcdc574, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6046a4 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6046a4 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6046a4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6046a4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (ram, 0xcdc588, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6046a4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc58c, 4) (ram, 0xcdc58c, 4), (ram, 0xcdc58c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6046a4 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6046a4 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6046a4 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6046a4 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8), (ram, 0xcdc598, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6046a4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4), (ram, 0xcdc5a0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6046a4 | 108 |
| expr_217 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (ram, 0xdfe388, 1) | — | — |
| stmt_218 | StmtNode | return | 0x6046b0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6046b0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6046b0 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc5b0, 8) (ram, 0xcdc5b0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6046b0 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6046b0 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc55c, 4) (ram, 0xcdc55c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6046b0 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6046b0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6046b0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc568, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6046b0 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc56c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6046b0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6046b0 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc574, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6046b0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6046b0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6046b0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6046b0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6046b0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc58c, 4) (ram, 0xcdc58c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6046b0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6046b0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6046b0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6046b0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6046b0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6046b0 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6044d0 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc598, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc598, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6044d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6046a4, 1) |  | (ram, 0x6046a4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6044d0 | (unique, 0x1000004b, 8) = copy((ram, 0xcdc5b0, 8)) | (unique, 0x1000004b, 8) | (ram, 0xcdc5b0, 8) | inferred |
| 3 | 0x6044f8 | (ram, 0xcdc5ac, 1) = copy((const, 0x1, 1)) | (ram, 0xcdc5ac, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x604504 | (ram, 0xcdc570, 4) = copy((ram, 0xcdc56c, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc56c, 4) | inferred |
| 5 | 0x604518 | (ram, 0xcdc56c, 4) = copy((ram, 0xcdc568, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc568, 4) | inferred |
| 6 | 0x604524 | (ram, 0xcdc568, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc564, 4) | inferred |
| 7 | 0x604538 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc558, 4) | inferred |
| 8 | 0x604550 | (unique, 0x79a00, 4) = (ram, 0xcdc55c, 4) - (ram, 0xcdc574, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc55c, 4), (ram, 0xcdc574, 4) | exact |
| 9 | 0x604554 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 10 | 0x604554 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 11 | 0x604558 | (register, 0x5000, 4) = float_div((const, 0x447a0000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x604560 | (ram, 0xcdc574, 4) = copy((ram, 0xcdc55c, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc55c, 4) | inferred |
| 13 | 0x604564 | (register, 0x4000, 8) = (ram, 0xcdc598, 8)() | (register, 0x4000, 8) | (ram, 0xcdc598, 8) | inferred |
| 14 | 0x604564 | (ram, 0xcdc5ac, 1) = indirect((ram, 0xcdc5ac, 1), (const, 0x6e, 4)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1), (const, 0x6e, 4) | inferred |
| 15 | 0x604564 | (ram, 0xcdc5b0, 8) = indirect((ram, 0xcdc5b0, 8), (const, 0x6e, 4)) | (ram, 0xcdc5b0, 8) | (ram, 0xcdc5b0, 8), (const, 0x6e, 4) | inferred |
| 16 | 0x604564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 17 | 0x604564 | (ram, 0xcdc55c, 4) = indirect((ram, 0xcdc55c, 4), (const, 0x6e, 4)) | (ram, 0xcdc55c, 4) | (ram, 0xcdc55c, 4), (const, 0x6e, 4) | inferred |
| 18 | 0x604564 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x6e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x6e, 4) | inferred |
| 19 | 0x604564 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x6e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x6e, 4) | inferred |
| 20 | 0x604564 | (ram, 0xcdc568, 4) = indirect((ram, 0xcdc568, 4), (const, 0x6e, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc568, 4), (const, 0x6e, 4) | inferred |
| 21 | 0x604564 | (ram, 0xcdc56c, 4) = indirect((ram, 0xcdc56c, 4), (const, 0x6e, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc56c, 4), (const, 0x6e, 4) | inferred |
| 22 | 0x604564 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x6e, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x6e, 4) | inferred |
| 23 | 0x604564 | (ram, 0xcdc574, 4) = indirect((ram, 0xcdc574, 4), (const, 0x6e, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc574, 4), (const, 0x6e, 4) | inferred |
| 24 | 0x604564 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x6e, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x6e, 4) | inferred |
| 25 | 0x604564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 26 | 0x604564 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x6e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x6e, 4) | inferred |
| 27 | 0x604564 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x6e, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x6e, 4) | inferred |
| 28 | 0x604564 | (ram, 0xcdc58c, 4) = indirect((register, 0x5000, 4), (const, 0x6e, 4)) | (ram, 0xcdc58c, 4) | (register, 0x5000, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x604564 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6e, 4) | inferred |
| 30 | 0x604564 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x6e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x6e, 4) | inferred |
| 31 | 0x604564 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x6e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x6e, 4) | inferred |
| 32 | 0x604564 | (ram, 0xcdc598, 8) = indirect((ram, 0xcdc598, 8), (const, 0x6e, 4)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8), (const, 0x6e, 4) | inferred |
| 33 | 0x604564 | (ram, 0xcdc5a0, 4) = indirect((ram, 0xcdc5a0, 4), (const, 0x6e, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4), (const, 0x6e, 4) | inferred |
| 34 | 0x604564 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x6e, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x6e, 4) | inferred |
| 35 | 0x6045a8 | (unique, 0x10000024, 1) = int_notequal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x10000024, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 36 | 0x6045a8 | (unique, 0x10000025, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x10000025, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6045ac | (unique, 0x1000005b, 4) = (const, 0x10a, 4)((ram, 0xcdc5a0, 4)) | (unique, 0x1000005b, 4) | (const, 0x10a, 4), (ram, 0xcdc5a0, 4) | inferred |
| 38 | 0x6045ac | (register, 0x5000, 4) = cast((unique, 0x1000005b, 4)) | (register, 0x5000, 4) | (unique, 0x1000005b, 4) | inferred |
| 39 | 0x6045b0 | (register, 0x4058, 8) = (register, 0x4000, 8) - (ram, 0xcdc5b0, 8) | (register, 0x4058, 8) | (register, 0x4000, 8), (ram, 0xcdc5b0, 8) | exact |
| 40 | 0x6045b8 | (unique, 0x2b9a00, 9) = int_zext((register, 0x4058, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4058, 8) | inferred |
| 41 | 0x6045b8 | (register, 0x5080, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5080, 4) | (unique, 0x2b9a00, 9) | inferred |
| 42 | 0x6045bc | (register, 0x5020, 4) = float_mult((ram, 0xcdc578, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (ram, 0xcdc578, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x6045c0 | if ((unique, 0x1000002d, 1)) goto (ram, 0x6045c4, 1) |  | (ram, 0x6045c4, 1), (unique, 0x1000002d, 1) | inferred |
| 44 | 0x6045c0 | (unique, 0x1000002d, 1) = bool_or((unique, 0x10000024, 1), (unique, 0x10000025, 1)) | (unique, 0x1000002d, 1) | (unique, 0x10000024, 1), (unique, 0x10000025, 1) | inferred |
| 45 | 0x6045c0 | (unique, 0x10000043, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000043, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x6045c4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x6045c4 | (unique, 0x10000047, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000047, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x6045c8 | (unique, 0x1000005f, 4) = (const, 0x10a, 4)((ram, 0xcdc560, 4)) | (unique, 0x1000005f, 4) | (const, 0x10a, 4), (ram, 0xcdc560, 4) | inferred |
| 49 | 0x6045c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x6045c8 | (unique, 0x10000028, 4) = phi((unique, 0x10000043, 4), (unique, 0x10000047, 4)) | (unique, 0x10000028, 4) | (unique, 0x10000043, 4), (unique, 0x10000047, 4) | inferred |
| 51 | 0x6045c8 | (register, 0x5040, 4) = cast((unique, 0x1000005f, 4)) | (register, 0x5040, 4) | (unique, 0x1000005f, 4) | inferred |
| 52 | 0x6045cc | (register, 0x5060, 4) = float_div((unique, 0x10000028, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (unique, 0x10000028, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x6045d0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x6045d8 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 55 | 0x6045e4 | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x6045e8 | (unique, 0x10000063, 4) = (const, 0x10a, 4)((ram, 0xcdc55c, 4)) | (unique, 0x10000063, 4) | (const, 0x10a, 4), (ram, 0xcdc55c, 4) | inferred |
| 57 | 0x6045e8 | (register, 0x5000, 4) = cast((unique, 0x10000063, 4)) | (register, 0x5000, 4) | (unique, 0x10000063, 4) | inferred |
| 58 | 0x6045f8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x604604 | (register, 0x4058, 4) = trunc((register, 0x5060, 4)) | (register, 0x4058, 4) | (register, 0x5060, 4) | inferred |
| 60 | 0x60460c | (register, 0x4058, 4) = trunc((register, 0x5080, 4)) | (register, 0x4058, 4) | (register, 0x5080, 4) | inferred |
| 61 | 0x604618 | (register, 0x105, 1) = int_less((const, 0x12b, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (const, 0x12b, 4), (register, 0x4058, 4) | inferred |
| 62 | 0x60461c | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x41a00000, 4) | inferred |
| 63 | 0x604620 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 64 | 0x604620 | (unique, 0x3b200, 4) = copy((const, 0x12c, 4)) | (unique, 0x3b200, 4) | (const, 0x12c, 4) | inferred |
| 65 | 0x604620 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x604624 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (ram, 0xcdc558, 4) | exact |
| 67 | 0x604628 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 68 | 0x604634 | if ((register, 0x100, 1)) goto (ram, 0x604660, 1) |  | (ram, 0x604660, 1), (register, 0x100, 1) | inferred |
| 69 | 0x60464c | if ((unique, 0x10000035, 1)) goto (ram, 0x604660, 1) |  | (ram, 0x604660, 1), (unique, 0x10000035, 1) | inferred |
| 70 | 0x60464c | (unique, 0x10000023, 1) = int_equal((ram, 0xdfe388, 1), (const, 0x0, 1)) | (unique, 0x10000023, 1) | (ram, 0xdfe388, 1), (const, 0x0, 1) | inferred |
| 71 | 0x60464c | (unique, 0x10000026, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x10000026, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 72 | 0x60464c | (unique, 0x10000027, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x10000027, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 73 | 0x60464c | (unique, 0x10000035, 1) = bool_and((unique, 0x10000036, 1), (unique, 0x10000023, 1)) | (unique, 0x10000035, 1) | (unique, 0x10000036, 1), (unique, 0x10000023, 1) | inferred |
| 74 | 0x60464c | (unique, 0x10000036, 1) = bool_and((unique, 0x10000026, 1), (unique, 0x10000027, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000026, 1), (unique, 0x10000027, 1) | inferred |
| 75 | 0x60465c | (ram, 0xcdc584, 4) = copy((const, 0x3c23d70a, 4)) | (ram, 0xcdc584, 4) | (const, 0x3c23d70a, 4) | inferred |
| 76 | 0x604660 | (ram, 0xcdc584, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc584, 4) | inferred |
| 77 | 0x604680 | (register, 0x5040, 4) = copy((const, 0x3727c5ac, 4)) | (register, 0x5040, 4) | (const, 0x3727c5ac, 4) | inferred |
| 78 | 0x60468c | (unique, 0x10000067, 4) = (const, 0xa9, 4)((ram, 0xcdc584, 4), (const, 0x40400000, 4)) | (unique, 0x10000067, 4) | (const, 0xa9, 4), (ram, 0xcdc584, 4), (const, 0x40400000, 4) | inferred |
| 79 | 0x60468c | (register, 0x5000, 4) = cast((unique, 0x10000067, 4)) | (register, 0x5000, 4) | (unique, 0x10000067, 4) | inferred |
| 80 | 0x604690 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc580, 4) | inferred |
| 81 | 0x604694 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3727c5ac, 4) | inferred |
| 82 | 0x604694 | if ((unique, 0x177b00, 1)) goto (ram, 0x604698, 1) |  | (ram, 0x604698, 1), (unique, 0x177b00, 1) | inferred |
| 83 | 0x604694 | (unique, 0x1000003b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003b, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x604694 | (unique, 0x1000003f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000003f, 4) | (register, 0x5040, 4) | inferred |
| 85 | 0x604698 | (unique, 0x22f00, 4) = (ram, 0xcdc590, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 86 | 0x604698 | (register, 0x5000, 4) = phi((unique, 0x1000003b, 4), (unique, 0x1000003f, 4)) | (register, 0x5000, 4) | (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | inferred |
| 87 | 0x6046a0 | (unique, 0x10000053, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x6046a4 | (ram, 0xcdc5ac, 1) = phi((ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1) | inferred |
| 89 | 0x6046a4 | (ram, 0xcdc5b0, 8) = phi((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) | (ram, 0xcdc5b0, 8) | (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 90 | 0x6046a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 91 | 0x6046a4 | (ram, 0xcdc55c, 4) = phi((ram, 0xcdc55c, 4), (register, 0x4058, 4)) | (ram, 0xcdc55c, 4) | (ram, 0xcdc55c, 4), (register, 0x4058, 4) | inferred |
| 92 | 0x6046a4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (register, 0x4058, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (register, 0x4058, 4) | inferred |
| 93 | 0x6046a4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 94 | 0x6046a4 | (ram, 0xcdc568, 4) = phi((ram, 0xcdc568, 4), (ram, 0xcdc568, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc568, 4), (ram, 0xcdc568, 4) | inferred |
| 95 | 0x6046a4 | (ram, 0xcdc56c, 4) = phi((ram, 0xcdc56c, 4), (ram, 0xcdc56c, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc56c, 4), (ram, 0xcdc56c, 4) | inferred |
| 96 | 0x6046a4 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 97 | 0x6046a4 | (ram, 0xcdc574, 4) = phi((ram, 0xcdc574, 4), (ram, 0xcdc574, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc574, 4), (ram, 0xcdc574, 4) | inferred |
| 98 | 0x6046a4 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 99 | 0x6046a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x6046a4 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 101 | 0x6046a4 | (ram, 0xcdc588, 4) = phi((ram, 0xcdc588, 4), (ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (ram, 0xcdc588, 4) | inferred |
| 102 | 0x6046a4 | (ram, 0xcdc58c, 4) = phi((ram, 0xcdc58c, 4), (ram, 0xcdc58c, 4)) | (ram, 0xcdc58c, 4) | (ram, 0xcdc58c, 4), (ram, 0xcdc58c, 4) | inferred |
| 103 | 0x6046a4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (unique, 0x22f00, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x6046a4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 105 | 0x6046a4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 106 | 0x6046a4 | (ram, 0xcdc598, 8) = phi((ram, 0xcdc598, 8), (ram, 0xcdc598, 8)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8), (ram, 0xcdc598, 8) | inferred |
| 107 | 0x6046a4 | (ram, 0xcdc5a0, 4) = phi((ram, 0xcdc5a0, 4), (ram, 0xcdc5a0, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4), (ram, 0xcdc5a0, 4) | inferred |
| 108 | 0x6046a4 | (ram, 0xdfe388, 1) = phi((ram, 0xdfe388, 1), (ram, 0xdfe388, 1)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (ram, 0xdfe388, 1) | inferred |
| 109 | 0x6046b0 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x6046b0 | (ram, 0xcdc5ac, 1) = copy((ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1) | inferred |
| 111 | 0x6046b0 | (ram, 0xcdc5b0, 8) = copy((ram, 0xcdc5b0, 8)) | (ram, 0xcdc5b0, 8) | (ram, 0xcdc5b0, 8) | inferred |
| 112 | 0x6046b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x6046b0 | (ram, 0xcdc55c, 4) = copy((ram, 0xcdc55c, 4)) | (ram, 0xcdc55c, 4) | (ram, 0xcdc55c, 4) | inferred |
| 114 | 0x6046b0 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 115 | 0x6046b0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 116 | 0x6046b0 | (ram, 0xcdc568, 4) = copy((ram, 0xcdc568, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc568, 4) | inferred |
| 117 | 0x6046b0 | (ram, 0xcdc56c, 4) = copy((ram, 0xcdc56c, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc56c, 4) | inferred |
| 118 | 0x6046b0 | (ram, 0xcdc570, 4) = copy((ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4) | inferred |
| 119 | 0x6046b0 | (ram, 0xcdc574, 4) = copy((ram, 0xcdc574, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc574, 4) | inferred |
| 120 | 0x6046b0 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |
| 121 | 0x6046b0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 122 | 0x6046b0 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |
| 123 | 0x6046b0 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4) | inferred |
| 124 | 0x6046b0 | (ram, 0xcdc58c, 4) = copy((ram, 0xcdc58c, 4)) | (ram, 0xcdc58c, 4) | (ram, 0xcdc58c, 4) | inferred |
| 125 | 0x6046b0 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 126 | 0x6046b0 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 127 | 0x6046b0 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 128 | 0x6046b0 | (ram, 0xcdc598, 8) = copy((ram, 0xcdc598, 8)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8) | inferred |
| 129 | 0x6046b0 | (ram, 0xcdc5a0, 4) = copy((ram, 0xcdc5a0, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4) | inferred |
| 130 | 0x6046b0 | (ram, 0xdfe388, 1) = copy((ram, 0xdfe388, 1)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6044b4\n0x6044d0"]
    BB1["Block 1\n0x6044d4\n0x6045c0"]
    BB2["Block 2\n0x6045c0\n0x6045c4"]
    BB3["Block 3\n0x6045c8\n0x604620"]
    BB4["Block 4\n0x604620\n0x604620"]
    BB5["Block 5\n0x604620\n0x604634"]
    BB6["Block 6\n0x604638\n0x60464c"]
    BB7["Block 7\n0x604650\n0x60465c"]
    BB8["Block 8\n0x604660\n0x604694"]
    BB9["Block 9\n0x604694\n0x604694"]
    BB10["Block 10\n0x604698\n0x6046a0"]
    BB11["Block 11\n0x6046a4\n0x6046b0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6044b4 | 0x6044d0 | 0 | 2 |
| 1 | 0x6044d4 | 0x6045c0 | 1 | 2 |
| 2 | 0x6045c0 | 0x6045c4 | 1 | 1 |
| 3 | 0x6045c8 | 0x604620 | 2 | 2 |
| 4 | 0x604620 | 0x604620 | 1 | 1 |
| 5 | 0x604620 | 0x604634 | 2 | 2 |
| 6 | 0x604638 | 0x60464c | 1 | 2 |
| 7 | 0x604650 | 0x60465c | 1 | 1 |
| 8 | 0x604660 | 0x604694 | 3 | 2 |
| 9 | 0x604694 | 0x604694 | 1 | 1 |
| 10 | 0x604698 | 0x6046a0 | 2 | 1 |
| 11 | 0x6046a4 | 0x6046b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6044b4\n0x6044d3"]
    BB1["Block 1\n0x6044d4\n0x604637"]
    BB2["Block 2\n0x604638\n0x60464f"]
    BB3["Block 3\n0x604650\n0x60465f"]
    BB4["Block 4\n0x604660\n0x6046a3"]
    BB5["Block 5\n0x6046a4\n0x6046b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6044b4 | 0x6044d3 | 8 |
| 1 | 0x6044d4 | 0x604637 | 89 |
| 2 | 0x604638 | 0x60464f | 6 |
| 3 | 0x604650 | 0x60465f | 4 |
| 4 | 0x604660 | 0x6046a3 | 17 |
| 5 | 0x6046a4 | 0x6046b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcdc598, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CTimer` | `0x321fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xcdc598, 8)` | `—` | `(ram, 0xcdc598, 8)` | `0x604564` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6045ac` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6045c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6045e8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x60468c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942098` | — | — | DATA | No | Yes |
| `0x321fdc` | CTimer::Update | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x8799d8` | — | — | INDIRECTION | No | Yes |
| `0x8d4860` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTimer::Update | CTimer | WRITE | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

