# Function: `~CAEStreamThread`

> **Qualified Name:** `CAEStreamThread::~CAEStreamThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586a58` |
| **Signature** | `void ~CAEStreamThread(CAEStreamThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x586a58` .. `0x586a97` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:41
DWARF DIE: 901127
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEStreamThread(CAEStreamThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586a58
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void ~CAEStreamThread(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexDelete @ 0x331a80 | (global)
 * CALLEE: OS_SemaphoreDelete @ 0x3302f0 | (global)
 * TYPE: CAEStreamThread * | CAEStreamThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:41
   DWARF DIE: 901127
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEStreamThread(CAEStreamThread * this) */

void __thiscall CAEStreamThread::~CAEStreamThread(CAEStreamThread *this)

{
  OS_MutexDelete(this->m_mutex);
  OS_MutexDelete(this->m_pauseMutex);
  if (this->m_sem != (OSSemaphore)0x0) {
    OS_SemaphoreDelete(this->m_sem);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586a68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x586a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x586a6c` | **CALL** | `` | `(ram, 0x331a80, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x586a70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x586a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x586a74` | **CALL** | `` | `(ram, 0x331a80, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x586a78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x586a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x586a7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x586a7c` | **CBRANCH** | `` | `(ram, 0x586a8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x586a88` | **CALL** | `` | `(ram, 0x3302f0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x586a88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x586a94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 87 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586a58 | — |
| block_1 | BlockNode | B1 | 0x586a8c | — |
| block_2 | BlockNode | B2 | 0x586a80 | — |
| stmt_0 | StmtNode | load | 0x586a68 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586a68 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x586a6c | 2 |
| expr_5 | ExprNode | None (ram, 0x331a80, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x586a70 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x586a70 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x586a74 | 5 |
| expr_11 | ExprNode | None (ram, 0x331a80, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x586a78 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x586a78 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x586a7c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x586a7c | 9 |
| expr_19 | ExprNode | None (ram, 0x586a8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x586a88 | 10 |
| expr_21 | ExprNode | None (ram, 0x3302f0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x586a88 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x586a94 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586a68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x586a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x586a6c | (ram, 0x331a80, 8)((register, 0x4000, 8)) |  | (ram, 0x331a80, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x586a70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x586a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x586a74 | (ram, 0x331a80, 8)((register, 0x4000, 8)) |  | (ram, 0x331a80, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x586a78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x586a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x586a7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x586a7c | if ((unique, 0x31600, 1)) goto (ram, 0x586a8c, 1) |  | (ram, 0x586a8c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x586a88 | (ram, 0x3302f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3302f0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x586a88 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x586a94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x586a58\n0x586a7c"]
    BB1["Block 1\n0x586a8c\n0x586a94"]
    BB2["Block 2\n0x586a80\n0x586a88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586a58 | 0x586a7c | 0 | 2 |
| 1 | 0x586a8c | 0x586a94 | 1 | 0 |
| 2 | 0x586a80 | 0x586a88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x586a58\n0x586a7f"]
    BB1["Block 1\n0x586a80\n0x586a8b"]
    BB2["Block 2\n0x586a8c\n0x586a97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586a58 | 0x586a7f | 10 |
| 1 | 0x586a80 | 0x586a8b | 3 |
| 2 | 0x586a8c | 0x586a97 | 3 |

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
| call_arg | callee: (ram, 0x331a80, 8) |
| call_arg | callee: (ram, 0x331a80, 8) |
| call_arg | callee: (ram, 0x3302f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEStreamThread["~CAEStreamThread"]
    _CAEStreamThread_caller["~CAEStreamThread"]
    _CAEStreamThread_caller --> _CAEStreamThread
    OS_MutexDelete_callee["OS_MutexDelete"]
    _CAEStreamThread -->|"call"| OS_MutexDelete_callee
    OS_MutexDelete_callee["OS_MutexDelete"]
    _CAEStreamThread -->|"call"| OS_MutexDelete_callee
    OS_SemaphoreDelete_callee["OS_SemaphoreDelete"]
    _CAEStreamThread -->|"call"| OS_SemaphoreDelete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEStreamThread` | `CAEStreamThread` | `0x31cae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexDelete` | `—` | `0x331a80` | `0x586a6c` | No | Yes | OS_MutexDelete |
| `OS_MutexDelete` | `—` | `0x331a80` | `0x586a74` | No | Yes | OS_MutexDelete |
| `OS_SemaphoreDelete` | `—` | `0x3302f0` | `0x586a88` | No | Yes | OS_SemaphoreDelete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f620` | — | — | DATA | No | Yes |
| `0x31caec` | CAEStreamThread::~CAEStreamThread | CAEStreamThread | COMPUTED_CALL | Yes | Yes |
| `0x876f20` | — | — | INDIRECTION | No | Yes |
| `0x8c9900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamThread::~CAEStreamThread | CAEStreamThread | WRITE | Yes | Yes |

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

