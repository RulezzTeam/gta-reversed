# Function: `CLoadMonitor`

> **Qualified Name:** `CLoadMonitor::CLoadMonitor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7314` |
| **Signature** | `void CLoadMonitor(CLoadMonitor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadMonitor` |
| **Class** | `CLoadMonitor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5d7314` .. `0x5d737f` |

## Function Metadata

**Comment:**

LoadMonitor.cpp:20
DWARF DIE: 9e8a80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CLoadMonitor(CLoadMonitor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7314
 * Qualified namespace: CLoadMonitor
 * Class / struct (namespace): CLoadMonitor
 * Signature: void CLoadMonitor(CLoadMonitor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CLoadMonitor * | CLoadMonitor
 */

/* LoadMonitor.cpp:20
   DWARF DIE: 9e8a80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CLoadMonitor(CLoadMonitor * this) */

void __thiscall CLoadMonitor::CLoadMonitor(CLoadMonitor *this)

{
  uint32 uVar1;
  
  this->m_eProcLevel = eProcLevelOk;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_bInFrame = 0;
  this->m_bUseLoadMonitor = 1;
  this->m_bEnableAmbientCrime = true;
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int t@[???] */
  this->m_NumFramesThisSec = 0;
  this->m_FPS = 0;
  this->m_iMaxCycles[2] = 0;
  this->m_iMaxCycles[3] = 0;
  this->m_LastTime = uVar1;
  this->m_iMaxCycles[0] = 0;
  this->m_iMaxCycles[1] = 0;
  memset(this->m_fAveragedCyclesThisSecond,0,0x90);
  this->m_DisplayType = eNone;
  this->m_VarConsoleDisplayType = 0;
  this->m_fPeakLevels[2] = 10.0;
  this->m_fPeakLevels[3] = 50.0;
  this->m_fPeakLevels[0] = 15.0;
  this->m_fPeakLevels[1] = 20.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5d7324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d7324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d7338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x5d7338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d7338` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d7338` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d7338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x1, 4)` | Store value to memory address |
| 8 | `0x5d733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x5d733c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d733c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d733c` | **COPY** | `(unique, 0x10000139, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12 | `0x5d7344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d7350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x5d7350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d7350` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d7350` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d7350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x5d7354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x5d7354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d7354` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d7354` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5d7354` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d7354` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5d7354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5d7358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000139, 4)` | Store value to memory address |
| 26 | `0x5d7358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d7358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d735c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x5d735c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d735c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d735c` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5d735c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5d735c` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5d735c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x5d7360` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 36 | `0x5d7360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x5d736c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d736c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d736c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5d736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5d7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 43 | `0x5d7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 44 | `0x5d7370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d7370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d7370` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d7370` | **PTRADD** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5d7370` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d7370` | **PTRADD** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5d7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x42480000, 4)` | Store value to memory address |
| 51 | `0x5d7370` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d7370` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d7370` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d7370` | **PTRADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x41a00000, 4)` | Store value to memory address |
| 56 | `0x5d737c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x5d737c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000139, 4) | ? | — | 53 | 171 | 118 |
| this | (register, 0x4000, 8) | ? | — | 128 | 168 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadMonitor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 20

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7314 | — |
| stmt_0 | StmtNode | store | 0x5d7324 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7324 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7324 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5d7338 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7338 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7338 | 5 |
| expr_11 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7338 | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5d7338 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5d733c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d733c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d733c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d733c | 11 |
| expr_23 | ExprNode | (unique, 0x10000139, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7344 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5d7350 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7350 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d7350 | 15 |
| expr_31 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d7350 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5d7350 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x5d7354 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7354 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7354 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7354 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7354 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7354 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_48 | StmtNode | store | 0x5d7354 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5d7358 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000139, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7358 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7358 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5d735c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d735c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d735c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d735c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_64 | StmtNode | assignment | 0x5d735c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d735c | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_68 | StmtNode | store | 0x5d735c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5d7360 | 35 |
| expr_71 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d7360 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_74 | StmtNode | store | 0x5d736c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d736c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d736c | 39 |
| expr_79 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d736c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5d736c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x5d7370 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x41200000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x5d7370 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x41700000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d7370 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d7370 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d7370 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d7370 | 47 |
| expr_95 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_96 | StmtNode | assignment | 0x5d7370 | 48 |
| expr_97 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d7370 | 49 |
| expr_99 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_100 | StmtNode | store | 0x5d7370 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x42480000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d7370 | 51 |
| expr_103 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d7370 | 52 |
| expr_105 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_106 | StmtNode | assignment | 0x5d7370 | 53 |
| expr_107 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d7370 | 54 |
| expr_109 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_110 | StmtNode | store | 0x5d7370 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x41a00000, 4) | — | — |
| stmt_112 | StmtNode | return | 0x5d737c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d737c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7324 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x5d7324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 2 | 0x5d7324 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x5d7338 | *((unique, 0x10000089, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | exact |
| 4 | 0x5d7338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x5d7338 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5d7338 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5d7338 | *((unique, 0x10000091, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x1, 4) | exact |
| 8 | 0x5d733c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 9 | 0x5d733c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 10 | 0x5d733c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x5d733c | (unique, 0x10000139, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000139, 4) | (ram, 0xcdc558, 4) | inferred |
| 12 | 0x5d7344 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 13 | 0x5d7350 | *((unique, 0x10000099, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | exact |
| 14 | 0x5d7350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x5d7350 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x5d7350 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x5d7350 | *((unique, 0x100000a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | exact |
| 18 | 0x5d7354 | *((unique, 0x100000b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | exact |
| 19 | 0x5d7354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 20 | 0x5d7354 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 21 | 0x5d7354 | (unique, 0x100000b1, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5d7354 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 23 | 0x5d7354 | (unique, 0x100000c1, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5d7354 | *((unique, 0x100000c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | exact |
| 25 | 0x5d7358 | *((unique, 0xc000, 8)) = (unique, 0x10000139, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000139, 4) | exact |
| 26 | 0x5d7358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 27 | 0x5d7358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x5d735c | *((unique, 0x100000d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | exact |
| 29 | 0x5d735c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 30 | 0x5d735c | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 31 | 0x5d735c | (unique, 0x100000d1, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5d735c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 33 | 0x5d735c | (unique, 0x100000e1, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5d735c | *((unique, 0x100000e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | exact |
| 35 | 0x5d7360 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 36 | 0x5d7360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 37 | 0x5d736c | *((unique, 0x100000e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 4) | exact |
| 38 | 0x5d736c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 39 | 0x5d736c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 40 | 0x5d736c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x5d736c | *((unique, 0x100000f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 4) | exact |
| 42 | 0x5d7370 | *((unique, 0x10000101, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x41200000, 4) | exact |
| 43 | 0x5d7370 | *((unique, 0x10000121, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x41700000, 4) | exact |
| 44 | 0x5d7370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 45 | 0x5d7370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 46 | 0x5d7370 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 47 | 0x5d7370 | (unique, 0x10000101, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5d7370 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 49 | 0x5d7370 | (unique, 0x10000111, 8) = ptradd((unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 50 | 0x5d7370 | *((unique, 0x10000111, 8)) = (const, 0x42480000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x42480000, 4) | exact |
| 51 | 0x5d7370 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 52 | 0x5d7370 | (unique, 0x10000121, 8) = ptradd((unique, 0x10000119, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5d7370 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 54 | 0x5d7370 | (unique, 0x10000131, 8) = ptradd((unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5d7370 | *((unique, 0x10000131, 8)) = (const, 0x41a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x41a00000, 4) | exact |
| 56 | 0x5d737c | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x5d737c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7314\n0x5d737c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7314 | 0x5d737c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7314\n0x5d737f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7314 | 0x5d737f | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadMonitor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CLoadMonitor["CLoadMonitor"]
    memset_callee["memset"]
    CLoadMonitor -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5d7360` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8787a8` | — | — | INDIRECTION | No | Yes |
| `0x8cffe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadMonitor::CLoadMonitor | CLoadMonitor | WRITE | Yes | Yes |

## Class Context: `CLoadMonitor`

```mermaid
classDiagram
    class CLoadMonitor {
        uint32 m_bInFrame
        uint32 m_bUseLoadMonitor
        uint32 m_bForceProcLevel
        ELoadMonitorDisplay m_DisplayType
        UInt32 m_VarConsoleDisplayType
        EndTimer()
        StartTimer()
        BeginFrame()
        EndFrame()
        CLoadMonitor()
    }
    note "No inheritance relations found"
```

