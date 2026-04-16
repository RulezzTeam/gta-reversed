# Function: `CTaskComplexReactToGunAimedAt`

> **Qualified Name:** `CTaskComplexReactToGunAimedAt::CTaskComplexReactToGunAimedAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7658d4` |
| **Signature** | `void CTaskComplexReactToGunAimedAt(CTaskComplexReactToGunAimedAt * this, CPed * pAggressorPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexReactToGunAimedAt` |
| **Class** | `CTaskComplexReactToGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7658d4` .. `0x76592b` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:201
DWARF DIE: 1089f5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexReactToGunAimedAt(CTaskComplexReactToGunAimedAt * this, CPed * pAggressorPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7658d4
 * Qualified namespace: CTaskComplexReactToGunAimedAt
 * Class / struct (namespace): CTaskComplexReactToGunAimedAt
 * Signature: void CTaskComplexReactToGunAimedAt(CTaskComplexReactToGunAimedAt * this, CPed * pAggressorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexReactToGunAimedAt * | CTaskComplexReactToGunAimedAt
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:201
   DWARF DIE: 1089f5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexReactToGunAimedAt(CTaskComplexReactToGunAimedAt *
   this, CPed * pAggressorPed) */

void __thiscall
CTaskComplexReactToGunAimedAt::CTaskComplexReactToGunAimedAt
          (CTaskComplexReactToGunAimedAt *this,CPed *pAggressorPed)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexReactToGunAimedAt_0093b760;
  this->m_pAggressorPed = pAggressorPed;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  if (pAggressorPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pAggressorPed,(CEntity **)&this->m_pAggressorPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7658e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 1 | `0x7658e8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7658fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x100000a3, 8)` | Store value to memory address |
| 3 | `0x7658fc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x93b760, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7658fc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7658fc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7658fc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7658fc` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x765900` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x765900` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x765904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x765904` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x765904` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x765904` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x765904` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x765904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x765908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x765908` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x765908` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x765908` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x765908` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x765908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x76590c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x76590c` | **CBRANCH** | `` | `(ram, 0x765920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x76591c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ab, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 25 | `0x76591c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x76591c` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x76591c` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x765928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 110 | 128 | 18 |
| pAggressorPed | (register, 0x4008, 8) | ? | — | 38 | 130 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexReactToGunAimedAt * | 1 |
| pAggressorPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7658d4 | — |
| block_1 | BlockNode | B1 | 0x765920 | — |
| block_2 | BlockNode | B2 | 0x765910 | — |
| stmt_0 | StmtNode | call | 0x7658e8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7658e8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7658fc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7658fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x93b760, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7658fc | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7658fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7658fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7658fc | 7 |
| expr_15 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x765900 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x765900 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x765904 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x765904 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x765904 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x765904 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x765904 | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x765904 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x765908 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x765908 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x765908 | 18 |
| expr_37 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x765908 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x765908 | 20 |
| expr_41 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x765908 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76590c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x76590c | 23 |
| expr_47 | ExprNode | None (ram, 0x765920, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x76591c | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ab, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_50 | StmtNode | return | 0x76591c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76591c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76591c | 27 |
| expr_55 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | return | 0x765928 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7658e8 | (ram, 0x329ba0, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000009b, 8) | inferred |
| 1 | 0x7658e8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7658fc | *((unique, 0x10000053, 8)) = (unique, 0x100000a3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x100000a3, 8) | exact |
| 3 | 0x7658fc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x93b760, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x93b760, 8) | inferred |
| 4 | 0x7658fc | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7658fc | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7658fc | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7658fc | (unique, 0x100000a3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x765900 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x765900 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x765904 | *((unique, 0x10000063, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | exact |
| 11 | 0x765904 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x765904 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 13 | 0x765904 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x765904 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x9, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x9, 8) | inferred |
| 15 | 0x765904 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 16 | 0x765908 | *((unique, 0x10000083, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | exact |
| 17 | 0x765908 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x765908 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x765908 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x765908 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x4, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x4, 8) | inferred |
| 21 | 0x765908 | *((unique, 0x10000093, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | exact |
| 22 | 0x76590c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x76590c | if ((unique, 0x31600, 1)) goto (ram, 0x765920, 1) |  | (ram, 0x765920, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x76591c | (ram, 0x325aa0, 8)((unique, 0x100000ab, 8), (unique, 0x100000b3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ab, 8), (unique, 0x100000b3, 8) | inferred |
| 25 | 0x76591c | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x76591c | (unique, 0x100000ab, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x76591c | (unique, 0x100000b3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x765928 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7658d4\n0x76590c"]
    BB1["Block 1\n0x765920\n0x765928"]
    BB2["Block 2\n0x765910\n0x76591c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7658d4 | 0x76590c | 0 | 2 |
| 1 | 0x765920 | 0x765928 | 1 | 0 |
| 2 | 0x765910 | 0x76591c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7658d4\n0x76590f"]
    BB1["Block 1\n0x765910\n0x76591f"]
    BB2["Block 2\n0x765920\n0x76592b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7658d4 | 0x76590f | 15 |
| 1 | 0x765910 | 0x76591f | 4 |
| 2 | 0x765920 | 0x76592b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexReactToGunAimedAt * |
| parameter | pAggressorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexReactToGunAimedAt["CTaskComplexReactToGunAimedAt"]
    CTaskComplexReactToGunAimedAt_caller["CTaskComplexReactToGunAimedAt"]
    CTaskComplexReactToGunAimedAt_caller --> CTaskComplexReactToGunAimedAt
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexReactToGunAimedAt -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexReactToGunAimedAt -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x31faf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7658e8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x76591c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e28` | — | — | DATA | No | Yes |
| `0x31fafc` | CTaskComplexReactToGunAimedAt::CTaskComplexReactToGunAimedAt | CTaskComplexReactToGunAimedAt | COMPUTED_CALL | Yes | Yes |
| `0x884388` | — | — | INDIRECTION | No | Yes |
| `0x901100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexReactToGunAimedAt::CTaskComplexReactToGunAimedAt | CTaskComplexReactToGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToGunAimedAt`

```mermaid
classDiagram
    class CTaskComplexReactToGunAimedAt {
        CTaskComplex super_CTaskComplex
        CPed * m_pAggressorPed
        CTaskTimer m_timer
        CTaskComplexReactToGunAimedAt()
        CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b750`
