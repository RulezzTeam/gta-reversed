# Function: `Stop`

> **Qualified Name:** `CAEStreamThread::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586c4c` |
| **Signature** | `void Stop(CAEStreamThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x586c4c` .. `0x586c9b` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:120
DWARF DIE: 901240
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Stop(CAEStreamThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586c4c
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void Stop(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEMP3TrackLoader @ 0x32f390 | CAEMP3TrackLoader
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: OS_ThreadClose @ 0x32afb0 | (global)
 * TYPE: CAEStreamThread * | CAEStreamThread
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:120
   DWARF DIE: 901240
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Stop(CAEStreamThread * this) */

void __thiscall CAEStreamThread::Stop(CAEStreamThread *this)

{
  CAEMP3TrackLoader *this_00;
  
  this->m_bActive = false;
  if ((this->m_bInitialised != false) &&
     (this_00 = this->m_pTrackLoader, this_00 != (CAEMP3TrackLoader *)0x0)) {
    CAEMP3TrackLoader::~CAEMP3TrackLoader(this_00);
    operator_delete(this_00);
  }
  this->m_bInitialised = false;
  OS_ThreadClose(this->m_thread);
  this->m_thread = (OSThreadHandle)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586c5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x586c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x586c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x586c60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x586c64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x586c64` | **CBRANCH** | `` | `(ram, 0x586c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x586c68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x586c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x586c6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x586c6c` | **CBRANCH** | `` | `(ram, 0x586c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x586c74` | **CALL** | `` | `(ram, 0x32f390, 8), (register, 0x40a0, 8)` | Direct function call |
| 11 | `0x586c7c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x586c80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 13 | `0x586c80` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x586c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x586c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x586c88` | **CALL** | `` | `(ram, 0x32afb0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x586c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x586c8c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x586c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 124 | 129 | 5 |
| this_00 | (register, 0x40a0, 8) | ? | — | 30 | 38 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586c4c | — |
| block_1 | BlockNode | B1 | 0x586c68 | — |
| block_2 | BlockNode | B2 | 0x586c70 | — |
| block_3 | BlockNode | B3 | 0x586c80 | — |
| stmt_0 | StmtNode | load | 0x586c5c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586c5c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x586c60 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x586c60 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x586c64 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x586c64 | 5 |
| expr_11 | ExprNode | None (ram, 0x586c80, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x586c68 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x586c68 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x586c6c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x586c6c | 9 |
| expr_19 | ExprNode | None (ram, 0x586c80, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x586c74 | 10 |
| expr_21 | ExprNode | None (ram, 0x32f390, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x586c7c | 11 |
| expr_23 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x586c80 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x586c80 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x586c84 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x586c84 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | call | 0x586c88 | 16 |
| expr_33 | ExprNode | None (ram, 0x32afb0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x586c8c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x586c8c | 18 |
| expr_37 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x586c98 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586c5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x586c5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x586c60 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x586c60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 4 | 0x586c64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x586c64 | if ((unique, 0x31500, 1)) goto (ram, 0x586c80, 1) |  | (ram, 0x586c80, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x586c68 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x586c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x586c6c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x586c6c | if ((unique, 0x31600, 1)) goto (ram, 0x586c80, 1) |  | (ram, 0x586c80, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x586c74 | (ram, 0x32f390, 8)((register, 0x40a0, 8)) |  | (ram, 0x32f390, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x586c7c | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x586c80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 13 | 0x586c80 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x586c84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x586c84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x586c88 | (ram, 0x32afb0, 8)((register, 0x4000, 8)) |  | (ram, 0x32afb0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x586c8c | *((unique, 0x10000045, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 8) | exact |
| 18 | 0x586c8c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x586c98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x586c4c\n0x586c64"]
    BB1["Block 1\n0x586c68\n0x586c6c"]
    BB2["Block 2\n0x586c70\n0x586c7c"]
    BB3["Block 3\n0x586c80\n0x586c98"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586c4c | 0x586c64 | 0 | 2 |
| 1 | 0x586c68 | 0x586c6c | 1 | 2 |
| 2 | 0x586c70 | 0x586c7c | 1 | 1 |
| 3 | 0x586c80 | 0x586c98 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x586c4c\n0x586c67"]
    BB1["Block 1\n0x586c68\n0x586c6f"]
    BB2["Block 2\n0x586c70\n0x586c7f"]
    BB3["Block 3\n0x586c80\n0x586c9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586c4c | 0x586c67 | 7 |
| 1 | 0x586c68 | 0x586c6f | 2 |
| 2 | 0x586c70 | 0x586c7f | 4 |
| 3 | 0x586c80 | 0x586c9b | 7 |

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
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f390, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32afb0, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    Stop_caller["Stop"]
    Stop_caller --> Stop
    _CAEMP3TrackLoader_callee["~CAEMP3TrackLoader"]
    Stop -->|"call"| _CAEMP3TrackLoader_callee
    operator_delete_callee["operator.delete"]
    Stop -->|"call"| operator_delete_callee
    OS_ThreadClose_callee["OS_ThreadClose"]
    Stop -->|"call"| OS_ThreadClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Stop` | `CAEStreamThread` | `0x32f030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x32f390` | `0x586c74` | No | Yes | ~CAEMP3TrackLoader |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x586c7c` | No | Yes | operator.delete |
| `OS_ThreadClose` | `—` | `0x32afb0` | `0x586c88` | No | Yes | OS_ThreadClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488c8` | — | — | DATA | No | Yes |
| `0x32f03c` | CAEStreamThread::Stop | CAEStreamThread | COMPUTED_CALL | Yes | Yes |
| `0x876f40` | — | — | INDIRECTION | No | Yes |
| `0x8c9978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamThread::Stop | CAEStreamThread | WRITE | Yes | Yes |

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

