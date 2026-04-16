# Function: `Resume`

> **Qualified Name:** `CAEStreamThread::Resume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586ca4` |
| **Signature** | `void Resume(CAEStreamThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x586ca4` .. `0x586cab` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:144
DWARF DIE: 90128e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Resume(CAEStreamThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586ca4
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void Resume(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: CAEStreamThread * | CAEStreamThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:144
   DWARF DIE: 90128e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Resume(CAEStreamThread * this) */

void __thiscall CAEStreamThread::Resume(CAEStreamThread *this)

{
  OS_MutexRelease(this->m_pauseMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x586ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x586ca8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x586ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586ca4 | — |
| stmt_0 | StmtNode | load | 0x586ca4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586ca4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x586ca8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x586ca8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x586ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x586ca8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x586ca8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x586ca4\n0x586ca8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586ca4 | 0x586ca8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x586ca4\n0x586cab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586ca4 | 0x586cab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Resume["Resume"]
    OS_MutexRelease_callee["OS_MutexRelease"]
    Resume -->|"call"| OS_MutexRelease_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x586ca8` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876f50` | — | — | INDIRECTION | No | Yes |
| `0x8c99b0` | — | — | DATA | No | Yes |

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

