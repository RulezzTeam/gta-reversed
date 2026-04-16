# Function: `~CTaskComplexPolicePursuit`

> **Qualified Name:** `CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759ee4` |
| **Signature** | `void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x759ee4` .. `0x759f4f` |

## Function Metadata

**Comment:**

TaskPolice.cpp:986
DWARF DIE: 104dac9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759ee4
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RemovePursuitCop @ 0x31cf30 | CWanted
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCopPed * | CCopPed
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:986
   DWARF DIE: 104dac9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this) */

void __thiscall
CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *this)

{
  CPlayerPed *pCVar1;
  CWanted *this_00;
  CCopPed *pCopPed;
  
                    /* Begin: inline void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *
                       this) */
  pCopPed = (CCopPed *)this->m_pCopPed;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPolicePursuit_0093ae60;
                    /* Begin: inline void ClearPursuit(CTaskComplexPolicePursuit * this, CPed *
                       pPed) */
  if ((pCopPed != (CCopPed *)0x0) && (pCVar1 = FindPlayerPed(-1), pCVar1 != (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: CWanted * pWanted@[???] */
    this_00 = FindPlayerWanted(-1);
    CWanted::RemovePursuitCop(this_00,pCopPed);
  }
  pCVar1 = this->m_pClosestPlayer;
  if (pCVar1 != (CPlayerPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar1,(CEntity **)&this->m_pClosestPlayer);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x759ef8` | **LOAD** | `(unique, 0x10000069, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x759ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x759ef8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 3 | `0x759f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 4 | `0x759f04` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x93ae60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x759f04` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x759f04` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x759f04` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x759f04` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 9 | `0x759f08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x759f08` | **CBRANCH** | `` | `(ram, 0x759f28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x759f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x759f14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x759f14` | **CBRANCH** | `` | `(ram, 0x759f28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x759f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 15 | `0x759f24` | **CALL** | `` | `(ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x759f2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x759f2c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x759f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x759f30` | **CBRANCH** | `` | `(ram, 0x759f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x759f34` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8)` | Direct function call |
| 21 | `0x759f34` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x759f34` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x759f3c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000089, 8)` | Direct function call |
| 24 | `0x759f3c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x759f4c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x759f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 71 | 189 | 118 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 49 | 187 | 138 |
| pCopPed | (register, 0x40a0, 8) | ? | — | 34 | 185 | 151 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 46 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759ee4 | — |
| block_1 | BlockNode | B1 | 0x759f0c | — |
| block_2 | BlockNode | B2 | 0x759f18 | — |
| block_3 | BlockNode | B3 | 0x759f28 | — |
| block_4 | BlockNode | B4 | 0x759f34 | — |
| block_5 | BlockNode | B5 | 0x759f38 | — |
| stmt_0 | StmtNode | load | 0x759ef8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000069, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x759ef8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x759ef8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000069, 8) | — | — |
| stmt_6 | StmtNode | store | 0x759f04 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x759f04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x93ae60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x759f04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x759f04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x759f04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x759f04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000039, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x759f08 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x759f08 | 10 |
| expr_21 | ExprNode | None (ram, 0x759f28, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x759f10 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x759f14 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x759f14 | 13 |
| expr_27 | ExprNode | None (ram, 0x759f28, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x759f1c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | call | 0x759f24 | 15 |
| expr_31 | ExprNode | None (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x759f2c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x759f2c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x759f30 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x759f30 | 19 |
| expr_39 | ExprNode | None (ram, 0x759f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x759f34 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x759f34 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x759f34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | call | 0x759f3c | 23 |
| expr_47 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000089, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x759f3c | 24 |
| expr_49 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x759f4c | 25 |
| expr_51 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x759f4c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x759ef8 | (unique, 0x10000069, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000069, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x759ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x759ef8 | (register, 0x40a0, 8) = cast((unique, 0x10000069, 8)) | (register, 0x40a0, 8) | (unique, 0x10000069, 8) | inferred |
| 3 | 0x759f04 | *((unique, 0x10000061, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8) | exact |
| 4 | 0x759f04 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x93ae60, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x93ae60, 8) | inferred |
| 5 | 0x759f04 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x759f04 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 7 | 0x759f04 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 8 | 0x759f04 | (unique, 0x10000071, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000039, 8) | inferred |
| 9 | 0x759f08 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x759f08 | if ((unique, 0x31600, 1)) goto (ram, 0x759f28, 1) |  | (ram, 0x759f28, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x759f10 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x759f14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x759f14 | if ((unique, 0x31600, 1)) goto (ram, 0x759f28, 1) |  | (ram, 0x759f28, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x759f1c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 15 | 0x759f24 | (ram, 0x31cf30, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x759f2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x759f2c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x759f30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x759f30 | if ((unique, 0x31600, 1)) goto (ram, 0x759f38, 1) |  | (ram, 0x759f38, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x759f34 | (ram, 0x32e120, 8)((unique, 0x10000079, 8), (unique, 0x10000081, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8) | inferred |
| 21 | 0x759f34 | (unique, 0x10000079, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x759f34 | (unique, 0x10000081, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x759f3c | (ram, 0x31e360, 8)((unique, 0x10000089, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000089, 8) | inferred |
| 24 | 0x759f3c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x759f4c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x759f4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x759ee4\n0x759f08"]
    BB1["Block 1\n0x759f0c\n0x759f14"]
    BB2["Block 2\n0x759f18\n0x759f24"]
    BB3["Block 3\n0x759f28\n0x759f30"]
    BB4["Block 4\n0x759f34\n0x759f34"]
    BB5["Block 5\n0x759f38\n0x759f4c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759ee4 | 0x759f08 | 0 | 2 |
| 1 | 0x759f0c | 0x759f14 | 1 | 2 |
| 2 | 0x759f18 | 0x759f24 | 1 | 1 |
| 3 | 0x759f28 | 0x759f30 | 3 | 2 |
| 4 | 0x759f34 | 0x759f34 | 1 | 1 |
| 5 | 0x759f38 | 0x759f4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x759ee4\n0x759f0b"]
    BB1["Block 1\n0x759f0c\n0x759f17"]
    BB2["Block 2\n0x759f18\n0x759f27"]
    BB3["Block 3\n0x759f28\n0x759f33"]
    BB4["Block 4\n0x759f34\n0x759f37"]
    BB5["Block 5\n0x759f38\n0x759f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759ee4 | 0x759f0b | 10 |
| 1 | 0x759f0c | 0x759f17 | 3 |
| 2 | 0x759f18 | 0x759f27 | 4 |
| 3 | 0x759f28 | 0x759f33 | 3 |
| 4 | 0x759f34 | 0x759f37 | 1 |
| 5 | 0x759f38 | 0x759f4f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPolicePursuit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000061, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31cf30, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexPolicePursuit["~CTaskComplexPolicePursuit"]
    FindPlayerPed_callee["FindPlayerPed"]
    _CTaskComplexPolicePursuit -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    _CTaskComplexPolicePursuit -->|"call"| FindPlayerWanted_callee
    RemovePursuitCop_callee["RemovePursuitCop"]
    _CTaskComplexPolicePursuit -->|"call"| RemovePursuitCop_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexPolicePursuit -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexPolicePursuit -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexPolicePursuit -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x759f10` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x759f1c` | No | Yes | FindPlayerWanted |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` | `0x759f24` | No | Yes | RemovePursuitCop |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x759f34` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x759f3c` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x759f4c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d50` | — | — | INDIRECTION | No | Yes |
| `0x8ff710` | — | — | DATA | No | Yes |
| `0x93ae68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
