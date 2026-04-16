# Function: `CTaskSimpleChoking`

> **Qualified Name:** `CTaskSimpleChoking::CTaskSimpleChoking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e200c` |
| **Signature** | `void CTaskSimpleChoking(CTaskSimpleChoking * this, CPed * pAttacker, bool8 isTeargas)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleChoking` |
| **Class** | `CTaskSimpleChoking` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6e200c` .. `0x6e20ab` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4554
DWARF DIE: eac5c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleChoking(CTaskSimpleChoking * this, CPed * pAttacker, bool8 isTeargas)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e200c
 * Qualified namespace: CTaskSimpleChoking
 * Class / struct (namespace): CTaskSimpleChoking
 * Signature: void CTaskSimpleChoking(CTaskSimpleChoking * this, CPed * pAttacker, bool8 isTeargas)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleChoking * | CTaskSimpleChoking
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4554
   DWARF DIE: eac5c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleChoking(CTaskSimpleChoking * this, CPed * pAttacker,
   bool8 isTeargas) */

void __thiscall
CTaskSimpleChoking::CTaskSimpleChoking(CTaskSimpleChoking *this,CPed *pAttacker,bool8 isTeargas)

{
  uint uVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleChoking_00933b48;
  this->m_pAttacker = pAttacker;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_bIsTeargas = isTeargas;
  this->m_bIsFinished = false;
  if (pAttacker != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pAttacker,(CEntity **)&this->m_pAttacker);
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  this->m_nTimeRemaining = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nTimeStarted = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2028` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 1 | `0x6e2028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6e2028` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e203c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000074, 8)` | Store value to memory address |
| 4 | `0x6e203c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6e203c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933b48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e203c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e203c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e203c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e203c` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x6e2040` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x6e2040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e2040` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e2044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x6e2044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e2044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e2048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 17 | `0x6e2048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e2048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e204c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x6e204c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6e204c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e2050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6e2050` | **CBRANCH** | `` | `(ram, 0x6e205c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e2058` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8)` | Direct function call |
| 25 | `0x6e2058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6e2058` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x6e2058` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x6e205c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x6e205c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6e205c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6e2070` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x6e2074` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 33 | `0x6e2078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 34 | `0x6e207c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 35 | `0x6e2080` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x6e2084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 37 | `0x6e2088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 38 | `0x6e2088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6e2088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e2098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 41 | `0x6e2098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6e2098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e20a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x6e20a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAttacker | (register, 0x4008, 8) | ? | — | 42 | 312 | 270 |
| uVar1 | (register, 0x4000, 4) | ? | — | 59 | 74 | 15 |
| isTeargas | (register, 0x4010, 1) | ? | — | 48 | 48 | 0 |
| this | (register, 0x4000, 8) | ? | — | 301 | 310 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttacker | CPed * | 1 |
| isTeargas | typedef bool8 uchar | 1 |
| this | CTaskSimpleChoking * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e200c | — |
| block_1 | BlockNode | B1 | 0x6e2054 | — |
| block_2 | BlockNode | B2 | 0x6e205c | — |
| stmt_0 | StmtNode | call | 0x6e2028 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2028 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e2028 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x6e203c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000074, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e203c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e203c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933b48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e203c | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e203c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e203c | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e203c | 9 |
| expr_19 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e2040 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e2040 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e2040 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6e2044 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e2044 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2044 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6e2048 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e2048 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e2048 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6e204c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e204c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e204c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e2050 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6e2050 | 23 |
| expr_47 | ExprNode | None (ram, 0x6e205c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6e2058 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e2058 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e2058 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e2058 | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6e205c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e205c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e205c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e2070 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e2074 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e2078 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e207c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e2080 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e2084 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_74 | StmtNode | store | 0x6e2088 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e2088 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e2088 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6e2098 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e2098 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e2098 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6e20a8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e20a8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2028 | (ram, 0x32b7f0, 8)((unique, 0x1000006c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000006c, 8) | inferred |
| 1 | 0x6e2028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x6e2028 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x6e203c | *((unique, 0x10000064, 8)) = (unique, 0x10000074, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000074, 8) | exact |
| 4 | 0x6e203c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 5 | 0x6e203c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933b48, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933b48, 8) | inferred |
| 6 | 0x6e203c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e203c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6e203c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e203c | (unique, 0x10000074, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x6e2040 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 11 | 0x6e2040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x6e2040 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6e2044 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x6e2044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x6e2044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6e2048 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 17 | 0x6e2048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 18 | 0x6e2048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x6e204c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 20 | 0x6e204c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 21 | 0x6e204c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 22 | 0x6e2050 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e2050 | if ((unique, 0x31600, 1)) goto (ram, 0x6e205c, 1) |  | (ram, 0x6e205c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6e2058 | (ram, 0x325aa0, 8)((unique, 0x1000007c, 8), (unique, 0x10000084, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | inferred |
| 25 | 0x6e2058 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 26 | 0x6e2058 | (unique, 0x1000007c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x6e2058 | (unique, 0x10000084, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x6e205c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x6e205c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 30 | 0x6e205c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x6e2070 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x6e2074 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 33 | 0x6e2078 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 34 | 0x6e207c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 35 | 0x6e2080 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x6e2084 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 37 | 0x6e2088 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 38 | 0x6e2088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 39 | 0x6e2088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x6e2098 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 41 | 0x6e2098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 42 | 0x6e2098 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x6e20a8 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x6e20a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e200c\n0x6e2050"]
    BB1["Block 1\n0x6e2054\n0x6e2058"]
    BB2["Block 2\n0x6e205c\n0x6e20a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e200c | 0x6e2050 | 0 | 2 |
| 1 | 0x6e2054 | 0x6e2058 | 1 | 1 |
| 2 | 0x6e205c | 0x6e20a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e200c\n0x6e2053"]
    BB1["Block 1\n0x6e2054\n0x6e205b"]
    BB2["Block 2\n0x6e205c\n0x6e20ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e200c | 0x6e2053 | 18 |
| 1 | 0x6e2054 | 0x6e205b | 2 |
| 2 | 0x6e205c | 0x6e20ab | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttacker | CPed * |
| parameter | isTeargas | typedef bool8 uchar |
| parameter | this | CTaskSimpleChoking * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleChoking["CTaskSimpleChoking"]
    CTaskSimpleChoking_caller["CTaskSimpleChoking"]
    CTaskSimpleChoking_caller --> CTaskSimpleChoking
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleChoking -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleChoking -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    CTaskSimpleChoking -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x319c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e2028` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e2058` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e205c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93def8` | — | — | DATA | No | Yes |
| `0x319c9c` | CTaskSimpleChoking::CTaskSimpleChoking | CTaskSimpleChoking | COMPUTED_CALL | Yes | Yes |
| `0x87eeb0` | — | — | INDIRECTION | No | Yes |
| `0x8eb510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleChoking::CTaskSimpleChoking | CTaskSimpleChoking | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleChoking`

```mermaid
classDiagram
    class CTaskSimpleChoking {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        CAnimBlendAssociation * m_pAnim
        uint32 m_nTimeRemaining
        uint32 m_nTimeStarted
        CTaskSimpleChoking()
        CreateTask()
        UpdateChoke()
        CreateTask()
        CTaskSimpleChoking()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933b38`
