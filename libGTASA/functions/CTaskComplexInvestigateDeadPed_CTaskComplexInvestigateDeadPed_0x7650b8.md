# Function: `CTaskComplexInvestigateDeadPed`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7650b8` |
| **Signature** | `void CTaskComplexInvestigateDeadPed(CTaskComplexInvestigateDeadPed * this, CPed * pDeadPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7650b8` .. `0x76511b` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:30
DWARF DIE: 1088c9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexInvestigateDeadPed(CTaskComplexInvestigateDeadPed * this, CPed * pDeadPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7650b8
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: void CTaskComplexInvestigateDeadPed(CTaskComplexInvestigateDeadPed * this, CPed * pDeadPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:30
   DWARF DIE: 1088c9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexInvestigateDeadPed(CTaskComplexInvestigateDeadPed *
   this, CPed * pDeadPed) */

void __thiscall
CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed
          (CTaskComplexInvestigateDeadPed *this,CPed *pDeadPed)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexInvestigateDeadPed_0093b6e8;
  this->m_pDeadPed = pDeadPed;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  *(undefined8 *)&(this->m_vStartPos).super_RwV3d.z = 0;
  (this->m_vStartPos).super_RwV3d.x = 0.0;
  (this->m_vStartPos).super_RwV3d.y = 0.0;
  *(undefined8 *)&(this->m_vTargetPos).super_RwV3d.z = 0;
  (this->m_vTargetPos).super_RwV3d.x = 0.0;
  (this->m_vTargetPos).super_RwV3d.y = 0.0;
  if (pDeadPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pDeadPed,(CEntity **)&this->m_pDeadPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7650cc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 1 | `0x7650cc` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7650e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000183, 8)` | Store value to memory address |
| 3 | `0x7650e4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x93b6e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7650e4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7650e4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7650e4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7650e4` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x7650e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7650e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7650ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x7650ec` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7650ec` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7650ec` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7650ec` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7650ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x7650f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x7650f0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7650f0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7650f0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7650f0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7650f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x7650f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x7650f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7650f4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7650f4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7650f4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7650f4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7650f4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7650f4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7650f4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7650f4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7650f4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7650f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7650f4` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 35 | `0x7650f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x7650f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x7650f8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7650f8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7650f8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7650f8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7650f8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7650f8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7650f8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7650f8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7650f8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7650f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x7650f8` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 48 | `0x7650fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7650fc` | **CBRANCH** | `` | `(ram, 0x765110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x76510c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8)` | Direct function call |
| 51 | `0x76510c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x76510c` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x76510c` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x765118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDeadPed | (register, 0x4008, 8) | ? | — | 43 | 183 | 140 |
| this | (register, 0x4000, 8) | ? | — | 133 | 179 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDeadPed | CPed * | 1 |
| this | CTaskComplexInvestigateDeadPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7650b8 | — |
| block_1 | BlockNode | B1 | 0x765110 | — |
| block_2 | BlockNode | B2 | 0x765100 | — |
| stmt_0 | StmtNode | call | 0x7650cc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7650cc | 1 |
| expr_3 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7650e4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000183, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7650e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x93b6e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7650e4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7650e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7650e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7650e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7650e8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7650e8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7650ec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7650ec | 11 |
| expr_23 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7650ec | 12 |
| expr_25 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7650ec | 13 |
| expr_27 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7650ec | 14 |
| expr_29 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7650ec | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x7650f0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7650f0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7650f0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7650f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7650f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7650f0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x7650f4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7650f4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7650f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7650f4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7650f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000012, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7650f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7650f4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7650f4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7650f4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7650f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7650f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7650f4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7650f4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000012, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7650f8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7650f8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7650f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7650f8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7650f8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7650f8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7650f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7650f8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7650f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7650f8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7650f8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7650f8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7650f8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7650fc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7650fc | 49 |
| expr_99 | ExprNode | None (ram, 0x765110, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x76510c | 50 |
| expr_101 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_102 | StmtNode | return | 0x76510c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76510c | 52 |
| expr_105 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76510c | 53 |
| expr_107 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | return | 0x765118 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7650cc | (ram, 0x329ba0, 8)((unique, 0x1000017b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000017b, 8) | inferred |
| 1 | 0x7650cc | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7650e4 | *((unique, 0x100000c3, 8)) = (unique, 0x10000183, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000183, 8) | exact |
| 3 | 0x7650e4 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x93b6e8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x93b6e8, 8) | inferred |
| 4 | 0x7650e4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7650e4 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7650e4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7650e4 | (unique, 0x10000183, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x7650e8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7650e8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7650ec | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 11 | 0x7650ec | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7650ec | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7650ec | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7650ec | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x9, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x9, 8) | inferred |
| 15 | 0x7650ec | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 16 | 0x7650f0 | *((unique, 0x10000103, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | exact |
| 17 | 0x7650f0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x7650f0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7650f0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x7650f0 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x4, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7650f0 | *((unique, 0x10000113, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4) | exact |
| 22 | 0x7650f4 | *((unique, 0x1000018b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 8) | exact |
| 23 | 0x7650f4 | *((unique, 0x1000012b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4) | exact |
| 24 | 0x7650f4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 25 | 0x7650f4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7650f4 | (unique, 0x10000012, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7650f4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 28 | 0x7650f4 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7650f4 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7650f4 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x7650f4 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7650f4 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7650f4 | *((unique, 0x10000143, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | exact |
| 34 | 0x7650f4 | (unique, 0x1000018b, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000012, 8) | inferred |
| 35 | 0x7650f8 | *((unique, 0x10000193, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 8) | exact |
| 36 | 0x7650f8 | *((unique, 0x1000015b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | exact |
| 37 | 0x7650f8 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x7650f8 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7650f8 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7650f8 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x7650f8 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7650f8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7650f8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x7650f8 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7650f8 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7650f8 | *((unique, 0x10000173, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | exact |
| 47 | 0x7650f8 | (unique, 0x10000193, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000001a, 8) | inferred |
| 48 | 0x7650fc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7650fc | if ((unique, 0x31600, 1)) goto (ram, 0x765110, 1) |  | (ram, 0x765110, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x76510c | (ram, 0x325aa0, 8)((unique, 0x1000019b, 8), (unique, 0x100001a3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | inferred |
| 51 | 0x76510c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x76510c | (unique, 0x1000019b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019b, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x76510c | (unique, 0x100001a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a3, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x765118 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7650b8\n0x7650fc"]
    BB1["Block 1\n0x765110\n0x765118"]
    BB2["Block 2\n0x765100\n0x76510c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7650b8 | 0x7650fc | 0 | 2 |
| 1 | 0x765110 | 0x765118 | 1 | 0 |
| 2 | 0x765100 | 0x76510c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7650b8\n0x7650ff"]
    BB1["Block 1\n0x765100\n0x76510f"]
    BB2["Block 2\n0x765110\n0x76511b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7650b8 | 0x7650ff | 18 |
| 1 | 0x765100 | 0x76510f | 4 |
| 2 | 0x765110 | 0x76511b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDeadPed | CPed * |
| parameter | this | CTaskComplexInvestigateDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexInvestigateDeadPed["CTaskComplexInvestigateDeadPed"]
    CTaskComplexInvestigateDeadPed_caller["CTaskComplexInvestigateDeadPed"]
    CTaskComplexInvestigateDeadPed_caller --> CTaskComplexInvestigateDeadPed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexInvestigateDeadPed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexInvestigateDeadPed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x325090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7650cc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x76510c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438f8` | — | — | DATA | No | Yes |
| `0x32509c` | CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed | CTaskComplexInvestigateDeadPed | COMPUTED_CALL | Yes | Yes |
| `0x884348` | — | — | INDIRECTION | No | Yes |
| `0x900ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed | CTaskComplexInvestigateDeadPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
