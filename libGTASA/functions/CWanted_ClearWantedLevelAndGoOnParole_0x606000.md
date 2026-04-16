# Function: `ClearWantedLevelAndGoOnParole`

> **Qualified Name:** `CWanted::ClearWantedLevelAndGoOnParole`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606000` |
| **Signature** | `void ClearWantedLevelAndGoOnParole(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x606000` .. `0x60605f` |

## Function Metadata

**Comment:**

Wanted.cpp:521
DWARF DIE: ac0117
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearWantedLevelAndGoOnParole(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606000
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void ClearWantedLevelAndGoOnParole(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * TYPE: CWanted * | CWanted
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eWantedLevel | eWantedLevel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:521
   DWARF DIE: ac0117
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearWantedLevelAndGoOnParole(CWanted * this) */

void __thiscall CWanted::ClearWantedLevelAndGoOnParole(CWanted *this)

{
  eWantedLevel eVar1;
  uint32 uVar2;
  CWanted *pCVar3;
  float amount;
  
  amount = (float)NEON_ucvtf(this->m_WantedLevel);
  CStats::IncrementStat(0x84,amount);
  pCVar3 = FindPlayerWanted(-1);
  this->m_nWantedLevelBeforeParole = pCVar3->m_nWantedLevel;
  pCVar3 = FindPlayerWanted(-1);
  eVar1 = pCVar3->m_WantedLevel;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_WantedLevel = WANTED_CLEAN;
  this->m_WantedLevelBeforeParole = eVar1;
  uVar2 = CTimer::m_snTimeInMilliseconds;
  this->m_nWantedLevel = 0;
  this->m_TimeOfParole = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606010` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x606010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606018` | **CALLOTHER** | `(unique, 0x1000005f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x606018` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| 4 | `0x60601c` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x84, 2), (register, 0x5000, 4)` | Direct function call |
| 5 | `0x60601c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x606024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x606024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x606028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 9 | `0x606028` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x606030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x606030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x606030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x606034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x606034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x606038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x606038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x606044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x606044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x606044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x606044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x606044` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x606044` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x606044` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x60604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x60604c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x60604c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x606050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000005b, 4)` | Store value to memory address |
| 28 | `0x606050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x606050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x60605c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x60605c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 140 | 147 | 7 |
| amount | (register, 0x5000, 4) | ? | — | 26 | 149 | 123 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 29 | 141 | 112 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 37 | 143 | 106 |
| uVar2 | (unique, 0x1000005b, 4) | ? | — | 58 | 148 | 90 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 39 | 50 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606000 | — |
| stmt_0 | StmtNode | load | 0x606010 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606010 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | call | 0x606018 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x606018 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x1000005f, 4) | — | — |
| stmt_8 | StmtNode | call | 0x60601c | 4 |
| expr_9 | ExprNode | None (ram, 0x324570, 8), (const, 0x84, 2), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60601c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | call | 0x606024 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x606024 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | load | 0x606028 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x606028 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x606030 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x606030 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x606030 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x606034 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x606034 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | load | 0x606038 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x606038 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x606044 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x606044 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x606044 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x606044 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x606044 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x606044 | 22 |
| expr_45 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x606044 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | store | 0x60604c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x60604c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60604c | 26 |
| expr_53 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x606050 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000005b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x606050 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x606050 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | return | 0x60605c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60605c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606010 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x606010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x606018 | (unique, 0x1000005f, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000005f, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x606018 | (register, 0x5000, 4) = cast((unique, 0x1000005f, 4)) | (register, 0x5000, 4) | (unique, 0x1000005f, 4) | inferred |
| 4 | 0x60601c | (ram, 0x324570, 8)((const, 0x84, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x84, 2), (register, 0x5000, 4) | inferred |
| 5 | 0x60601c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x606024 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x606024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x606028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 9 | 0x606028 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x606030 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x606030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 12 | 0x606030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x606034 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x606034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 15 | 0x606038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x606038 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x606044 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 18 | 0x606044 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x606044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 20 | 0x606044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 21 | 0x606044 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x606044 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x606044 | (unique, 0x1000005b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000005b, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x60604c | *((unique, 0x1000004b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0x0, 4) | exact |
| 25 | 0x60604c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 26 | 0x60604c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x606050 | *((unique, 0xc000, 8)) = (unique, 0x1000005b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000005b, 4) | exact |
| 28 | 0x606050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 29 | 0x606050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x60605c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x60605c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606000\n0x60605c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606000 | 0x60605c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606000\n0x60605f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606000 | 0x60605f | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearWantedLevelAndGoOnParole["ClearWantedLevelAndGoOnParole"]
    ClearWantedLevelAndGoOnParole_caller["ClearWantedLevelAndGoOnParole"]
    ClearWantedLevelAndGoOnParole_caller --> ClearWantedLevelAndGoOnParole
    None_callee[""]
    ClearWantedLevelAndGoOnParole -->|"call"| None_callee
    IncrementStat_callee["IncrementStat"]
    ClearWantedLevelAndGoOnParole -->|"call"| IncrementStat_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ClearWantedLevelAndGoOnParole -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ClearWantedLevelAndGoOnParole -->|"call"| FindPlayerWanted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWantedLevelAndGoOnParole` | `CWanted` | `0x32c9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x606018` | No | No |  |
| `IncrementStat` | `CStats` | `0x324570` | `0x60601c` | No | Yes | IncrementStat |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x606024` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x606034` | No | Yes | FindPlayerWanted |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475a8` | — | — | DATA | No | Yes |
| `0x32c9fc` | CWanted::ClearWantedLevelAndGoOnParole | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b18` | — | — | INDIRECTION | No | Yes |
| `0x8d4d40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWanted::ClearWantedLevelAndGoOnParole | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

