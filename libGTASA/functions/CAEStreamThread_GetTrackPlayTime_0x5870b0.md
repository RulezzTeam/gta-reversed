# Function: `GetTrackPlayTime`

> **Qualified Name:** `CAEStreamThread::GetTrackPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5870b0` |
| **Signature** | `long GetTrackPlayTime(CAEStreamThread * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5870b0` .. `0x5870d3` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:476
DWARF DIE: 9014b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: long GetTrackPlayTime(CAEStreamThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5870b0
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: long GetTrackPlayTime(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CAEStreamThread * | CAEStreamThread
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:476
   DWARF DIE: 9014b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: long GetTrackPlayTime(CAEStreamThread * this) */

long __thiscall CAEStreamThread::GetTrackPlayTime(CAEStreamThread *this)

{
  uint uVar1;
  
  if ((this->m_bInvalidTrack == false) && (this->m_pStreamingChannel != (CAEStreamingChannel *)0x0))
  {
                    /* WARNING: Could not recover jumptable at 0x005870d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[4])();
    return (ulong)uVar1;
  }
  return -8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5870b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5870b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5870b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x5870b4` | **CBRANCH** | `` | `(ram, 0x5870c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5870b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xfffffffffffffff8, 8)` | Direct copy/assignment of a value |
| 5 | `0x5870bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x5870c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5870c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5870c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5870c4` | **CBRANCH** | `` | `(ram, 0x5870b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5870c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 11 | `0x5870c8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5870c8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5870cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5870cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5870d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x5870d0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x5870d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x5870d0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 18 | 28 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEStreamThread * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5870b0 | — |
| block_1 | BlockNode | B1 | 0x5870c0 | — |
| block_2 | BlockNode | B2 | 0x5870c8 | — |
| block_3 | BlockNode | B3 | 0x5870b8 | — |
| stmt_0 | StmtNode | load | 0x5870b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5870b0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5870b4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5870b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5870c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5870b8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5870bc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5870c0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5870c0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5870c4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5870c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5870b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5870c8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5870c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5870c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5870cc | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5870cc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5870d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5870d0 | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5870d0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5870d0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5870b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5870b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 2 | 0x5870b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5870b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5870c0, 1) |  | (ram, 0x5870c0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5870b8 | (register, 0x4000, 8) = copy((const, 0xfffffffffffffff8, 8)) | (register, 0x4000, 8) | (const, 0xfffffffffffffff8, 8) | inferred |
| 5 | 0x5870bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x5870c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5870c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x5870c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5870c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5870b8, 1) |  | (ram, 0x5870b8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5870c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 11 | 0x5870c8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5870c8 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5870cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5870cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5870d0 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 16 | 0x5870d0 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 17 | 0x5870d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x5870d0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5870b0\n0x5870b4"]
    BB1["Block 1\n0x5870c0\n0x5870c4"]
    BB2["Block 2\n0x5870c8\n0x5870d0"]
    BB3["Block 3\n0x5870b8\n0x5870bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5870b0 | 0x5870b4 | 0 | 2 |
| 1 | 0x5870c0 | 0x5870c4 | 1 | 2 |
| 2 | 0x5870c8 | 0x5870d0 | 1 | 0 |
| 3 | 0x5870b8 | 0x5870bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5870b0\n0x5870b7"]
    BB1["Block 1\n0x5870b8\n0x5870bf"]
    BB2["Block 2\n0x5870c0\n0x5870c7"]
    BB3["Block 3\n0x5870c8\n0x5870d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5870b0 | 0x5870b7 | 2 |
| 1 | 0x5870b8 | 0x5870bf | 2 |
| 2 | 0x5870c0 | 0x5870c7 | 2 |
| 3 | 0x5870c8 | 0x5870d3 | 3 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTrackPlayTime["GetTrackPlayTime"]
    GetTrackPlayTime_caller["GetTrackPlayTime"]
    GetTrackPlayTime_caller --> GetTrackPlayTime
    None_callee[""]
    GetTrackPlayTime --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTrackPlayTime` | `CAEStreamThread` | `0x328250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x5870d0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451d8` | — | — | DATA | No | Yes |
| `0x32825c` | CAEStreamThread::GetTrackPlayTime | CAEStreamThread | COMPUTED_CALL | Yes | Yes |
| `0x876f80` | — | — | INDIRECTION | No | Yes |
| `0x8c9a70` | — | — | DATA | No | Yes |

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

