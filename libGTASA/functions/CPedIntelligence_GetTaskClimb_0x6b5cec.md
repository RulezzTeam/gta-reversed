# Function: `GetTaskClimb`

> **Qualified Name:** `CPedIntelligence::GetTaskClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5cec` |
| **Signature** | `CTaskSimpleClimb * GetTaskClimb(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleClimb *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6b5cec` .. `0x6b5d2b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4374
DWARF DIE: dd9e64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskSimpleClimb * GetTaskClimb(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b5cec
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleClimb * GetTaskClimb(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4374
   DWARF DIE: dd9e64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskSimpleClimb * GetTaskClimb(CPedIntelligence * this) */

CTaskSimpleClimb * __thiscall CPedIntelligence::GetTaskClimb(CPedIntelligence *this)

{
  int iVar1;
  CTaskSimpleClimb *pCVar2;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  pCVar2 = (CTaskSimpleClimb *)CTaskManager::GetSimplestActiveTask(&this->m_taskManager);
  if ((pCVar2 != (CTaskSimpleClimb *)0x0) &&
     (iVar1 = (*(pCVar2->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar2), iVar1 != 0xfe)) {
    pCVar2 = (CTaskSimpleClimb *)0x0;
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b5cfc` | **CALL** | `(unique, 0x10000040, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6b5cfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 3 | `0x6b5d04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6b5d04` | **CBRANCH** | `` | `(ram, 0x6b5d20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6b5d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 6 | `0x6b5d08` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b5d08` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b5d08` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b5d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6b5d10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b5d14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6b5d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6b5d1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b5d1c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6b5d20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b5d28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 125 | 125 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 48 | 106 | 58 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 60 | 106 | 46 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 26 | 130 | 104 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar2 | CTaskSimpleClimb * | (register, 0x4000, 8) |
| pCVar2 | CTaskSimpleClimb * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x6b5d20 | RETURN@0x6b5d28 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b5cec | — |
| block_1 | BlockNode | B1 | 0x6b5d08 | — |
| block_2 | BlockNode | B2 | 0x6b5d1c | — |
| block_3 | BlockNode | B3 | 0x6b5d20 | — |
| stmt_0 | StmtNode | assignment | 0x6b5cf8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6b5cfc | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b5cfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b5d04 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6b5d04 | 4 |
| expr_9 | ExprNode | None (ram, 0x6b5d20, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6b5d08 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b5d08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b5d08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b5d08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6b5d10 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b5d10 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6b5d14 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b5d18 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfe, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6b5d1c | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b5d1c | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b5d20 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_32 | StmtNode | return | 0x6b5d28 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b5cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6b5cfc | (unique, 0x10000040, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (unique, 0x10000040, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6b5cfc | (register, 0x4000, 8) = cast((unique, 0x10000040, 8)) | (register, 0x4000, 8) | (unique, 0x10000040, 8) | inferred |
| 3 | 0x6b5d04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b5d04 | if ((unique, 0x31600, 1)) goto (ram, 0x6b5d20, 1) |  | (ram, 0x6b5d20, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6b5d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 6 | 0x6b5d08 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b5d08 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b5d08 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b5d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6b5d10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b5d14 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6b5d18 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfe, 4) | inferred |
| 13 | 0x6b5d1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b5d1c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6b5d20 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 16 | 0x6b5d28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5cec\n0x6b5d04"]
    BB1["Block 1\n0x6b5d08\n0x6b5d1c"]
    BB2["Block 2\n0x6b5d1c\n0x6b5d1c"]
    BB3["Block 3\n0x6b5d20\n0x6b5d28"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b5cec | 0x6b5d04 | 0 | 2 |
| 1 | 0x6b5d08 | 0x6b5d1c | 1 | 2 |
| 2 | 0x6b5d1c | 0x6b5d1c | 1 | 1 |
| 3 | 0x6b5d20 | 0x6b5d28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5cec\n0x6b5d07"]
    BB1["Block 1\n0x6b5d08\n0x6b5d1f"]
    BB2["Block 2\n0x6b5d20\n0x6b5d2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b5cec | 0x6b5d07 | 7 |
| 1 | 0x6b5d08 | 0x6b5d1f | 6 |
| 2 | 0x6b5d20 | 0x6b5d2b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskClimb["GetTaskClimb"]
    GetTaskClimb_caller["GetTaskClimb"]
    GetTaskClimb_caller --> GetTaskClimb
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GetTaskClimb -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    GetTaskClimb --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskClimb` | `CPedIntelligence` | `0x31bec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b5cfc` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b5d14` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f010` | — | — | DATA | No | Yes |
| `0x31becc` | CPedIntelligence::GetTaskClimb | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d8a8` | — | — | INDIRECTION | No | Yes |
| `0x8e5a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::GetTaskClimb | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

