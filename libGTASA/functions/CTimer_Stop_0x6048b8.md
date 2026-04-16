# Function: `Stop`

> **Qualified Name:** `CTimer::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6048b8` |
| **Signature** | `void Stop(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6048b8` .. `0x604917` |

## Function Metadata

**Comment:**

Timer.cpp:455
DWARF DIE: aaf9e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6048b8
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Stop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Timer.cpp:455
   DWARF DIE: aaf9e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimer::Stop(void)

{
  m_snPPPPreviousTimeInMilliseconds = m_snTimeInMilliseconds;
  m_snPPPreviousTimeInMilliseconds = m_snTimeInMilliseconds;
  m_snPPreviousTimeInMilliseconds = m_snTimeInMilliseconds;
  m_snPreviousTimeInMilliseconds = m_snTimeInMilliseconds;
  gTimerRunning = 0;
  m_snPreviousTimeInMillisecondsNonClipped = m_snTimeInMillisecondsNonClipped;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6048cc` | **COPY** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6048d8` | **COPY** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2 | `0x6048e4` | **COPY** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x6048f0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x604900` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x604910` | **COPY** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc55c, 4)` | Direct copy/assignment of a value |
| 6 | `0x604914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x604914` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1)` | Direct copy/assignment of a value |
| 8 | `0x604914` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9 | `0x604914` | **COPY** | `(ram, 0xcdc55c, 4)` | `(ram, 0xcdc55c, 4)` | Direct copy/assignment of a value |
| 10 | `0x604914` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 11 | `0x604914` | **COPY** | `(ram, 0xcdc568, 4)` | `(ram, 0xcdc568, 4)` | Direct copy/assignment of a value |
| 12 | `0x604914` | **COPY** | `(ram, 0xcdc56c, 4)` | `(ram, 0xcdc56c, 4)` | Direct copy/assignment of a value |
| 13 | `0x604914` | **COPY** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4)` | Direct copy/assignment of a value |
| 14 | `0x604914` | **COPY** | `(ram, 0xcdc574, 4)` | `(ram, 0xcdc574, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6048b8 | — |
| stmt_0 | StmtNode | assignment | 0x6048cc | 0 |
| expr_1 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6048d8 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6048e4 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6048f0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x604900 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc5ac, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x604910 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc55c, 4) | — | — |
| stmt_12 | StmtNode | return | 0x604914 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x604914 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x604914 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x604914 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc55c, 4) (ram, 0xcdc55c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x604914 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x604914 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc568, 4) (ram, 0xcdc568, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x604914 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc56c, 4) (ram, 0xcdc56c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x604914 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x604914 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc574, 4) (ram, 0xcdc574, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6048cc | (ram, 0xcdc570, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6048d8 | (ram, 0xcdc56c, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc558, 4) | inferred |
| 2 | 0x6048e4 | (ram, 0xcdc568, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x6048f0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x604900 | (ram, 0xcdc5ac, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc5ac, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x604910 | (ram, 0xcdc574, 4) = copy((ram, 0xcdc55c, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc55c, 4) | inferred |
| 6 | 0x604914 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x604914 | (ram, 0xcdc5ac, 1) = copy((ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1) | inferred |
| 8 | 0x604914 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 9 | 0x604914 | (ram, 0xcdc55c, 4) = copy((ram, 0xcdc55c, 4)) | (ram, 0xcdc55c, 4) | (ram, 0xcdc55c, 4) | inferred |
| 10 | 0x604914 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 11 | 0x604914 | (ram, 0xcdc568, 4) = copy((ram, 0xcdc568, 4)) | (ram, 0xcdc568, 4) | (ram, 0xcdc568, 4) | inferred |
| 12 | 0x604914 | (ram, 0xcdc56c, 4) = copy((ram, 0xcdc56c, 4)) | (ram, 0xcdc56c, 4) | (ram, 0xcdc56c, 4) | inferred |
| 13 | 0x604914 | (ram, 0xcdc570, 4) = copy((ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4) | inferred |
| 14 | 0x604914 | (ram, 0xcdc574, 4) = copy((ram, 0xcdc574, 4)) | (ram, 0xcdc574, 4) | (ram, 0xcdc574, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6048b8\n0x604914"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6048b8 | 0x604914 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6048b8\n0x604917"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6048b8 | 0x604917 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    Stop_caller["Stop"]
    Stop_caller --> Stop
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Stop` | `CTimer` | `0x31f1d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940998` | — | — | DATA | No | Yes |
| `0x31f1dc` | CTimer::Stop | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x879a10` | — | — | INDIRECTION | No | Yes |
| `0x8d4928` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTimer::Stop | CTimer | DATA | Yes | Yes |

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

