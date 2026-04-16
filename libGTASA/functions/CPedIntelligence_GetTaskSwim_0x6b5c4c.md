# Function: `GetTaskSwim`

> **Qualified Name:** `CPedIntelligence::GetTaskSwim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5c4c` |
| **Signature** | `CTaskSimpleSwim * GetTaskSwim(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleSwim *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6b5c4c` .. `0x6b5c93` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4321
DWARF DIE: dd9df4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskSimpleSwim * GetTaskSwim(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b5c4c
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleSwim * GetTaskSwim(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4321
   DWARF DIE: dd9df4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskSimpleSwim * GetTaskSwim(CPedIntelligence * this) */

CTaskSimpleSwim * __thiscall CPedIntelligence::GetTaskSwim(CPedIntelligence *this)

{
  int iVar1;
  CTaskSimpleSwim *pCVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pTask@[???] */
  pCVar2 = (CTaskSimpleSwim *)CTaskManager::GetSimplestActiveTask(&this->m_taskManager);
  if ((pCVar2 == (CTaskSimpleSwim *)0x0) ||
     (iVar1 = (*(pCVar2->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar2), iVar1 != 0x518)) {
    pCVar2 = (CTaskSimpleSwim *)0x0;
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b5c5c` | **CALL** | `(unique, 0x1000003f, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6b5c5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 3 | `0x6b5c64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6b5c64` | **CBRANCH** | `` | `(ram, 0x6b5c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6b5c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 6 | `0x6b5c68` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b5c68` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b5c68` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b5c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6b5c70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b5c74` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6b5c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x518, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6b5c7c` | **CBRANCH** | `` | `(ram, 0x6b5c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b5c80` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6b5c84` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b5c88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17 | `0x6b5c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 141 | 141 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 26 | 146 | 120 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 54 | 122 | 68 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 47 | 122 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar2 | CTaskSimpleSwim * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4098, 8) | 0x6b5c84 | COPY@0x6b5c88 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b5c4c | — |
| block_1 | BlockNode | B1 | 0x6b5c68 | — |
| block_2 | BlockNode | B2 | 0x6b5c80 | — |
| block_3 | BlockNode | B3 | 0x6b5c84 | — |
| stmt_0 | StmtNode | assignment | 0x6b5c58 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6b5c5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b5c5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b5c64 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6b5c64 | 4 |
| expr_9 | ExprNode | None (ram, 0x6b5c80, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6b5c68 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b5c68 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b5c68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b5c68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6b5c70 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b5c70 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6b5c74 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b5c78 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x518, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6b5c7c | 13 |
| expr_27 | ExprNode | None (ram, 0x6b5c84, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b5c80 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b5c84 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b5c88 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6b5c90 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b5c58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6b5c5c | (unique, 0x1000003f, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (unique, 0x1000003f, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6b5c5c | (register, 0x4000, 8) = cast((unique, 0x1000003f, 8)) | (register, 0x4000, 8) | (unique, 0x1000003f, 8) | inferred |
| 3 | 0x6b5c64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b5c64 | if ((unique, 0x31600, 1)) goto (ram, 0x6b5c80, 1) |  | (ram, 0x6b5c80, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6b5c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 6 | 0x6b5c68 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b5c68 | (unique, 0x10000027, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b5c68 | (unique, 0x10000037, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b5c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6b5c70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b5c74 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6b5c78 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x518, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x518, 4) | inferred |
| 13 | 0x6b5c7c | if ((register, 0x108, 1)) goto (ram, 0x6b5c84, 1) |  | (ram, 0x6b5c84, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b5c80 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6b5c84 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x6b5c88 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 17 | 0x6b5c90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5c4c\n0x6b5c64"]
    BB1["Block 1\n0x6b5c68\n0x6b5c7c"]
    BB2["Block 2\n0x6b5c80\n0x6b5c80"]
    BB3["Block 3\n0x6b5c84\n0x6b5c90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b5c4c | 0x6b5c64 | 0 | 2 |
| 1 | 0x6b5c68 | 0x6b5c7c | 1 | 2 |
| 2 | 0x6b5c80 | 0x6b5c80 | 2 | 1 |
| 3 | 0x6b5c84 | 0x6b5c90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5c4c\n0x6b5c67"]
    BB1["Block 1\n0x6b5c68\n0x6b5c7f"]
    BB2["Block 2\n0x6b5c80\n0x6b5c83"]
    BB3["Block 3\n0x6b5c84\n0x6b5c93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b5c4c | 0x6b5c67 | 7 |
| 1 | 0x6b5c68 | 0x6b5c7f | 6 |
| 2 | 0x6b5c80 | 0x6b5c83 | 1 |
| 3 | 0x6b5c84 | 0x6b5c93 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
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
    GetTaskSwim["GetTaskSwim"]
    GetTaskSwim_caller["GetTaskSwim"]
    GetTaskSwim_caller --> GetTaskSwim
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GetTaskSwim -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    GetTaskSwim --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b5c5c` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b5c74` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f440` | — | — | DATA | No | Yes |
| `0x31c72c` | CPedIntelligence::GetTaskSwim | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d898` | — | — | INDIRECTION | No | Yes |
| `0x8e5a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::GetTaskSwim | CPedIntelligence | WRITE | Yes | Yes |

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

