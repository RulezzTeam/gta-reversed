# Function: `CAESmoothFadeThread`

> **Qualified Name:** `CAESmoothFadeThread::CAESmoothFadeThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582c74` |
| **Signature** | `void CAESmoothFadeThread(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x582c74` .. `0x582c8b` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:26
DWARF DIE: 8eee0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAESmoothFadeThread(CAESmoothFadeThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582c74
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void CAESmoothFadeThread(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:26
   DWARF DIE: 8eee0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAESmoothFadeThread(CAESmoothFadeThread * this) */

void __thiscall CAESmoothFadeThread::CAESmoothFadeThread(CAESmoothFadeThread *this)

{
  this->m_Thread = (OSThreadHandle)0x0;
  this->m_currentTime = 0;
  this->m_nSmoothFades = 0;
  this->m_lastRequest = 0;
  this->m_bInitialised = false;
  this->m_bActive = false;
  this->m_numRequests = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x582c74` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x582c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x582c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x582c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x582c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x582c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x582c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa0c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x582c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x582c84` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x582c84` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0xa09, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x582c84` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0xa0a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x582c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x582c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x582c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 26 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582c74 | — |
| stmt_0 | StmtNode | store | 0x582c74 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582c74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x582c78 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x582c78 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x582c7c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x582c7c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x582c80 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x582c80 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa0c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x582c84 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x582c84 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0xa08, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x582c84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0xa09, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x582c84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0xa0a, 8) | — | — |
| stmt_24 | StmtNode | store | 0x582c84 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x582c84 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | return | 0x582c88 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582c74 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x582c74 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x582c78 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x582c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 4 | 0x582c7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x582c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 6 | 0x582c80 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 7 | 0x582c80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa0c, 8) | inferred |
| 8 | 0x582c84 | *((unique, 0x10000028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | exact |
| 9 | 0x582c84 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 10 | 0x582c84 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0xa09, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0xa09, 8) | inferred |
| 11 | 0x582c84 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0a, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0xa0a, 8) | inferred |
| 12 | 0x582c84 | *((unique, 0x10000030, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | exact |
| 13 | 0x582c84 | *((unique, 0x10000038, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 2) | exact |
| 14 | 0x582c88 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x582c74\n0x582c88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582c74 | 0x582c88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x582c74\n0x582c8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582c74 | 0x582c8b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAESmoothFadeThread["CAESmoothFadeThread"]
    CAESmoothFadeThread_caller["CAESmoothFadeThread"]
    CAESmoothFadeThread_caller --> CAESmoothFadeThread
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAESmoothFadeThread` | `CAESmoothFadeThread` | `0x3242a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943200` | — | — | DATA | No | Yes |
| `0x3242ac` | CAESmoothFadeThread::CAESmoothFadeThread | CAESmoothFadeThread | COMPUTED_CALL | Yes | Yes |
| `0x876c08` | — | — | INDIRECTION | No | Yes |
| `0x8c8cd0` | — | — | DATA | No | Yes |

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

