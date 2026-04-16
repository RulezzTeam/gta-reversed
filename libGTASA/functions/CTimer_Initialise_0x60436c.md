# Function: `Initialise`

> **Qualified Name:** `CTimer::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60436c` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x60436c` .. `0x6044a7` |

## Function Metadata

**Comment:**

Timer.cpp:154
DWARF DIE: aaf56a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60436c
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * TYPE: double | double
 */

/* Timer.cpp:154
   DWARF DIE: aaf56a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTimer::Initialise(void)

{
  double dVar1;
  
  m_snTimeInMillisecondsNonClipped = 1;
  m_snTimeInMillisecondsPauseMode = 1;
  ms_fTimeScale = 1.0;
  ms_fTimeStep = 1.0;
  ms_fOldTimeStep = 1.0;
  ms_fSlowMotionScale = -1.0;
  m_UserPause = false;
  m_CodePause = false;
  bSlowMotionActive = '\0';
  bSkipProcessThisFrame = '\0';
  m_snPPPPreviousTimeInMilliseconds = 0;
  m_snPPPreviousTimeInMilliseconds = 0;
  m_snPPreviousTimeInMilliseconds = 0;
  m_snPreviousTimeInMilliseconds = 0;
  m_snPreviousTimeInMillisecondsNonClipped = 0;
  m_snTimeInMilliseconds = 0;
  gSuspendDepth = 0;
  m_FrameCounter = 0;
  gTimerRunning = 0;
  game_FPS = 0.0;
  timerDef.GetTime = GetOSWPerformanceTime;
  timerDef.millisecondRatio = 1000;
                    /* Begin: inline uint64 GetOSWPerformanceTime(void) */
  dVar1 = OS_TimeAccurate();
  oldTimerValue = (long)(dVar1 * 1000000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604380` | **COPY** | `(ram, 0xcdc55c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x60438c` | **COPY** | `(ram, 0xcdc560, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x60439c` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6043a8` | **COPY** | `(ram, 0xcdc580, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6043b4` | **COPY** | `(ram, 0xcdc588, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6043c4` | **COPY** | `(ram, 0xcdc57c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x6043d8` | **COPY** | `(ram, 0xcdc594, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x6043e4` | **COPY** | `(ram, 0xcdc595, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x6043f0` | **COPY** | `(ram, 0xcdc596, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x6043fc` | **COPY** | `(ram, 0xcdc597, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x604408` | **COPY** | `(ram, 0xcdc570, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x604414` | **COPY** | `(ram, 0xcdc56c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x604420` | **COPY** | `(ram, 0xcdc568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x60442c` | **COPY** | `(ram, 0xcdc564, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x604438` | **COPY** | `(ram, 0xcdc574, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x604444` | **COPY** | `(ram, 0xcdc558, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x60444c` | **COPY** | `(ram, 0xcdc5a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x604450` | **COPY** | `(ram, 0xcdc590, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x604460` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x60446c` | **COPY** | `(ram, 0xcdc58c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x604478` | **PTRSUB** | `(ram, 0xcdc598, 8)` | `(const, 0x0, 8), (const, 0x60432c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x604480` | **COPY** | `(ram, 0xcdc5a0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 22 | `0x604484` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 23 | `0x604484` | **INDIRECT** | `(ram, 0xcdc5a8, 4)` | `(ram, 0xcdc5a8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x604484` | **INDIRECT** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x604484` | **INDIRECT** | `(ram, 0xcdc5b0, 8)` | `(ram, 0xcdc5b0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x604484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x604484` | **INDIRECT** | `(ram, 0xcdc55c, 4)` | `(ram, 0xcdc55c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x604484` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x604484` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x604484` | **INDIRECT** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc568, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x604484` | **INDIRECT** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc56c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x604484` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x604484` | **INDIRECT** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc574, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x604484` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x604484` | **INDIRECT** | `(ram, 0xcdc57c, 4)` | `(ram, 0xcdc57c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x604484` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x604484` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x604484` | **INDIRECT** | `(ram, 0xcdc58c, 4)` | `(ram, 0xcdc58c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x604484` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x604484` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x604484` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x604484` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x604484` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x604484` | **INDIRECT** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x604484` | **INDIRECT** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x604494` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x412e848000000000, 8)` | Floating-point multiplication |
| 47 | `0x604498` | **TRUNC** | `(register, 0x4040, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 48 | `0x60449c` | **COPY** | `(ram, 0xcdc5b0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 49 | `0x6044a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x6044a4` | **COPY** | `(ram, 0xcdc5a8, 4)` | `(ram, 0xcdc5a8, 4)` | Direct copy/assignment of a value |
| 51 | `0x6044a4` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1)` | Direct copy/assignment of a value |
| 52 | `0x6044a4` | **COPY** | `(ram, 0xcdc5b0, 8)` | `(ram, 0xcdc5b0, 8)` | Direct copy/assignment of a value |
| 53 | `0x6044a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 54 | `0x6044a4` | **COPY** | `(ram, 0xcdc55c, 4)` | `(ram, 0xcdc55c, 4)` | Direct copy/assignment of a value |
| 55 | `0x6044a4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 56 | `0x6044a4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 57 | `0x6044a4` | **COPY** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc568, 4)` | Direct copy/assignment of a value |
| 58 | `0x6044a4` | **COPY** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc56c, 4)` | Direct copy/assignment of a value |
| 59 | `0x6044a4` | **COPY** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4)` | Direct copy/assignment of a value |
| 60 | `0x6044a4` | **COPY** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc574, 4)` | Direct copy/assignment of a value |
| 61 | `0x6044a4` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 62 | `0x6044a4` | **COPY** | `(ram, 0xcdc57c, 4)` | `(ram, 0xcdc57c, 4)` | Direct copy/assignment of a value |
| 63 | `0x6044a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 64 | `0x6044a4` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |
| 65 | `0x6044a4` | **COPY** | `(ram, 0xcdc58c, 4)` | `(ram, 0xcdc58c, 4)` | Direct copy/assignment of a value |
| 66 | `0x6044a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 67 | `0x6044a4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 68 | `0x6044a4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 69 | `0x6044a4` | **COPY** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1)` | Direct copy/assignment of a value |
| 70 | `0x6044a4` | **COPY** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1)` | Direct copy/assignment of a value |
| 71 | `0x6044a4` | **COPY** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8)` | Direct copy/assignment of a value |
| 72 | `0x6044a4` | **COPY** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 139 | 147 | 8 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60436c | — |
| stmt_0 | StmtNode | assignment | 0x604380 | 0 |
| expr_1 | ExprNode | (ram, 0xcdc55c, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x60438c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc560, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x60439c | 2 |
| expr_5 | ExprNode | (ram, 0xcdc578, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6043a8 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6043b4 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc588, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6043c4 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc57c, 4) (const, 0xbf800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6043d8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc594, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6043e4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc595, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6043f0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc596, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6043fc | 9 |
| expr_19 | ExprNode | (ram, 0xcdc597, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x604408 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc570, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x604414 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc56c, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x604420 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc568, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60442c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc564, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x604438 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc574, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x604444 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60444c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc5a8, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x604450 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc590, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x604460 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc5ac, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x60446c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc58c, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x604478 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc598, 8) (const, 0x0, 8), (const, 0x60432c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x604480 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc5a0, 4) (const, 0x3e8, 4) | — | — |
| stmt_44 | StmtNode | call | 0x604484 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x604484 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc5a8, 4) (ram, 0xcdc5a8, 4), (const, 0x8b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x604484 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1), (const, 0x8b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x604484 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc5b0, 8) (ram, 0xcdc5b0, 8), (const, 0x8b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x604484 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x604484 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc55c, 4) (ram, 0xcdc55c, 4), (const, 0x8b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x604484 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x8b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x604484 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x8b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x604484 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc568, 4), (const, 0x8b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x604484 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc56c, 4), (const, 0x8b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x604484 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x8b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x604484 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc574, 4), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x604484 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x604484 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc57c, 4) (ram, 0xcdc57c, 4), (const, 0x8b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x604484 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x604484 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x604484 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc58c, 4) (ram, 0xcdc58c, 4), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x604484 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x604484 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x604484 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x8b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x604484 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x604484 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x604484 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x604484 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x604494 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x604498 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x5000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60449c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc5b0, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | return | 0x6044a4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6044a4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc5a8, 4) (ram, 0xcdc5a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6044a4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6044a4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc5b0, 8) (ram, 0xcdc5b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6044a4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6044a4 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc55c, 4) (ram, 0xcdc55c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6044a4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6044a4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6044a4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc568, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6044a4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc56c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6044a4 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6044a4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc574, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6044a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6044a4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc57c, 4) (ram, 0xcdc57c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6044a4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6044a4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6044a4 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc58c, 4) (ram, 0xcdc58c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6044a4 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6044a4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6044a4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6044a4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6044a4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6044a4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6044a4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604380 | (ram, 0xcdc55c, 4) = copy((const, 0x1, 4)) | (ram, 0xcdc55c, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x60438c | (ram, 0xcdc560, 4) = copy((const, 0x1, 4)) | (ram, 0xcdc560, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x60439c | (ram, 0xcdc578, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc578, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x6043a8 | (ram, 0xcdc580, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc580, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x6043b4 | (ram, 0xcdc588, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc588, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x6043c4 | (ram, 0xcdc57c, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcdc57c, 4) | (const, 0xbf800000, 4) | inferred |
| 6 | 0x6043d8 | (ram, 0xcdc594, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc594, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x6043e4 | (ram, 0xcdc595, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc595, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x6043f0 | (ram, 0xcdc596, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc596, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x6043fc | (ram, 0xcdc597, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc597, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x604408 | (ram, 0xcdc570, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc570, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x604414 | (ram, 0xcdc56c, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc56c, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x604420 | (ram, 0xcdc568, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc568, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x60442c | (ram, 0xcdc564, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc564, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x604438 | (ram, 0xcdc574, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc574, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x604444 | (ram, 0xcdc558, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc558, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x60444c | (ram, 0xcdc5a8, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc5a8, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x604450 | (ram, 0xcdc590, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc590, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x604460 | (ram, 0xcdc5ac, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc5ac, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x60446c | (ram, 0xcdc58c, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc58c, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x604478 | (ram, 0xcdc598, 8) = ptrsub((const, 0x0, 8), (const, 0x60432c, 8)) | (ram, 0xcdc598, 8) | (const, 0x0, 8), (const, 0x60432c, 8) | inferred |
| 21 | 0x604480 | (ram, 0xcdc5a0, 4) = copy((const, 0x3e8, 4)) | (ram, 0xcdc5a0, 4) | (const, 0x3e8, 4) | inferred |
| 22 | 0x604484 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 23 | 0x604484 | (ram, 0xcdc5a8, 4) = indirect((ram, 0xcdc5a8, 4), (const, 0x8b, 4)) | (ram, 0xcdc5a8, 4) | (ram, 0xcdc5a8, 4), (const, 0x8b, 4) | inferred |
| 24 | 0x604484 | (ram, 0xcdc5ac, 1) = indirect((ram, 0xcdc5ac, 1), (const, 0x8b, 4)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1), (const, 0x8b, 4) | inferred |
| 25 | 0x604484 | (ram, 0xcdc5b0, 8) = indirect((ram, 0xcdc5b0, 8), (const, 0x8b, 4)) | (ram, 0xcdc5b0, 8) | (ram, 0xcdc5b0, 8), (const, 0x8b, 4) | inferred |
| 26 | 0x604484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 27 | 0x604484 | (ram, 0xcdc55c, 4) = indirect((ram, 0xcdc55c, 4), (const, 0x8b, 4)) | (ram, 0xcdc55c, 4) | (ram, 0xcdc55c, 4), (const, 0x8b, 4) | inferred |
| 28 | 0x604484 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x8b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x8b, 4) | inferred |
| 29 | 0x604484 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x8b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x8b, 4) | inferred |
| 30 | 0x604484 | (ram, 0xcdc568, 4) = indirect((ram, 0xcdc568, 4), (const, 0x8b, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc568, 4), (const, 0x8b, 4) | inferred |
| 31 | 0x604484 | (ram, 0xcdc56c, 4) = indirect((ram, 0xcdc56c, 4), (const, 0x8b, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc56c, 4), (const, 0x8b, 4) | inferred |
| 32 | 0x604484 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x8b, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x8b, 4) | inferred |
| 33 | 0x604484 | (ram, 0xcdc574, 4) = indirect((ram, 0xcdc574, 4), (const, 0x8b, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc574, 4), (const, 0x8b, 4) | inferred |
| 34 | 0x604484 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x8b, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x8b, 4) | inferred |
| 35 | 0x604484 | (ram, 0xcdc57c, 4) = indirect((ram, 0xcdc57c, 4), (const, 0x8b, 4)) | (ram, 0xcdc57c, 4) | (ram, 0xcdc57c, 4), (const, 0x8b, 4) | inferred |
| 36 | 0x604484 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 37 | 0x604484 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x8b, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x8b, 4) | inferred |
| 38 | 0x604484 | (ram, 0xcdc58c, 4) = indirect((ram, 0xcdc58c, 4), (const, 0x8b, 4)) | (ram, 0xcdc58c, 4) | (ram, 0xcdc58c, 4), (const, 0x8b, 4) | inferred |
| 39 | 0x604484 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8b, 4) | inferred |
| 40 | 0x604484 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8b, 4) | inferred |
| 41 | 0x604484 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8b, 4) | inferred |
| 42 | 0x604484 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x8b, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x8b, 4) | inferred |
| 43 | 0x604484 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x8b, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x8b, 4) | inferred |
| 44 | 0x604484 | (ram, 0xcdc598, 8) = indirect((ram, 0xcdc598, 8), (const, 0x8b, 4)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8), (const, 0x8b, 4) | inferred |
| 45 | 0x604484 | (ram, 0xcdc5a0, 4) = indirect((ram, 0xcdc5a0, 4), (const, 0x8b, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4), (const, 0x8b, 4) | inferred |
| 46 | 0x604494 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x412e848000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x412e848000000000, 8) | inferred |
| 47 | 0x604498 | (register, 0x4040, 8) = trunc((register, 0x5000, 8)) | (register, 0x4040, 8) | (register, 0x5000, 8) | inferred |
| 48 | 0x60449c | (ram, 0xcdc5b0, 8) = copy((register, 0x4040, 8)) | (ram, 0xcdc5b0, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x6044a4 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x6044a4 | (ram, 0xcdc5a8, 4) = copy((ram, 0xcdc5a8, 4)) | (ram, 0xcdc5a8, 4) | (ram, 0xcdc5a8, 4) | inferred |
| 51 | 0x6044a4 | (ram, 0xcdc5ac, 1) = copy((ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1) | inferred |
| 52 | 0x6044a4 | (ram, 0xcdc5b0, 8) = copy((ram, 0xcdc5b0, 8)) | (ram, 0xcdc5b0, 8) | (ram, 0xcdc5b0, 8) | inferred |
| 53 | 0x6044a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 54 | 0x6044a4 | (ram, 0xcdc55c, 4) = copy((ram, 0xcdc55c, 4)) | (ram, 0xcdc55c, 4) | (ram, 0xcdc55c, 4) | inferred |
| 55 | 0x6044a4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 56 | 0x6044a4 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 57 | 0x6044a4 | (ram, 0xcdc568, 4) = copy((ram, 0xcdc568, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc568, 4) | inferred |
| 58 | 0x6044a4 | (ram, 0xcdc56c, 4) = copy((ram, 0xcdc56c, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc56c, 4) | inferred |
| 59 | 0x6044a4 | (ram, 0xcdc570, 4) = copy((ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4) | inferred |
| 60 | 0x6044a4 | (ram, 0xcdc574, 4) = copy((ram, 0xcdc574, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc574, 4) | inferred |
| 61 | 0x6044a4 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |
| 62 | 0x6044a4 | (ram, 0xcdc57c, 4) = copy((ram, 0xcdc57c, 4)) | (ram, 0xcdc57c, 4) | (ram, 0xcdc57c, 4) | inferred |
| 63 | 0x6044a4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 64 | 0x6044a4 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4) | inferred |
| 65 | 0x6044a4 | (ram, 0xcdc58c, 4) = copy((ram, 0xcdc58c, 4)) | (ram, 0xcdc58c, 4) | (ram, 0xcdc58c, 4) | inferred |
| 66 | 0x6044a4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 67 | 0x6044a4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 68 | 0x6044a4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 69 | 0x6044a4 | (ram, 0xcdc596, 1) = copy((ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1) | inferred |
| 70 | 0x6044a4 | (ram, 0xcdc597, 1) = copy((ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1) | inferred |
| 71 | 0x6044a4 | (ram, 0xcdc598, 8) = copy((ram, 0xcdc598, 8)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8) | inferred |
| 72 | 0x6044a4 | (ram, 0xcdc5a0, 4) = copy((ram, 0xcdc5a0, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60436c\n0x6044a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60436c | 0x6044a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60436c\n0x6044a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60436c | 0x6044a7 | 79 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3208d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Initialise -->|"call"| OS_TimeAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CTimer` | `0x3292d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x604484` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a18` | — | — | DATA | No | Yes |
| `0x3292dc` | CTimer::Initialise | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x8799c8` | — | — | INDIRECTION | No | Yes |
| `0x8d4828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTimer::Initialise | CTimer | WRITE | Yes | Yes |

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

