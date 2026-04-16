# Function: `Resume`

> **Qualified Name:** `CTimer::Resume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6047f4` |
| **Signature** | `void Resume(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6047f4` .. `0x604857` |

## Function Metadata

**Comment:**

Timer.cpp:409
DWARF DIE: aaf96f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6047f4
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Resume(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xcdc598, 8) | (global)
 * TYPE: typedef uint64 qword | typedef uint64 qword
 */

/* Timer.cpp:409
   DWARF DIE: aaf96f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTimer::Resume(void)

{
  uint64 uVar1;
  
                    /* Unresolved local var: uint64 time@[???] */
  if ((gTimerRunning == '\x01') && (gSuspendDepth = gSuspendDepth - 1, gSuspendDepth == 0)) {
    uVar1 = (*timerDef.GetTime)();
    oldTimerValue = (uVar1 - suspendTimerValue) + oldTimerValue;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6047fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc5ac, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x604800` | **CBRANCH** | `` | `(ram, 0x604818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x60480c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc5a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x604814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x604814` | **CBRANCH** | `` | `(ram, 0x60481c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x604818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x604818` | **COPY** | `(ram, 0xcdc5a8, 4)` | `(ram, 0xcdc5a8, 4)` | Direct copy/assignment of a value |
| 7 | `0x604818` | **MULTIEQUAL** | `(ram, 0xcdc5a8, 4)` | `(ram, 0xcdc5a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x604818` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1)` | Direct copy/assignment of a value |
| 9 | `0x604818` | **COPY** | `(ram, 0xcdc5b0, 8)` | `(ram, 0xcdc5b0, 8)` | Direct copy/assignment of a value |
| 10 | `0x604818` | **COPY** | `(ram, 0xcdc5b8, 8)` | `(ram, 0xcdc5b8, 8)` | Direct copy/assignment of a value |
| 11 | `0x604818` | **COPY** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8)` | Direct copy/assignment of a value |
| 12 | `0x604830` | **CALLIND** | `(register, 0x4000, 8)` | `(ram, 0xcdc598, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x604830` | **INDIRECT** | `(ram, 0xcdc5a8, 4)` | `(unique, 0x78c00, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x604830` | **INDIRECT** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x604830` | **INDIRECT** | `(ram, 0xcdc5b0, 8)` | `(ram, 0xcdc5b0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x604830` | **INDIRECT** | `(ram, 0xcdc5b8, 8)` | `(ram, 0xcdc5b8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x604830` | **INDIRECT** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x604844` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (ram, 0xcdc5b8, 8)` | Integer subtraction |
| 19 | `0x604848` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (ram, 0xcdc5b0, 8)` | Integer addition |
| 20 | `0x60484c` | **COPY** | `(ram, 0xcdc5b0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 21 | `0x604854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x604854` | **COPY** | `(ram, 0xcdc5a8, 4)` | `(ram, 0xcdc5a8, 4)` | Direct copy/assignment of a value |
| 23 | `0x604854` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1)` | Direct copy/assignment of a value |
| 24 | `0x604854` | **COPY** | `(ram, 0xcdc5b0, 8)` | `(ram, 0xcdc5b0, 8)` | Direct copy/assignment of a value |
| 25 | `0x604854` | **COPY** | `(ram, 0xcdc5b8, 8)` | `(ram, 0xcdc5b8, 8)` | Direct copy/assignment of a value |
| 26 | `0x604854` | **COPY** | `(ram, 0xcdc598, 8)` | `(ram, 0xcdc598, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 42 | 49 | 7 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6047f4 | — |
| block_1 | BlockNode | B1 | 0x604804 | — |
| block_2 | BlockNode | B2 | 0x60481c | — |
| block_3 | BlockNode | B3 | 0x604818 | — |
| stmt_0 | StmtNode | assignment | 0x6047fc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcdc5ac, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x604800 | 1 |
| expr_3 | ExprNode | None (ram, 0x604818, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x60480c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc5a8, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604814 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x604814 | 4 |
| expr_9 | ExprNode | None (ram, 0x60481c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x604818 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x604818 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc5a8, 4) (ram, 0xcdc5a8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x604818 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc5a8, 4) (ram, 0xcdc5a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x604818 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x604818 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc5b0, 8) (ram, 0xcdc5b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604818 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc5b8, 8) (ram, 0xcdc5b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x604818 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8) | — | — |
| stmt_24 | StmtNode | call | 0x604830 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0xcdc598, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x604830 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc5a8, 4) (unique, 0x78c00, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x604830 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x604830 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc5b0, 8) (ram, 0xcdc5b0, 8), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x604830 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc5b8, 8) (ram, 0xcdc5b8, 8), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x604830 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x604844 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (ram, 0xcdc5b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x604848 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (ram, 0xcdc5b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60484c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc5b0, 8) (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | return | 0x604854 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x604854 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc5a8, 4) (ram, 0xcdc5a8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x604854 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x604854 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc5b0, 8) (ram, 0xcdc5b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x604854 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc5b8, 8) (ram, 0xcdc5b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x604854 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc598, 8) (ram, 0xcdc598, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6047fc | (register, 0x108, 1) = int_equal((ram, 0xcdc5ac, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcdc5ac, 1), (const, 0x1, 1) | inferred |
| 1 | 0x604800 | if ((register, 0x108, 1)) goto (ram, 0x604818, 1) |  | (ram, 0x604818, 1), (register, 0x108, 1) | inferred |
| 2 | 0x60480c | (unique, 0x78c00, 4) = (ram, 0xcdc5a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc5a8, 4), (const, 0x1, 4) | exact |
| 3 | 0x604814 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x604814 | if ((unique, 0x31500, 1)) goto (ram, 0x60481c, 1) |  | (ram, 0x60481c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x604818 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x604818 | (ram, 0xcdc5a8, 4) = copy((ram, 0xcdc5a8, 4)) | (ram, 0xcdc5a8, 4) | (ram, 0xcdc5a8, 4) | inferred |
| 7 | 0x604818 | (ram, 0xcdc5a8, 4) = phi((ram, 0xcdc5a8, 4), (unique, 0x78c00, 4)) | (ram, 0xcdc5a8, 4) | (ram, 0xcdc5a8, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x604818 | (ram, 0xcdc5ac, 1) = copy((ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1) | inferred |
| 9 | 0x604818 | (ram, 0xcdc5b0, 8) = copy((ram, 0xcdc5b0, 8)) | (ram, 0xcdc5b0, 8) | (ram, 0xcdc5b0, 8) | inferred |
| 10 | 0x604818 | (ram, 0xcdc5b8, 8) = copy((ram, 0xcdc5b8, 8)) | (ram, 0xcdc5b8, 8) | (ram, 0xcdc5b8, 8) | inferred |
| 11 | 0x604818 | (ram, 0xcdc598, 8) = copy((ram, 0xcdc598, 8)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8) | inferred |
| 12 | 0x604830 | (register, 0x4000, 8) = (ram, 0xcdc598, 8)() | (register, 0x4000, 8) | (ram, 0xcdc598, 8) | inferred |
| 13 | 0x604830 | (ram, 0xcdc5a8, 4) = indirect((unique, 0x78c00, 4), (const, 0x2a, 4)) | (ram, 0xcdc5a8, 4) | (unique, 0x78c00, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x604830 | (ram, 0xcdc5ac, 1) = indirect((ram, 0xcdc5ac, 1), (const, 0x2a, 4)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1), (const, 0x2a, 4) | inferred |
| 15 | 0x604830 | (ram, 0xcdc5b0, 8) = indirect((ram, 0xcdc5b0, 8), (const, 0x2a, 4)) | (ram, 0xcdc5b0, 8) | (ram, 0xcdc5b0, 8), (const, 0x2a, 4) | inferred |
| 16 | 0x604830 | (ram, 0xcdc5b8, 8) = indirect((ram, 0xcdc5b8, 8), (const, 0x2a, 4)) | (ram, 0xcdc5b8, 8) | (ram, 0xcdc5b8, 8), (const, 0x2a, 4) | inferred |
| 17 | 0x604830 | (ram, 0xcdc598, 8) = indirect((ram, 0xcdc598, 8), (const, 0x2a, 4)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8), (const, 0x2a, 4) | inferred |
| 18 | 0x604844 | (register, 0x4040, 8) = (register, 0x4000, 8) - (ram, 0xcdc5b8, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (ram, 0xcdc5b8, 8) | exact |
| 19 | 0x604848 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (ram, 0xcdc5b0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (ram, 0xcdc5b0, 8) | exact |
| 20 | 0x60484c | (ram, 0xcdc5b0, 8) = copy((unique, 0x24100, 8)) | (ram, 0xcdc5b0, 8) | (unique, 0x24100, 8) | inferred |
| 21 | 0x604854 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x604854 | (ram, 0xcdc5a8, 4) = copy((ram, 0xcdc5a8, 4)) | (ram, 0xcdc5a8, 4) | (ram, 0xcdc5a8, 4) | inferred |
| 23 | 0x604854 | (ram, 0xcdc5ac, 1) = copy((ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1) | inferred |
| 24 | 0x604854 | (ram, 0xcdc5b0, 8) = copy((ram, 0xcdc5b0, 8)) | (ram, 0xcdc5b0, 8) | (ram, 0xcdc5b0, 8) | inferred |
| 25 | 0x604854 | (ram, 0xcdc5b8, 8) = copy((ram, 0xcdc5b8, 8)) | (ram, 0xcdc5b8, 8) | (ram, 0xcdc5b8, 8) | inferred |
| 26 | 0x604854 | (ram, 0xcdc598, 8) = copy((ram, 0xcdc598, 8)) | (ram, 0xcdc598, 8) | (ram, 0xcdc598, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6047f4\n0x604800"]
    BB1["Block 1\n0x604804\n0x604814"]
    BB2["Block 2\n0x60481c\n0x604854"]
    BB3["Block 3\n0x604818\n0x604818"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6047f4 | 0x604800 | 0 | 2 |
| 1 | 0x604804 | 0x604814 | 1 | 2 |
| 2 | 0x60481c | 0x604854 | 1 | 0 |
| 3 | 0x604818 | 0x604818 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6047f4\n0x604803"]
    BB1["Block 1\n0x604804\n0x604817"]
    BB2["Block 2\n0x604818\n0x60481b"]
    BB3["Block 3\n0x60481c\n0x604857"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6047f4 | 0x604803 | 4 |
| 1 | 0x604804 | 0x604817 | 5 |
| 2 | 0x604818 | 0x60481b | 1 |
| 3 | 0x60481c | 0x604857 | 15 |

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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0xcdc598, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Resume["Resume"]
    Resume_caller["Resume"]
    Resume_caller --> Resume
    None_callee[""]
    Resume --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Resume` | `CTimer` | `0x32f900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xcdc598, 8)` | `—` | `(ram, 0xcdc598, 8)` | `0x604830` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d30` | — | — | DATA | No | Yes |
| `0x32f90c` | CTimer::Resume | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x8799f0` | — | — | INDIRECTION | No | Yes |
| `0x8d48b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xcdc000` | — | CTimer::Resume | CTimer | DATA | Yes | Yes |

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

