# Function: `Suspend`

> **Qualified Name:** `CTimer::Suspend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6047a4` |
| **Signature** | `void Suspend(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6047a4` .. `0x6047f3` |

## Function Metadata

**Comment:**

Timer.cpp:397
DWARF DIE: aaf959
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6047a4
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Suspend(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xcdc598, 8) | (global)
 */

/* Timer.cpp:397
   DWARF DIE: aaf959
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTimer::Suspend(void)

{
  if ((gTimerRunning == '\x01') && (gSuspendDepth = gSuspendDepth + 1, gSuspendDepth < 2)) {
    suspendTimerValue = (*timerDef.GetTime)();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6047ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc5ac, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x6047b0` | **CBRANCH** | `` | `(ram, 0x6047f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6047bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc5a8, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x6047c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x6047c8` | **CBRANCH** | `` | `(ram, 0x6047f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6047e0` | **CALLIND** | `(register, 0x4000, 8)` | `(ram, 0xcdc598, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x6047e0` | **INDIRECT** | `(ram, 0xcdc5a8, 4)` | `(unique, 0x22f00, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6047e0` | **INDIRECT** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6047e0` | **INDIRECT** | `(ram, 0xcdc5b8, 8)` | `(ram, 0xcdc5b8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6047e0` | **INDIRECT** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6047f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6047f0` | **COPY** | `(ram, 0xcdc5a8, 4)` | `(ram, 0xcdc5a8, 4)` | Direct copy/assignment of a value |
| 12 | `0x6047f0` | **MULTIEQUAL** | `(ram, 0xcdc5a8, 4)` | `(ram, 0xcdc5a8, 4), (unique, 0x22f00, 4), (ram, 0xcdc5a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6047f0` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1)` | Direct copy/assignment of a value |
| 14 | `0x6047f0` | **MULTIEQUAL** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6047f0` | **COPY** | `(ram, 0xcdc5b8, 8)` | `(ram, 0xcdc5b8, 8)` | Direct copy/assignment of a value |
| 16 | `0x6047f0` | **MULTIEQUAL** | `(ram, 0xcdc5b8, 8)` | `(ram, 0xcdc5b8, 8), (ram, 0xcdc5b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6047f0` | **COPY** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8)` | Direct copy/assignment of a value |
| 18 | `0x6047f0` | **MULTIEQUAL** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8), (ram, 0xcdc598, 8), (ram, 0xcdc598, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6047a4 | — |
| block_1 | BlockNode | B1 | 0x6047b4 | — |
| block_2 | BlockNode | B2 | 0x6047cc | — |
| block_3 | BlockNode | B3 | 0x6047f0 | — |
| stmt_0 | StmtNode | assignment | 0x6047ac | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcdc5ac, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6047b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6047f0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6047bc | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc5a8, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6047c8 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6047c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6047f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6047e0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0xcdc598, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6047e0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc5a8, 4) (unique, 0x22f00, 4), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6047e0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6047e0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc5b8, 8) (ram, 0xcdc5b8, 8), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6047e0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | return | 0x6047f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6047f0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc5a8, 4) (ram, 0xcdc5a8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6047f0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc5a8, 4) (ram, 0xcdc5a8, 4), (unique, 0x22f00, 4), (ram, 0xcdc5a8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6047f0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6047f0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6047f0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc5b8, 8) (ram, 0xcdc5b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6047f0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc5b8, 8) (ram, 0xcdc5b8, 8), (ram, 0xcdc5b8, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6047f0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6047f0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8), (ram, 0xcdc598, 8), (ram, 0xcdc598, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6047ac | (register, 0x108, 1) = int_equal((ram, 0xcdc5ac, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcdc5ac, 1), (const, 0x1, 1) | inferred |
| 1 | 0x6047b0 | if ((register, 0x108, 1)) goto (ram, 0x6047f0, 1) |  | (ram, 0x6047f0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6047bc | (unique, 0x22f00, 4) = (ram, 0xcdc5a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc5a8, 4), (const, 0x1, 4) | exact |
| 3 | 0x6047c8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6047c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6047f0, 1) |  | (ram, 0x6047f0, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x6047e0 | (register, 0x4000, 8) = (ram, 0xcdc598, 8)() | (register, 0x4000, 8) | (ram, 0xcdc598, 8) | inferred |
| 6 | 0x6047e0 | (ram, 0xcdc5a8, 4) = indirect((unique, 0x22f00, 4), (const, 0x38, 4)) | (ram, 0xcdc5a8, 4) | (unique, 0x22f00, 4), (const, 0x38, 4) | inferred |
| 7 | 0x6047e0 | (ram, 0xcdc5ac, 1) = indirect((ram, 0xcdc5ac, 1), (const, 0x38, 4)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1), (const, 0x38, 4) | inferred |
| 8 | 0x6047e0 | (ram, 0xcdc5b8, 8) = indirect((ram, 0xcdc5b8, 8), (const, 0x38, 4)) | (ram, 0xcdc5b8, 8) | (ram, 0xcdc5b8, 8), (const, 0x38, 4) | inferred |
| 9 | 0x6047e0 | (ram, 0xcdc598, 8) = indirect((ram, 0xcdc598, 8), (const, 0x38, 4)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8), (const, 0x38, 4) | inferred |
| 10 | 0x6047f0 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6047f0 | (ram, 0xcdc5a8, 4) = copy((ram, 0xcdc5a8, 4)) | (ram, 0xcdc5a8, 4) | (ram, 0xcdc5a8, 4) | inferred |
| 12 | 0x6047f0 | (ram, 0xcdc5a8, 4) = phi((ram, 0xcdc5a8, 4), (unique, 0x22f00, 4), (ram, 0xcdc5a8, 4)) | (ram, 0xcdc5a8, 4) | (ram, 0xcdc5a8, 4), (unique, 0x22f00, 4), (ram, 0xcdc5a8, 4) | inferred |
| 13 | 0x6047f0 | (ram, 0xcdc5ac, 1) = copy((ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1) | inferred |
| 14 | 0x6047f0 | (ram, 0xcdc5ac, 1) = phi((ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1), (ram, 0xcdc5ac, 1) | inferred |
| 15 | 0x6047f0 | (ram, 0xcdc5b8, 8) = copy((ram, 0xcdc5b8, 8)) | (ram, 0xcdc5b8, 8) | (ram, 0xcdc5b8, 8) | inferred |
| 16 | 0x6047f0 | (ram, 0xcdc5b8, 8) = phi((ram, 0xcdc5b8, 8), (ram, 0xcdc5b8, 8), (register, 0x4000, 8)) | (ram, 0xcdc5b8, 8) | (ram, 0xcdc5b8, 8), (ram, 0xcdc5b8, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6047f0 | (ram, 0xcdc598, 8) = copy((ram, 0xcdc598, 8)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8) | inferred |
| 18 | 0x6047f0 | (ram, 0xcdc598, 8) = phi((ram, 0xcdc598, 8), (ram, 0xcdc598, 8), (ram, 0xcdc598, 8)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8), (ram, 0xcdc598, 8), (ram, 0xcdc598, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6047a4\n0x6047b0"]
    BB1["Block 1\n0x6047b4\n0x6047c8"]
    BB2["Block 2\n0x6047cc\n0x6047ec"]
    BB3["Block 3\n0x6047f0\n0x6047f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6047a4 | 0x6047b0 | 0 | 2 |
| 1 | 0x6047b4 | 0x6047c8 | 1 | 2 |
| 2 | 0x6047cc | 0x6047ec | 1 | 1 |
| 3 | 0x6047f0 | 0x6047f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6047a4\n0x6047b3"]
    BB1["Block 1\n0x6047b4\n0x6047cb"]
    BB2["Block 2\n0x6047cc\n0x6047ef"]
    BB3["Block 3\n0x6047f0\n0x6047f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6047a4 | 0x6047b3 | 4 |
| 1 | 0x6047b4 | 0x6047cb | 6 |
| 2 | 0x6047cc | 0x6047ef | 9 |
| 3 | 0x6047f0 | 0x6047f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcdc598, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Suspend["Suspend"]
    Suspend_caller["Suspend"]
    Suspend_caller --> Suspend
    None_callee[""]
    Suspend --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xcdc598, 8)` | `—` | `(ram, 0xcdc598, 8)` | `0x6047e0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442d0` | — | — | DATA | No | Yes |
| `0x32644c` | CTimer::Suspend | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x8799e8` | — | — | INDIRECTION | No | Yes |
| `0x8d4898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xcdc000` | — | CTimer::Suspend | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

