# Function: `CTaskComplexWaitForBackup`

> **Qualified Name:** `CTaskComplexWaitForBackup::CTaskComplexWaitForBackup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765f64` |
| **Signature** | `void CTaskComplexWaitForBackup(CTaskComplexWaitForBackup * this, CPed * pAggressorPed, CPed * pBackupPed, float fWaitDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x765f64` .. `0x765ffb` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:373
DWARF DIE: 108aa0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWaitForBackup(CTaskComplexWaitForBackup * this, CPed * pAggressorPed, CPed * pBackupPed, float fWaitDistance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x765f64
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: void CTaskComplexWaitForBackup(CTaskComplexWaitForBackup * this, CPed * pAggressorPed, CPed * pBackupPed, float fWaitDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:373
   DWARF DIE: 108aa0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWaitForBackup(CTaskComplexWaitForBackup * this, CPed *
   pAggressorPed, CPed * pBackupPed, float fWaitDistance) */

void __thiscall
CTaskComplexWaitForBackup::CTaskComplexWaitForBackup
          (CTaskComplexWaitForBackup *this,CPed *pAggressorPed,CPed *pBackupPed,float fWaitDistance)

{
  CPed **ppAddress;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_fWaitDistance = fWaitDistance;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWaitForBackup_0093b7d8;
  this->m_pAggressorPed = pAggressorPed;
  ppAddress = &this->m_pBackupPed;
  *ppAddress = pBackupPed;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  if (pAggressorPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pAggressorPed,(CEntity **)&this->m_pAggressorPed);
    pBackupPed = *ppAddress;
  }
  if (pBackupPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pBackupPed,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765f88` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000bd, 8)` | Direct function call |
| 1 | `0x765f88` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x765f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x765f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x765fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000c5, 8)` | Store value to memory address |
| 5 | `0x765fa4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x93b7d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x765fa4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x765fa4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x765fa4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x765fa4` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 10 | `0x765fa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x765fa8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x765fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 13 | `0x765fac` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x765fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x765fb0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x765fb0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x765fb0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x765fb0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x765fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x765fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x765fb4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x765fb4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x765fb4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x765fb4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x765fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x765fb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x765fb8` | **CBRANCH** | `` | `(ram, 0x765fc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x765fc0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8)` | Direct function call |
| 29 | `0x765fc0` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x765fc0` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x765fc4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 32 | `0x765fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x765fc8` | **CBRANCH** | `` | `(ram, 0x765fe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x765fc8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x765fe4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000dd, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 36 | `0x765fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x765fe4` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 38 | `0x765fe4` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 39 | `0x765ff8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBackupPed | (register, 0x4010, 8) | ? | — | 56 | 173 | 117 |
| pBackupPed | (register, 0x4098, 8) | ? | — | 71 | 256 | 185 |
| pBackupPed | (register, 0x4098, 8) | ? | — | 70 | 173 | 103 |
| pAggressorPed | (register, 0x4008, 8) | ? | — | 53 | 254 | 201 |
| fWaitDistance | (register, 0x5000, 4) | ? | — | 41 | 41 | 0 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 56 | 257 | 201 |
| this | (register, 0x4000, 8) | ? | — | 232 | 252 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBackupPed | CPed * | 3 |
| pAggressorPed | CPed * | 1 |
| fWaitDistance | float | 1 |
| this | CTaskComplexWaitForBackup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBackupPed | (register, 0x4098, 8) | 0x765fc8 | INT_NOTEQUAL@0x765fc8, CAST@0x765fe4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x765f64 | — |
| block_1 | BlockNode | B1 | 0x765fbc | — |
| block_2 | BlockNode | B2 | 0x765fc8 | — |
| block_3 | BlockNode | B3 | 0x765fe8 | — |
| block_4 | BlockNode | B4 | 0x765fcc | — |
| stmt_0 | StmtNode | call | 0x765f88 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x765f88 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x765f9c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x765f9c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x765fa4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x765fa4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x93b7d8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x765fa4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x765fa4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x765fa4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x765fa4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000025, 8) | — | — |
| stmt_20 | StmtNode | store | 0x765fa8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x765fa8 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x765fac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x765fac | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x765fb0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x765fb0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x765fb0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x765fb0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x765fb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x9, 8) | — | — |
| stmt_38 | StmtNode | store | 0x765fb0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x765fb4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x765fb4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x765fb4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x765fb4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x765fb4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x765fb4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x765fb8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x765fb8 | 27 |
| expr_55 | ExprNode | None (ram, 0x765fc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x765fc0 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x765fc0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x765fc0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | load | 0x765fc4 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x765fc8 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x765fc8 | 33 |
| expr_67 | ExprNode | None (ram, 0x765fe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x765fc8 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | call | 0x765fe4 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_72 | StmtNode | return | 0x765fe4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x765fe4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4098, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x765fe4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x765ff8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x765f88 | (ram, 0x329ba0, 8)((unique, 0x100000bd, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000bd, 8) | inferred |
| 1 | 0x765f88 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x765f9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 3 | 0x765f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x765fa4 | *((unique, 0x10000075, 8)) = (unique, 0x100000c5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000c5, 8) | exact |
| 5 | 0x765fa4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x93b7d8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x93b7d8, 8) | inferred |
| 6 | 0x765fa4 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x765fa4 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 8 | 0x765fa4 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 9 | 0x765fa4 | (unique, 0x100000c5, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000025, 8) | inferred |
| 10 | 0x765fa8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 11 | 0x765fa8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x765fac | *((register, 0x40a0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | exact |
| 13 | 0x765fac | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x765fb0 | *((unique, 0x10000085, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 1) | exact |
| 15 | 0x765fb0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x765fb0 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x765fb0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x765fb0 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x9, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x9, 8) | inferred |
| 19 | 0x765fb0 | *((unique, 0x10000095, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 1) | exact |
| 20 | 0x765fb4 | *((unique, 0x100000a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4) | exact |
| 21 | 0x765fb4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x765fb4 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x765fb4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x765fb4 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 25 | 0x765fb4 | *((unique, 0x100000b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | exact |
| 26 | 0x765fb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x765fb8 | if ((unique, 0x31600, 1)) goto (ram, 0x765fc8, 1) |  | (ram, 0x765fc8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x765fc0 | (ram, 0x325aa0, 8)((unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | inferred |
| 29 | 0x765fc0 | (unique, 0x100000cd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x765fc0 | (unique, 0x100000d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x765fc4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 32 | 0x765fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 33 | 0x765fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x765fe8, 1) |  | (ram, 0x765fe8, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x765fc8 | (register, 0x4098, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 35 | 0x765fe4 | (ram, 0x325aa0, 8)((unique, 0x100000dd, 8), (unique, 0x100000e5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | inferred |
| 36 | 0x765fe4 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x765fe4 | (unique, 0x100000dd, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000dd, 8) | (register, 0x4098, 8) | inferred |
| 38 | 0x765fe4 | (unique, 0x100000e5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000e5, 8) | (register, 0x40a0, 8) | inferred |
| 39 | 0x765ff8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x765f64\n0x765fb8"]
    BB1["Block 1\n0x765fbc\n0x765fc4"]
    BB2["Block 2\n0x765fc8\n0x765fc8"]
    BB3["Block 3\n0x765fe8\n0x765ff8"]
    BB4["Block 4\n0x765fcc\n0x765fe4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765f64 | 0x765fb8 | 0 | 2 |
| 1 | 0x765fbc | 0x765fc4 | 1 | 1 |
| 2 | 0x765fc8 | 0x765fc8 | 2 | 2 |
| 3 | 0x765fe8 | 0x765ff8 | 1 | 0 |
| 4 | 0x765fcc | 0x765fe4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x765f64\n0x765fbb"]
    BB1["Block 1\n0x765fbc\n0x765fc7"]
    BB2["Block 2\n0x765fc8\n0x765fcb"]
    BB3["Block 3\n0x765fcc\n0x765fe7"]
    BB4["Block 4\n0x765fe8\n0x765ffb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x765f64 | 0x765fbb | 22 |
| 1 | 0x765fbc | 0x765fc7 | 3 |
| 2 | 0x765fc8 | 0x765fcb | 1 |
| 3 | 0x765fcc | 0x765fe7 | 7 |
| 4 | 0x765fe8 | 0x765ffb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBackupPed | CPed * |
| parameter | pAggressorPed | CPed * |
| parameter | fWaitDistance | float |
| parameter | this | CTaskComplexWaitForBackup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWaitForBackup["CTaskComplexWaitForBackup"]
    CTaskComplexWaitForBackup_caller["CTaskComplexWaitForBackup"]
    CTaskComplexWaitForBackup_caller --> CTaskComplexWaitForBackup
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWaitForBackup -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexWaitForBackup -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexWaitForBackup -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x31d750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x765f88` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x765fc0` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x765fe4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc58` | — | — | DATA | No | Yes |
| `0x31d75c` | CTaskComplexWaitForBackup::CTaskComplexWaitForBackup | CTaskComplexWaitForBackup | COMPUTED_CALL | Yes | Yes |
| `0x8843c0` | — | — | INDIRECTION | No | Yes |
| `0x9011e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWaitForBackup::CTaskComplexWaitForBackup | CTaskComplexWaitForBackup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
