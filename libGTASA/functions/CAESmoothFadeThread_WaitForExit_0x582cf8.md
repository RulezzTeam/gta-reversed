# Function: `WaitForExit`

> **Qualified Name:** `CAESmoothFadeThread::WaitForExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582cf8` |
| **Signature** | `void WaitForExit(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x582cf8` .. `0x582d07` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:104
DWARF DIE: 8eef4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void WaitForExit(CAESmoothFadeThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582cf8
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void WaitForExit(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadWait @ 0x3262f0 | (global)
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:104
   DWARF DIE: 8eef4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void WaitForExit(CAESmoothFadeThread * this) */

void __thiscall CAESmoothFadeThread::WaitForExit(CAESmoothFadeThread *this)

{
  if (this->m_Thread != (OSThreadHandle)0x0) {
    OS_ThreadWait(this->m_Thread);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582cf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x582cf8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x582cfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x582cfc` | **CBRANCH** | `` | `(ram, 0x582d04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x582d00` | **CALL** | `` | `(ram, 0x3262f0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x582d00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x582d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAESmoothFadeThread * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582cf8 | — |
| block_1 | BlockNode | B1 | 0x582d04 | — |
| block_2 | BlockNode | B2 | 0x582d00 | — |
| stmt_0 | StmtNode | load | 0x582cf8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582cf8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x582cfc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x582cfc | 3 |
| expr_7 | ExprNode | None (ram, 0x582d04, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x582d00 | 4 |
| expr_9 | ExprNode | None (ram, 0x3262f0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x582d00 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x582d04 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582cf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x582cf8 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x582cfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x582cfc | if ((unique, 0x31600, 1)) goto (ram, 0x582d04, 1) |  | (ram, 0x582d04, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x582d00 | (ram, 0x3262f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262f0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x582d00 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x582d04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x582cf8\n0x582cfc"]
    BB1["Block 1\n0x582d04\n0x582d04"]
    BB2["Block 2\n0x582d00\n0x582d00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582cf8 | 0x582cfc | 0 | 2 |
| 1 | 0x582d04 | 0x582d04 | 1 | 0 |
| 2 | 0x582d00 | 0x582d00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x582cf8\n0x582cff"]
    BB1["Block 1\n0x582d00\n0x582d03"]
    BB2["Block 2\n0x582d04\n0x582d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582cf8 | 0x582cff | 2 |
| 1 | 0x582d00 | 0x582d03 | 1 |
| 2 | 0x582d04 | 0x582d07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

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
| `WaitForExit` | `CAESmoothFadeThread` | `0x31c050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadWait` | `—` | `0x3262f0` | `0x582d00` | No | Yes | OS_ThreadWait |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0d8` | — | — | DATA | No | Yes |
| `0x31c05c` | CAESmoothFadeThread::WaitForExit | CAESmoothFadeThread | COMPUTED_CALL | Yes | Yes |
| `0x876c38` | — | — | INDIRECTION | No | Yes |
| `0x8c8d60` | — | — | DATA | No | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

