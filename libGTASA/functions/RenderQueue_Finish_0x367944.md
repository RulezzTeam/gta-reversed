# Function: `Finish`

> **Qualified Name:** `RenderQueue::Finish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367944` |
| **Signature** | `void Finish(RenderQueue * this)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x367944` .. `0x367967` |

## Function Metadata

**Comment:**

RenderQueue.cpp:277
DWARF DIE: bb06f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Finish(RenderQueue * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367944
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void Finish(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphoreWait @ 0x3255a0 | (global)
 * TYPE: RenderQueue * | RenderQueue
 */

/* RenderQueue.cpp:277
   DWARF DIE: bb06f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Finish(RenderQueue * this) */

void __thiscall RenderQueue::Finish(RenderQueue *this)

{
  if (this->multiThread != false) {
    this->finishQueue = true;
    OS_SemaphoreWait(GraphicsFinishSemaphore);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x367944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x367944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x367948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x367948` | **CBRANCH** | `` | `(ram, 0x367964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x367950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x367950` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x367950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x411, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x367960` | **CALL** | `` | `(ram, 0x3255a0, 8), (ram, 0x99a228, 8)` | Direct function call |
| 8 | `0x367960` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x367960` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x367960` | **COPY** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8)` | Direct copy/assignment of a value |
| 11 | `0x367964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x367964` | **COPY** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367944 | — |
| block_1 | BlockNode | B1 | 0x367964 | — |
| block_2 | BlockNode | B2 | 0x36794c | — |
| stmt_0 | StmtNode | load | 0x367944 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367944 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x367948 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x367948 | 3 |
| expr_7 | ExprNode | None (ram, 0x367964, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x367950 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x367950 | 5 |
| expr_11 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x367950 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x411, 8) | — | — |
| stmt_14 | StmtNode | call | 0x367960 | 7 |
| expr_15 | ExprNode | None (ram, 0x3255a0, 8), (ram, 0x99a228, 8) | — | — |
| stmt_16 | StmtNode | return | 0x367960 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x367960 | 9 |
| expr_19 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0xe, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x367960 | 10 |
| expr_21 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8) | — | — |
| stmt_22 | StmtNode | return | 0x367964 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x367964 | 12 |
| expr_25 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x367944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 2 | 0x367948 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x367948 | if ((unique, 0x31500, 1)) goto (ram, 0x367964, 1) |  | (ram, 0x367964, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x367950 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x367950 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x8, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x8, 4) | inferred |
| 6 | 0x367950 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x411, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x411, 8) | inferred |
| 7 | 0x367960 | (ram, 0x3255a0, 8)((ram, 0x99a228, 8)) |  | (ram, 0x3255a0, 8), (ram, 0x99a228, 8) | inferred |
| 8 | 0x367960 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x367960 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0xe, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0xe, 4) | inferred |
| 10 | 0x367960 | (ram, 0x99a228, 8) = copy((ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8) | inferred |
| 11 | 0x367964 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x367964 | (ram, 0x99a228, 8) = copy((ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x367944\n0x367948"]
    BB1["Block 1\n0x367964\n0x367964"]
    BB2["Block 2\n0x36794c\n0x367960"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367944 | 0x367948 | 0 | 2 |
| 1 | 0x367964 | 0x367964 | 1 | 0 |
| 2 | 0x36794c | 0x367960 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x367944\n0x36794b"]
    BB1["Block 1\n0x36794c\n0x367963"]
    BB2["Block 2\n0x367964\n0x367967"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367944 | 0x36794b | 2 |
| 1 | 0x36794c | 0x367963 | 6 |
| 2 | 0x367964 | 0x367967 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3255a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Finish["Finish"]
    Finish_caller["Finish"]
    Finish_caller --> Finish
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    Finish -->|"call"| OS_SemaphoreWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Finish` | `RenderQueue` | `0x32aa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphoreWait` | `—` | `0x3255a0` | `0x367960` | No | Yes | OS_SemaphoreWait |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465b8` | — | — | DATA | No | Yes |
| `0x32aa1c` | RenderQueue::Finish | RenderQueue | COMPUTED_CALL | Yes | Yes |
| `0x8685e8` | — | — | INDIRECTION | No | Yes |
| `0x88e238` | — | — | DATA | No | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```

