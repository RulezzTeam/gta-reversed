# Function: `_GLOBAL__sub_I_LoadMonitor.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334e94` |
| **Signature** | `void _GLOBAL__sub_I_LoadMonitor.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x334e94` .. `0x334f03` |

## Function Metadata

**Comment:**

DWARF DIE: 9e9fc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334e94
 * Signature: void _GLOBAL__sub_I_LoadMonitor.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 9e9fc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_LoadMonitor_cpp(void)

{
  g_LoadMonitor.m_bInFrame = 0;
  g_LoadMonitor.m_bUseLoadMonitor = 1;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CLoadMonitor(CLoadMonitor * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  g_LoadMonitor.m_eProcLevel = eProcLevelOk;
  g_LoadMonitor.m_bEnableAmbientCrime = true;
  g_LoadMonitor.m_NumFramesThisSec = 0;
  g_LoadMonitor.m_FPS = 0;
  g_LoadMonitor.m_iMaxCycles[2] = 0;
  g_LoadMonitor.m_iMaxCycles[3] = 0;
  g_LoadMonitor.m_LastTime = CTimer::m_snTimeInMilliseconds;
  g_LoadMonitor.m_iMaxCycles[0] = 0;
  g_LoadMonitor.m_iMaxCycles[1] = 0;
  memset(g_LoadMonitor.m_fAveragedCyclesThisSecond,0,0x90);
  g_LoadMonitor.m_DisplayType = eNone;
  g_LoadMonitor.m_VarConsoleDisplayType = 0;
  g_LoadMonitor.m_fPeakLevels[2] = 10.0;
  g_LoadMonitor.m_fPeakLevels[3] = 50.0;
  g_LoadMonitor.m_fPeakLevels[0] = 15.0;
  g_LoadMonitor.m_fPeakLevels[1] = 20.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334eb8` | **PIECE** | `(ram, 0xcc24b0, 8)` | `(ram, 0xcc24b4, 4), (ram, 0xcc24b0, 4)` | Concatenate two values into a larger one |
| 1 | `0x334eb8` | **COPY** | `(ram, 0xcc24b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x334eb8` | **COPY** | `(ram, 0xcc24b4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x334ecc` | **COPY** | `(ram, 0xcc24c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x334ed0` | **COPY** | `(ram, 0xcc24cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x334ed4` | **COPY** | `(ram, 0xcc24d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x334ed4` | **COPY** | `(ram, 0xcc24d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x334ed8` | **PIECE** | `(ram, 0xcc2504, 8)` | `(ram, 0xcc2508, 4), (ram, 0xcc2504, 4)` | Concatenate two values into a larger one |
| 8 | `0x334ed8` | **COPY** | `(ram, 0xcc2504, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x334ed8` | **COPY** | `(ram, 0xcc2508, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x334edc` | **COPY** | `(ram, 0xcc24d0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 11 | `0x334ee0` | **PIECE** | `(ram, 0xcc24fc, 8)` | `(ram, 0xcc2500, 4), (ram, 0xcc24fc, 4)` | Concatenate two values into a larger one |
| 12 | `0x334ee0` | **COPY** | `(ram, 0xcc24fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x334ee0` | **COPY** | `(ram, 0xcc2500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x334ee4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000021, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 15 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24b0, 8)` | `(ram, 0xcc24b0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24bc, 8)` | `(ram, 0xcc24bc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24d0, 4)` | `(ram, 0xcc24d0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24d4, 4)` | `(ram, 0xcc24d4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24d8, 4)` | `(ram, 0xcc24d8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc24fc, 8)` | `(ram, 0xcc24fc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc2504, 8)` | `(ram, 0xcc2504, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc251c, 8)` | `(ram, 0xcc251c, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x334ee4` | **INDIRECT** | `(ram, 0xcc2524, 8)` | `(ram, 0xcc2524, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x334ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x334ee4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x334ee4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x334ef4` | **PIECE** | `(ram, 0xcc24bc, 8)` | `(ram, 0xcc24c0, 4), (ram, 0xcc24bc, 4)` | Concatenate two values into a larger one |
| 30 | `0x334ef4` | **COPY** | `(ram, 0xcc24bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x334ef4` | **COPY** | `(ram, 0xcc24c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x334ef8` | **PIECE** | `(ram, 0xcc2524, 8)` | `(ram, 0xcc2528, 4), (ram, 0xcc2524, 4)` | Concatenate two values into a larger one |
| 33 | `0x334ef8` | **COPY** | `(ram, 0xcc2524, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 34 | `0x334ef8` | **COPY** | `(ram, 0xcc2528, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 35 | `0x334ef8` | **PIECE** | `(ram, 0xcc251c, 8)` | `(ram, 0xcc2520, 4), (ram, 0xcc251c, 4)` | Concatenate two values into a larger one |
| 36 | `0x334ef8` | **COPY** | `(ram, 0xcc251c, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 37 | `0x334ef8` | **COPY** | `(ram, 0xcc2520, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 38 | `0x334f00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x334f00` | **COPY** | `(ram, 0xcc24b0, 8)` | `(ram, 0xcc24b0, 8)` | Direct copy/assignment of a value |
| 40 | `0x334f00` | **COPY** | `(ram, 0xcc24bc, 8)` | `(ram, 0xcc24bc, 8)` | Direct copy/assignment of a value |
| 41 | `0x334f00` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 42 | `0x334f00` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 43 | `0x334f00` | **COPY** | `(ram, 0xcc24d0, 4)` | `(ram, 0xcc24d0, 4)` | Direct copy/assignment of a value |
| 44 | `0x334f00` | **COPY** | `(ram, 0xcc24d4, 4)` | `(ram, 0xcc24d4, 4)` | Direct copy/assignment of a value |
| 45 | `0x334f00` | **COPY** | `(ram, 0xcc24d8, 4)` | `(ram, 0xcc24d8, 4)` | Direct copy/assignment of a value |
| 46 | `0x334f00` | **COPY** | `(ram, 0xcc24fc, 8)` | `(ram, 0xcc24fc, 8)` | Direct copy/assignment of a value |
| 47 | `0x334f00` | **COPY** | `(ram, 0xcc2504, 8)` | `(ram, 0xcc2504, 8)` | Direct copy/assignment of a value |
| 48 | `0x334f00` | **COPY** | `(ram, 0xcc251c, 8)` | `(ram, 0xcc251c, 8)` | Direct copy/assignment of a value |
| 49 | `0x334f00` | **COPY** | `(ram, 0xcc2524, 8)` | `(ram, 0xcc2524, 8)` | Direct copy/assignment of a value |
| 50 | `0x334f00` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334e94 | — |
| stmt_0 | StmtNode | assignment | 0x334eb8 | 0 |
| expr_1 | ExprNode | (ram, 0xcc24b0, 8) (ram, 0xcc24b4, 4), (ram, 0xcc24b0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x334eb8 | 1 |
| expr_3 | ExprNode | (ram, 0xcc24b0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x334eb8 | 2 |
| expr_5 | ExprNode | (ram, 0xcc24b4, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x334ecc | 3 |
| expr_7 | ExprNode | (ram, 0xcc24c4, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x334ed0 | 4 |
| expr_9 | ExprNode | (ram, 0xcc24cc, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x334ed4 | 5 |
| expr_11 | ExprNode | (ram, 0xcc24d4, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x334ed4 | 6 |
| expr_13 | ExprNode | (ram, 0xcc24d8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x334ed8 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2504, 8) (ram, 0xcc2508, 4), (ram, 0xcc2504, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x334ed8 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2504, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x334ed8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2508, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x334edc | 10 |
| expr_21 | ExprNode | (ram, 0xcc24d0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x334ee0 | 11 |
| expr_23 | ExprNode | (ram, 0xcc24fc, 8) (ram, 0xcc2500, 4), (ram, 0xcc24fc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x334ee0 | 12 |
| expr_25 | ExprNode | (ram, 0xcc24fc, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x334ee0 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2500, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x334ee4 | 14 |
| expr_29 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000021, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x334ee4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc24b0, 8) (ram, 0xcc24b0, 8), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x334ee4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc24bc, 8) (ram, 0xcc24bc, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x334ee4 | 17 |
| expr_35 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x334ee4 | 18 |
| expr_37 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x334ee4 | 19 |
| expr_39 | ExprNode | (ram, 0xcc24d0, 4) (ram, 0xcc24d0, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x334ee4 | 20 |
| expr_41 | ExprNode | (ram, 0xcc24d4, 4) (ram, 0xcc24d4, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x334ee4 | 21 |
| expr_43 | ExprNode | (ram, 0xcc24d8, 4) (ram, 0xcc24d8, 4), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x334ee4 | 22 |
| expr_45 | ExprNode | (ram, 0xcc24fc, 8) (ram, 0xcc24fc, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x334ee4 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2504, 8) (ram, 0xcc2504, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x334ee4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc251c, 8) (ram, 0xcc251c, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x334ee4 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2524, 8) (ram, 0xcc2524, 8), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x334ee4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x334ee4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x334ee4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x8c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x334ef4 | 29 |
| expr_59 | ExprNode | (ram, 0xcc24bc, 8) (ram, 0xcc24c0, 4), (ram, 0xcc24bc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x334ef4 | 30 |
| expr_61 | ExprNode | (ram, 0xcc24bc, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x334ef4 | 31 |
| expr_63 | ExprNode | (ram, 0xcc24c0, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x334ef8 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2524, 8) (ram, 0xcc2528, 4), (ram, 0xcc2524, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x334ef8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2524, 4) (const, 0x41200000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x334ef8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2528, 4) (const, 0x42480000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x334ef8 | 35 |
| expr_71 | ExprNode | (ram, 0xcc251c, 8) (ram, 0xcc2520, 4), (ram, 0xcc251c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x334ef8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc251c, 4) (const, 0x41700000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x334ef8 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2520, 4) (const, 0x41a00000, 4) | — | — |
| stmt_76 | StmtNode | return | 0x334f00 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x334f00 | 39 |
| expr_79 | ExprNode | (ram, 0xcc24b0, 8) (ram, 0xcc24b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x334f00 | 40 |
| expr_81 | ExprNode | (ram, 0xcc24bc, 8) (ram, 0xcc24bc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x334f00 | 41 |
| expr_83 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x334f00 | 42 |
| expr_85 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x334f00 | 43 |
| expr_87 | ExprNode | (ram, 0xcc24d0, 4) (ram, 0xcc24d0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x334f00 | 44 |
| expr_89 | ExprNode | (ram, 0xcc24d4, 4) (ram, 0xcc24d4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x334f00 | 45 |
| expr_91 | ExprNode | (ram, 0xcc24d8, 4) (ram, 0xcc24d8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x334f00 | 46 |
| expr_93 | ExprNode | (ram, 0xcc24fc, 8) (ram, 0xcc24fc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x334f00 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2504, 8) (ram, 0xcc2504, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x334f00 | 48 |
| expr_97 | ExprNode | (ram, 0xcc251c, 8) (ram, 0xcc251c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x334f00 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2524, 8) (ram, 0xcc2524, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x334f00 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334eb8 | (ram, 0xcc24b0, 8) = piece((ram, 0xcc24b4, 4), (ram, 0xcc24b0, 4)) | (ram, 0xcc24b0, 8) | (ram, 0xcc24b4, 4), (ram, 0xcc24b0, 4) | inferred |
| 1 | 0x334eb8 | (ram, 0xcc24b0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc24b0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x334eb8 | (ram, 0xcc24b4, 4) = copy((const, 0x1, 4)) | (ram, 0xcc24b4, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x334ecc | (ram, 0xcc24c4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc24c4, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x334ed0 | (ram, 0xcc24cc, 1) = copy((const, 0x1, 1)) | (ram, 0xcc24cc, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x334ed4 | (ram, 0xcc24d4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc24d4, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x334ed4 | (ram, 0xcc24d8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc24d8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x334ed8 | (ram, 0xcc2504, 8) = piece((ram, 0xcc2508, 4), (ram, 0xcc2504, 4)) | (ram, 0xcc2504, 8) | (ram, 0xcc2508, 4), (ram, 0xcc2504, 4) | inferred |
| 8 | 0x334ed8 | (ram, 0xcc2504, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2504, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x334ed8 | (ram, 0xcc2508, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2508, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x334edc | (ram, 0xcc24d0, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcc24d0, 4) | (ram, 0xcdc558, 4) | inferred |
| 11 | 0x334ee0 | (ram, 0xcc24fc, 8) = piece((ram, 0xcc2500, 4), (ram, 0xcc24fc, 4)) | (ram, 0xcc24fc, 8) | (ram, 0xcc2500, 4), (ram, 0xcc24fc, 4) | inferred |
| 12 | 0x334ee0 | (ram, 0xcc24fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcc24fc, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x334ee0 | (ram, 0xcc2500, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2500, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x334ee4 | (ram, 0x31fff0, 8)((unique, 0x10000021, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000021, 8), (const, 0x0, 4), (cons... | inferred |
| 15 | 0x334ee4 | (ram, 0xcc24b0, 8) = indirect((ram, 0xcc24b0, 8), (const, 0x41, 4)) | (ram, 0xcc24b0, 8) | (ram, 0xcc24b0, 8), (const, 0x41, 4) | inferred |
| 16 | 0x334ee4 | (ram, 0xcc24bc, 8) = indirect((ram, 0xcc24bc, 8), (const, 0x41, 4)) | (ram, 0xcc24bc, 8) | (ram, 0xcc24bc, 8), (const, 0x41, 4) | inferred |
| 17 | 0x334ee4 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x41, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x41, 4) | inferred |
| 18 | 0x334ee4 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x41, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x41, 4) | inferred |
| 19 | 0x334ee4 | (ram, 0xcc24d0, 4) = indirect((ram, 0xcc24d0, 4), (const, 0x41, 4)) | (ram, 0xcc24d0, 4) | (ram, 0xcc24d0, 4), (const, 0x41, 4) | inferred |
| 20 | 0x334ee4 | (ram, 0xcc24d4, 4) = indirect((ram, 0xcc24d4, 4), (const, 0x41, 4)) | (ram, 0xcc24d4, 4) | (ram, 0xcc24d4, 4), (const, 0x41, 4) | inferred |
| 21 | 0x334ee4 | (ram, 0xcc24d8, 4) = indirect((ram, 0xcc24d8, 4), (const, 0x41, 4)) | (ram, 0xcc24d8, 4) | (ram, 0xcc24d8, 4), (const, 0x41, 4) | inferred |
| 22 | 0x334ee4 | (ram, 0xcc24fc, 8) = indirect((ram, 0xcc24fc, 8), (const, 0x41, 4)) | (ram, 0xcc24fc, 8) | (ram, 0xcc24fc, 8), (const, 0x41, 4) | inferred |
| 23 | 0x334ee4 | (ram, 0xcc2504, 8) = indirect((ram, 0xcc2504, 8), (const, 0x41, 4)) | (ram, 0xcc2504, 8) | (ram, 0xcc2504, 8), (const, 0x41, 4) | inferred |
| 24 | 0x334ee4 | (ram, 0xcc251c, 8) = indirect((ram, 0xcc251c, 8), (const, 0x41, 4)) | (ram, 0xcc251c, 8) | (ram, 0xcc251c, 8), (const, 0x41, 4) | inferred |
| 25 | 0x334ee4 | (ram, 0xcc2524, 8) = indirect((ram, 0xcc2524, 8), (const, 0x41, 4)) | (ram, 0xcc2524, 8) | (ram, 0xcc2524, 8), (const, 0x41, 4) | inferred |
| 26 | 0x334ee4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 27 | 0x334ee4 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |
| 28 | 0x334ee4 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8c, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x8c, 8) | inferred |
| 29 | 0x334ef4 | (ram, 0xcc24bc, 8) = piece((ram, 0xcc24c0, 4), (ram, 0xcc24bc, 4)) | (ram, 0xcc24bc, 8) | (ram, 0xcc24c0, 4), (ram, 0xcc24bc, 4) | inferred |
| 30 | 0x334ef4 | (ram, 0xcc24bc, 4) = copy((const, 0x0, 4)) | (ram, 0xcc24bc, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x334ef4 | (ram, 0xcc24c0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc24c0, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x334ef8 | (ram, 0xcc2524, 8) = piece((ram, 0xcc2528, 4), (ram, 0xcc2524, 4)) | (ram, 0xcc2524, 8) | (ram, 0xcc2528, 4), (ram, 0xcc2524, 4) | inferred |
| 33 | 0x334ef8 | (ram, 0xcc2524, 4) = copy((const, 0x41200000, 4)) | (ram, 0xcc2524, 4) | (const, 0x41200000, 4) | inferred |
| 34 | 0x334ef8 | (ram, 0xcc2528, 4) = copy((const, 0x42480000, 4)) | (ram, 0xcc2528, 4) | (const, 0x42480000, 4) | inferred |
| 35 | 0x334ef8 | (ram, 0xcc251c, 8) = piece((ram, 0xcc2520, 4), (ram, 0xcc251c, 4)) | (ram, 0xcc251c, 8) | (ram, 0xcc2520, 4), (ram, 0xcc251c, 4) | inferred |
| 36 | 0x334ef8 | (ram, 0xcc251c, 4) = copy((const, 0x41700000, 4)) | (ram, 0xcc251c, 4) | (const, 0x41700000, 4) | inferred |
| 37 | 0x334ef8 | (ram, 0xcc2520, 4) = copy((const, 0x41a00000, 4)) | (ram, 0xcc2520, 4) | (const, 0x41a00000, 4) | inferred |
| 38 | 0x334f00 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x334f00 | (ram, 0xcc24b0, 8) = copy((ram, 0xcc24b0, 8)) | (ram, 0xcc24b0, 8) | (ram, 0xcc24b0, 8) | inferred |
| 40 | 0x334f00 | (ram, 0xcc24bc, 8) = copy((ram, 0xcc24bc, 8)) | (ram, 0xcc24bc, 8) | (ram, 0xcc24bc, 8) | inferred |
| 41 | 0x334f00 | (ram, 0xcc24c4, 4) = copy((ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4) | inferred |
| 42 | 0x334f00 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 43 | 0x334f00 | (ram, 0xcc24d0, 4) = copy((ram, 0xcc24d0, 4)) | (ram, 0xcc24d0, 4) | (ram, 0xcc24d0, 4) | inferred |
| 44 | 0x334f00 | (ram, 0xcc24d4, 4) = copy((ram, 0xcc24d4, 4)) | (ram, 0xcc24d4, 4) | (ram, 0xcc24d4, 4) | inferred |
| 45 | 0x334f00 | (ram, 0xcc24d8, 4) = copy((ram, 0xcc24d8, 4)) | (ram, 0xcc24d8, 4) | (ram, 0xcc24d8, 4) | inferred |
| 46 | 0x334f00 | (ram, 0xcc24fc, 8) = copy((ram, 0xcc24fc, 8)) | (ram, 0xcc24fc, 8) | (ram, 0xcc24fc, 8) | inferred |
| 47 | 0x334f00 | (ram, 0xcc2504, 8) = copy((ram, 0xcc2504, 8)) | (ram, 0xcc2504, 8) | (ram, 0xcc2504, 8) | inferred |
| 48 | 0x334f00 | (ram, 0xcc251c, 8) = copy((ram, 0xcc251c, 8)) | (ram, 0xcc251c, 8) | (ram, 0xcc251c, 8) | inferred |
| 49 | 0x334f00 | (ram, 0xcc2524, 8) = copy((ram, 0xcc2524, 8)) | (ram, 0xcc2524, 8) | (ram, 0xcc2524, 8) | inferred |
| 50 | 0x334f00 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334e94\n0x334f00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334e94 | 0x334f00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334e94\n0x334f03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334e94 | 0x334f03 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_LoadMonitor_cpp["_GLOBAL__sub_I_LoadMonitor.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_LoadMonitor_cpp -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x334ee4` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b68` | — | — | DATA | No | Yes |
| `0x8669b0` | — | — | INDIRECTION | No | Yes |
| `0x8d00c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_LoadMonitor.cpp | — | WRITE | Yes | Yes |
