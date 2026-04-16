# Function: `GetSimplestTask`

> **Qualified Name:** `CTaskManager::GetSimplestTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e238` |
| **Signature** | `CTask * GetSimplestTask(CTask * pTask)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x74e238` .. `0x74e273` |

## Function Metadata

**Comment:**

TaskManager.cpp:770
DWARF DIE: 100a398
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e238
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetSimplestTask(CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 */

/* TaskManager.cpp:770
   DWARF DIE: 100a398
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskManager::GetSimplestTask(CTask *pTask)

{
  uint uVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pSimplestTask@[???] */
  if (pTask == (CTask *)0x0) {
    pCVar2 = (CTask *)0x0;
  }
  else {
    do {
      pCVar2 = pTask;
      uVar1 = (*pCVar2->_vptr_CTask[3])();
      pTask = (CTask *)(ulong)uVar1;
    } while ((CTask *)(ulong)uVar1 != (CTask *)0x0);
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e244` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x74e244` | **CBRANCH** | `` | `(ram, 0x74e260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x74e244` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x74e248` | **MULTIEQUAL** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000021, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x74e248` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000029, 8)` | Direct copy/assignment of a value |
| 5 | `0x74e24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 6 | `0x74e24c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74e250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x74e250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x74e254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x74e254` | **INT_ZEXT** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x74e254` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 12 | `0x74e258` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x74e258` | **CBRANCH** | `` | `(ram, 0x74e248, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74e258` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x74e260` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x74e264` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x74e268` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 18 | `0x74e270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 68 | 43 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 75 | 92 | 17 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 35 | 75 | 40 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 41 | 75 | 34 |
| pTask | (unique, 0x10000019, 8) | ? | — | 70 | 90 | 20 |
| pTask | (unique, 0x10000021, 8) | ? | — | 70 | 91 | 21 |
| pTask | (unique, 0x10000029, 8) | ? | — | 70 | 92 | 22 |
| pTask | (register, 0x4000, 8) | ? | — | 16 | 90 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pTask | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4098, 8) | 0x74e264 | COPY@0x74e268 |
| pTask | (unique, 0x10000029, 8) | 0x74e248 | COPY@0x74e248 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e238 | — |
| block_1 | BlockNode | B1 | 0x74e260 | — |
| block_2 | BlockNode | B2 | 0x74e248 | — |
| block_3 | BlockNode | B3 | 0x74e264 | — |
| stmt_0 | StmtNode | assignment | 0x74e244 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x74e244 | 1 |
| expr_3 | ExprNode | None (ram, 0x74e260, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e244 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e248 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74e248 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000029, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74e24c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e24c | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x74e250 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e250 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74e254 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e254 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x74e254 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000031, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e258 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x74e258 | 13 |
| expr_27 | ExprNode | None (ram, 0x74e248, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e258 | 14 |
| expr_29 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74e260 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e264 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e268 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | return | 0x74e270 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e244 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x74e244 | if ((unique, 0x31600, 1)) goto (ram, 0x74e260, 1) |  | (ram, 0x74e260, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x74e244 | (unique, 0x10000019, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x74e248 | (unique, 0x10000029, 8) = phi((unique, 0x10000019, 8), (unique, 0x10000021, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (unique, 0x10000021, 8) | inferred |
| 4 | 0x74e248 | (register, 0x4000, 8) = copy((unique, 0x10000029, 8)) | (register, 0x4000, 8) | (unique, 0x10000029, 8) | inferred |
| 5 | 0x74e24c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 6 | 0x74e24c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74e250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x74e250 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x74e254 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x74e254 | (unique, 0x10000031, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x74e254 | (register, 0x4000, 8) = cast((unique, 0x10000031, 8)) | (register, 0x4000, 8) | (unique, 0x10000031, 8) | inferred |
| 12 | 0x74e258 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74e258 | if ((unique, 0x31400, 1)) goto (ram, 0x74e248, 1) |  | (ram, 0x74e248, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x74e258 | (unique, 0x10000021, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x74e260 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x74e264 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x74e268 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 18 | 0x74e270 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x74e238\n0x74e244"]
    BB1["Block 1\n0x74e260\n0x74e260"]
    BB2["Block 2\n0x74e248\n0x74e258"]
    BB3["Block 3\n0x74e264\n0x74e270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e238 | 0x74e244 | 0 | 2 |
| 1 | 0x74e260 | 0x74e260 | 1 | 1 |
| 2 | 0x74e248 | 0x74e258 | 2 | 2 |
| 3 | 0x74e264 | 0x74e270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74e238\n0x74e247"]
    BB1["Block 1\n0x74e248\n0x74e25b"]
    BB2["Block 2\n0x74e25c\n0x74e25f"]
    BB3["Block 3\n0x74e260\n0x74e263"]
    BB4["Block 4\n0x74e264\n0x74e273"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e238 | 0x74e247 | 4 |
| 1 | 0x74e248 | 0x74e25b | 5 |
| 2 | 0x74e25c | 0x74e25f | 1 |
| 3 | 0x74e260 | 0x74e263 | 1 |
| 4 | 0x74e264 | 0x74e273 | 4 |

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
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSimplestTask["GetSimplestTask"]
    None_callee[""]
    GetSimplestTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e254` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8838d0` | — | — | INDIRECTION | No | Yes |
| `0x8fe368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskManager::GetSimplestTask | CTaskManager | WRITE | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

