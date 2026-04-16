# Function: `ShouldPursuePlayer`

> **Qualified Name:** `CTaskComplexWanderCop::ShouldPursuePlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a1d4` |
| **Signature** | `bool ShouldPursuePlayer(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x73a1d4` .. `0x73a23f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4802
DWARF DIE: fc74fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ShouldPursuePlayer(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a1d4
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: bool ShouldPursuePlayer(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CanCopJoinPursuit @ 0x321f20 | CWanted
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CWanted * | CWanted
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4802
   DWARF DIE: fc74fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ShouldPursuePlayer(CTaskComplexWanderCop * this, CPed * pPed) */

bool __thiscall CTaskComplexWanderCop::ShouldPursuePlayer(CTaskComplexWanderCop *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CWanted *pCVar3;
  CTask *pCVar4;
  
  pCVar3 = FindPlayerWanted(-1);
  if ((0 < (int)pCVar3->m_WantedLevel) &&
     ((pCVar4 = (this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask,
      pCVar4 == (CTask *)0x0 || (iVar2 = (*pCVar4->_vptr_CTask[5])(), iVar2 != 0x44f)))) {
    pCVar3 = FindPlayerWanted(-1);
    bVar1 = CWanted::CanCopJoinPursuit(pCVar3,(CCopPed *)pPed);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a1ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x73a1f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73a1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73a1f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000006d, 4)` | Signed integer less-than (<) |
| 4 | `0x73a1f8` | **CBRANCH** | `` | `(ram, 0x73a218, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73a1f8` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x73a1fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x73a1fc` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73a1fc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73a1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73a200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x73a200` | **CBRANCH** | `` | `(ram, 0x73a228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73a204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 13 | `0x73a204` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73a208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x73a208` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x73a20c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x73a210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer inequality comparison (!=) |
| 18 | `0x73a214` | **CBRANCH** | `` | `(ram, 0x73a228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x73a224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x73a224` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x73a22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x73a23c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x10000071, 8)` | Direct function call |
| 23 | `0x73a23c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x73a23c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 25 | `0x73a23c` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 96 | 174 | 78 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 55 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 23 | 238 | 215 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 81 | 96 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 247 | 247 | 0 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 40 | 241 | 201 |
| this | (register, 0x4000, 8) | ? | — | 239 | 239 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderCop * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a1d4 | — |
| block_1 | BlockNode | B1 | 0x73a1fc | — |
| block_2 | BlockNode | B2 | 0x73a204 | — |
| block_3 | BlockNode | B3 | 0x73a228 | — |
| block_4 | BlockNode | B4 | 0x73a218 | — |
| stmt_0 | StmtNode | call | 0x73a1ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x73a1f0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a1f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73a1f8 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x73a1f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x73a218, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x73a1f8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x73a1fc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73a1fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73a1fc | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73a1fc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73a200 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x73a200 | 11 |
| expr_23 | ExprNode | None (ram, 0x73a228, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x73a204 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73a204 | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73a208 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73a208 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x73a20c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a210 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x73a214 | 18 |
| expr_37 | ExprNode | None (ram, 0x73a228, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | return | 0x73a224 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73a224 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | call | 0x73a22c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | call | 0x73a23c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_46 | StmtNode | return | 0x73a23c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x73a23c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x73a23c | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a1ec | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x73a1f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73a1f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x73a1f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000006d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000006d, 4) | inferred |
| 4 | 0x73a1f8 | if ((unique, 0x2400, 1)) goto (ram, 0x73a218, 1) |  | (ram, 0x73a218, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x73a1f8 | (unique, 0x1000006d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000006d, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x73a1fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x73a1fc | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73a1fc | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73a1fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8), (const, 0x10, 8) | inferred |
| 10 | 0x73a200 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73a200 | if ((unique, 0x31600, 1)) goto (ram, 0x73a228, 1) |  | (ram, 0x73a228, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x73a204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 13 | 0x73a204 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73a208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x73a208 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x73a20c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 17 | 0x73a210 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 18 | 0x73a214 | if ((register, 0x108, 1)) goto (ram, 0x73a228, 1) |  | (ram, 0x73a228, 1), (register, 0x108, 1) | inferred |
| 19 | 0x73a224 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x73a224 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x73a22c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x73a23c | (register, 0x4000, 1) = (ram, 0x321f20, 8)((register, 0x4000, 8), (unique, 0x10000071, 8)) | (register, 0x4000, 1) | (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x10000071, 8) | inferred |
| 23 | 0x73a23c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x73a23c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x73a23c | (unique, 0x10000071, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73a1d4\n0x73a1f8"]
    BB1["Block 1\n0x73a1fc\n0x73a200"]
    BB2["Block 2\n0x73a204\n0x73a214"]
    BB3["Block 3\n0x73a228\n0x73a23c"]
    BB4["Block 4\n0x73a218\n0x73a224"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a1d4 | 0x73a1f8 | 0 | 2 |
| 1 | 0x73a1fc | 0x73a200 | 1 | 2 |
| 2 | 0x73a204 | 0x73a214 | 1 | 2 |
| 3 | 0x73a228 | 0x73a23c | 2 | 0 |
| 4 | 0x73a218 | 0x73a224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73a1d4\n0x73a1fb"]
    BB1["Block 1\n0x73a1fc\n0x73a203"]
    BB2["Block 2\n0x73a204\n0x73a217"]
    BB3["Block 3\n0x73a218\n0x73a227"]
    BB4["Block 4\n0x73a228\n0x73a23f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a1d4 | 0x73a1fb | 10 |
| 1 | 0x73a1fc | 0x73a203 | 2 |
| 2 | 0x73a204 | 0x73a217 | 5 |
| 3 | 0x73a218 | 0x73a227 | 4 |
| 4 | 0x73a228 | 0x73a23f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x321f20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldPursuePlayer["ShouldPursuePlayer"]
    FindPlayerWanted_callee["FindPlayerWanted"]
    ShouldPursuePlayer -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    ShouldPursuePlayer --->|"indirect"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ShouldPursuePlayer -->|"call"| FindPlayerWanted_callee
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    ShouldPursuePlayer -->|"call"| CanCopJoinPursuit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x73a1ec` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a20c` | Yes | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x73a22c` | No | Yes | FindPlayerWanted |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` | `0x73a23c` | No | Yes | CanCopJoinPursuit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c30` | — | — | INDIRECTION | No | Yes |
| `0x8fae48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderCop::ShouldPursuePlayer | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
