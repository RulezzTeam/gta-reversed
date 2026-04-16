# Function: `CTaskComplexGangLeader`

> **Qualified Name:** `CTaskComplexGangLeader::CTaskComplexGangLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7285b4` |
| **Signature** | `void CTaskComplexGangLeader(CTaskComplexGangLeader * this, CPedGroup * pPedGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7285b4` .. `0x728603` |

## Function Metadata

**Comment:**

TaskGangs.cpp:61
DWARF DIE: f8db36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGangLeader(CTaskComplexGangLeader * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7285b4
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: void CTaskComplexGangLeader(CTaskComplexGangLeader * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:61
   DWARF DIE: f8db36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGangLeader(CTaskComplexGangLeader * this, CPedGroup *
   pPedGroup) */

void __thiscall
CTaskComplexGangLeader::CTaskComplexGangLeader(CTaskComplexGangLeader *this,CPedGroup *pPedGroup)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->m_wanderTimer).m_bIsActive = '\0';
  (this->m_wanderTimer).m_bIsStopped = '\0';
  this->m_pPedGroup = pPedGroup;
  (this->m_wanderTimer).m_iStartTime = 0;
  (this->m_wanderTimer).m_iDuration = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_scanTimer).m_iStartTime = 0;
  (this->m_scanTimer).m_iDuration = 0;
  (this->m_scanTimer).m_bIsActive = '\0';
  (this->m_scanTimer).m_bIsStopped = '\0';
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_exhaleTimer).m_bIsActive = '\0';
  (this->m_exhaleTimer).m_bIsStopped = '\0';
  (this->m_exhaleTimer).m_iStartTime = 0;
  (this->m_exhaleTimer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGangLeader_00938780;
  this->m_animsReferenced = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7285c8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000159, 8)` | Direct function call |
| 1 | `0x7285c8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7285d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x7285d4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7285d4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7285d4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7285d4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7285d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x7285d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7285d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x7285d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7285d8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7285d8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7285d8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7285d8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7285d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7285dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x7285dc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7285dc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7285dc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7285dc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7285dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x7285e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x7285e4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7285e4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7285e4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7285e4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7285e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x7285e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x7285e8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7285e8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7285e8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7285e8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7285e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x7285ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x7285ec` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7285ec` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7285ec` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7285ec` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7285ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x7285f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x10000161, 8)` | Store value to memory address |
| 41 | `0x7285f0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x938780, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7285f0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7285f0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7285f0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7285f0` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 46 | `0x7285f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x7285f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x728600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 101 | 146 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CTaskComplexGangLeader * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 17

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7285b4 | — |
| stmt_0 | StmtNode | call | 0x7285c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000159, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7285c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7285d4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7285d4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7285d4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7285d4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7285d4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7285d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x7285d8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7285d8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7285d8 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7285d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7285d8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7285d8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7285d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7285d8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x7285dc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7285dc | 17 |
| expr_35 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7285dc | 18 |
| expr_37 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7285dc | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7285dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7285dc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x7285e4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7285e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7285e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7285e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7285e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x9, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7285e4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x7285e8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7285e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7285e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7285e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7285e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x9, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7285e8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x7285ec | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7285ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7285ec | 36 |
| expr_73 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7285ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7285ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7285ec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x7285f0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x10000161, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7285f0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x938780, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7285f0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7285f0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7285f0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7285f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000009, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7285f4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7285f4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_96 | StmtNode | return | 0x728600 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7285c8 | (ram, 0x329ba0, 8)((unique, 0x10000159, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000159, 8) | inferred |
| 1 | 0x7285c8 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7285d4 | *((unique, 0x100000a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | exact |
| 3 | 0x7285d4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7285d4 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7285d4 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x7285d4 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x9, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x9, 8) | inferred |
| 7 | 0x7285d4 | *((unique, 0x100000b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | exact |
| 8 | 0x7285d8 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7285d8 | *((unique, 0x100000c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | exact |
| 10 | 0x7285d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7285d8 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7285d8 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7285d8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7285d8 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 15 | 0x7285d8 | *((unique, 0x100000d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | exact |
| 16 | 0x7285dc | *((unique, 0x100000e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | exact |
| 17 | 0x7285dc | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x7285dc | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7285dc | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x7285dc | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7285dc | *((unique, 0x100000f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 4) | exact |
| 22 | 0x7285e4 | *((unique, 0x10000101, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 1) | exact |
| 23 | 0x7285e4 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x7285e4 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7285e4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x7285e4 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x9, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x9, 8) | inferred |
| 27 | 0x7285e4 | *((unique, 0x10000111, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1) | exact |
| 28 | 0x7285e8 | *((unique, 0x10000121, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | exact |
| 29 | 0x7285e8 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x7285e8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7285e8 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x7285e8 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x9, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x9, 8) | inferred |
| 33 | 0x7285e8 | *((unique, 0x10000131, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1) | exact |
| 34 | 0x7285ec | *((unique, 0x10000141, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | exact |
| 35 | 0x7285ec | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x7285ec | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7285ec | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x7285ec | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x4, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7285ec | *((unique, 0x10000151, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 4) | exact |
| 40 | 0x7285f0 | *((unique, 0x10000091, 8)) = (unique, 0x10000161, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x10000161, 8) | exact |
| 41 | 0x7285f0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x938780, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x938780, 8) | inferred |
| 42 | 0x7285f0 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7285f0 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7285f0 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7285f0 | (unique, 0x10000161, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000009, 8) | inferred |
| 46 | 0x7285f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x7285f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 48 | 0x728600 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7285b4\n0x728600"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7285b4 | 0x728600 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7285b4\n0x728603"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7285b4 | 0x728603 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CTaskComplexGangLeader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGangLeader["CTaskComplexGangLeader"]
    CTaskComplexGangLeader_caller["CTaskComplexGangLeader"]
    CTaskComplexGangLeader_caller --> CTaskComplexGangLeader
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGangLeader -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x31f7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7285c8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c80` | — | — | DATA | No | Yes |
| `0x31f7ac` | CTaskComplexGangLeader::CTaskComplexGangLeader | CTaskComplexGangLeader | COMPUTED_CALL | Yes | Yes |
| `0x8822f8` | — | — | INDIRECTION | No | Yes |
| `0x8f8810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangLeader::CTaskComplexGangLeader | CTaskComplexGangLeader | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
