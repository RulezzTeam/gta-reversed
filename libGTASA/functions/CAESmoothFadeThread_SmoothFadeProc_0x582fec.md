# Function: `SmoothFadeProc`

> **Qualified Name:** `CAESmoothFadeThread::SmoothFadeProc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582fec` |
| **Signature** | `DWORD SmoothFadeProc(LPVOID param)` |
| **Return Type** | `typedef DWORD uint` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x582fec` .. `0x58302b` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:347
DWARF DIE: 8ef4c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582fec
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: DWORD SmoothFadeProc(LPVOID param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x58302c | CAESmoothFadeThread
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * TYPE: char | char
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:347
   DWARF DIE: 8ef4c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

DWORD CAESmoothFadeThread::SmoothFadeProc(LPVOID param)

{
  char cVar1;
  
                    /* Unresolved local var: CAESmoothFadeThread * _this@[???] */
  cVar1 = *(char *)((long)param + 0xa09);
  while (cVar1 != '\0') {
    Service(param);
    OS_ThreadSleep(1000);
    cVar1 = *(char *)((long)param + 0xa09);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582ffc` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (const, 0xa09, 8)` | Integer addition |
| 1 | `0x582ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x582ffc` | **CAST** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x582ffc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 4 | `0x583000` | **INT_NOTEQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x583000` | **CBRANCH** | `` | `(ram, 0x58301c, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 6 | `0x583000` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x583008` | **CALL** | `` | `(ram, 0x58302c, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x583010` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x3e8, 4)` | Direct function call |
| 9 | `0x583014` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0xa09, 8)` | Integer addition |
| 10 | `0x583014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x583014` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x583014` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 13 | `0x583028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x583028` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 20 | 105 | 85 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 18 | 105 | 87 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 29 | 105 | 76 |
| param | (register, 0x4000, 8) | ? | — | 24 | 108 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef LPVOID void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x583000 | INT_NOTEQUAL@0x583000 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582fec | — |
| block_1 | BlockNode | B1 | 0x583000 | — |
| block_2 | BlockNode | B2 | 0x583004 | — |
| block_3 | BlockNode | B3 | 0x58301c | — |
| stmt_0 | StmtNode | assignment | 0x582ffc | 0 |
| expr_1 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (const, 0xa09, 8) | — | — |
| stmt_2 | StmtNode | load | 0x582ffc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x582ffc | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x582ffc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583000 | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x583000 | 5 |
| expr_11 | ExprNode | None (ram, 0x58301c, 1), (unique, 0x10000013, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x583000 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x583008 | 7 |
| expr_15 | ExprNode | None (ram, 0x58302c, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x583010 | 8 |
| expr_17 | ExprNode | None (ram, 0x322b90, 8), (const, 0x3e8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x583014 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0xa09, 8) | — | — |
| stmt_20 | StmtNode | load | 0x583014 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583014 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x583014 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_26 | StmtNode | return | 0x583028 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x583028 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582ffc | (unique, 0x1000001c, 8) = (unique, 0x10000014, 8) + (const, 0xa09, 8) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (const, 0xa09, 8) | exact |
| 1 | 0x582ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x582ffc | (unique, 0x10000014, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x582ffc | (unique, 0xbc00, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001c, 8) | inferred |
| 4 | 0x583000 | (unique, 0x10000013, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000013, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x583000 | if ((unique, 0x10000013, 1)) goto (ram, 0x58301c, 1) |  | (ram, 0x58301c, 1), (unique, 0x10000013, 1) | inferred |
| 6 | 0x583000 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 7 | 0x583008 | (ram, 0x58302c, 8)((register, 0x4000, 8)) |  | (ram, 0x58302c, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x583010 | (ram, 0x322b90, 8)((const, 0x3e8, 4)) |  | (ram, 0x322b90, 8), (const, 0x3e8, 4) | inferred |
| 9 | 0x583014 | (unique, 0x1000002c, 8) = (unique, 0x10000024, 8) + (const, 0xa09, 8) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0xa09, 8) | exact |
| 10 | 0x583014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x583014 | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x583014 | (unique, 0xbc00, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8) | inferred |
| 13 | 0x583028 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x583028 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x582fec\n0x583000"]
    BB1["Block 1\n0x583000\n0x583000"]
    BB2["Block 2\n0x583004\n0x583018"]
    BB3["Block 3\n0x58301c\n0x583028"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582fec | 0x583000 | 0 | 1 |
| 1 | 0x583000 | 0x583000 | 2 | 2 |
| 2 | 0x583004 | 0x583018 | 1 | 1 |
| 3 | 0x58301c | 0x583028 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x582fec\n0x583003"]
    BB1["Block 1\n0x583004\n0x58301b"]
    BB2["Block 2\n0x58301c\n0x58302b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582fec | 0x583003 | 6 |
| 1 | 0x583004 | 0x58301b | 6 |
| 2 | 0x58301c | 0x58302b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef LPVOID void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58302c, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SmoothFadeProc["SmoothFadeProc"]
    Service_callee["Service"]
    SmoothFadeProc -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    SmoothFadeProc -->|"call"| OS_ThreadSleep_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAESmoothFadeThread` | `0x58302c` | `0x583008` | No | No |  |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x583010` | No | Yes | OS_ThreadSleep |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876c58` | — | — | INDIRECTION | No | Yes |
| `0x8c8dd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESmoothFadeThread::SmoothFadeProc | CAESmoothFadeThread | WRITE | Yes | Yes |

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

