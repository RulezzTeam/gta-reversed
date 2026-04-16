# Function: `WaitForExit`

> **Qualified Name:** `CAEStreamThread::WaitForExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586cac` |
| **Signature** | `void WaitForExit(CAEStreamThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x586cac` .. `0x586cbb` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:153
DWARF DIE: 9012b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void WaitForExit(CAEStreamThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586cac
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void WaitForExit(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadWait @ 0x3262f0 | (global)
 * TYPE: CAEStreamThread * | CAEStreamThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:153
   DWARF DIE: 9012b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void WaitForExit(CAEStreamThread * this) */

void __thiscall CAEStreamThread::WaitForExit(CAEStreamThread *this)

{
  if (this->m_thread != (OSThreadHandle)0x0) {
    OS_ThreadWait(this->m_thread);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586cac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x586cac` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x586cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x586cb0` | **CBRANCH** | `` | `(ram, 0x586cb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x586cb4` | **CALL** | `` | `(ram, 0x3262f0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x586cb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x586cb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586cac | — |
| block_1 | BlockNode | B1 | 0x586cb8 | — |
| block_2 | BlockNode | B2 | 0x586cb4 | — |
| stmt_0 | StmtNode | load | 0x586cac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586cac | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x586cb0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x586cb0 | 3 |
| expr_7 | ExprNode | None (ram, 0x586cb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x586cb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3262f0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x586cb4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x586cb8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586cac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x586cac | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x586cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x586cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x586cb8, 1) |  | (ram, 0x586cb8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x586cb4 | (ram, 0x3262f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262f0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x586cb4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x586cb8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x586cac\n0x586cb0"]
    BB1["Block 1\n0x586cb8\n0x586cb8"]
    BB2["Block 2\n0x586cb4\n0x586cb4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586cac | 0x586cb0 | 0 | 2 |
| 1 | 0x586cb8 | 0x586cb8 | 1 | 0 |
| 2 | 0x586cb4 | 0x586cb4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x586cac\n0x586cb3"]
    BB1["Block 1\n0x586cb4\n0x586cb7"]
    BB2["Block 2\n0x586cb8\n0x586cbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586cac | 0x586cb3 | 2 |
| 1 | 0x586cb4 | 0x586cb7 | 1 |
| 2 | 0x586cb8 | 0x586cbb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WaitForExit["WaitForExit"]
    WaitForExit_caller["WaitForExit"]
    WaitForExit_caller --> WaitForExit
    OS_ThreadWait_callee["OS_ThreadWait"]
    WaitForExit -->|"call"| OS_ThreadWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WaitForExit` | `CAEStreamThread` | `0x31a700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadWait` | `—` | `0x3262f0` | `0x586cb4` | No | Yes | OS_ThreadWait |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e430` | — | — | DATA | No | Yes |
| `0x31a70c` | CAEStreamThread::WaitForExit | CAEStreamThread | COMPUTED_CALL | Yes | Yes |
| `0x876f58` | — | — | INDIRECTION | No | Yes |
| `0x8c99c8` | — | — | DATA | No | Yes |

## Class Context: `CAEStreamThread`

```mermaid
classDiagram
    class CAEStreamThread {
        OSThreadHandle m_thread
        OSMutex m_mutex
        OSSemaphore m_sem
        OSMutex m_pauseMutex
        CAEStreamingChannel * m_pStreamingChannel
        Initialise()
        StopTrack()
        WaitForExit()
        ~CAEStreamThread()
        PlayTrack()
    }
    note "No inheritance relations found"
```

