# Function: `GetCurrentRadioStationID`

> **Qualified Name:** `CAERadioTrackManager::GetCurrentRadioStationID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f5a0` |
| **Signature** | `Int8 GetCurrentRadioStationID(CAERadioTrackManager * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x57f5a0` .. `0x57f5b3` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1334
DWARF DIE: 8e2105
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int8 GetCurrentRadioStationID(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f5a0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int8 GetCurrentRadioStationID(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char | char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* AERadioTrackManager.cpp:1334
   DWARF DIE: 8e2105
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int8 GetCurrentRadioStationID(CAERadioTrackManager * this) */

Int8 __thiscall CAERadioTrackManager::GetCurrentRadioStationID(CAERadioTrackManager *this)

{
  char cVar1;
  char cVar2;
  
  cVar2 = (this->m_ActiveSettings).StationID;
  cVar1 = '\r';
  if (cVar2 != -1) {
    cVar1 = cVar2;
  }
  return cVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x57f5a0` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57f5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000005, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57f5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 4 | `0x57f5ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x57f5ac` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 6 | `0x57f5ac` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000001d, 1), (unique, 0x1000001e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x57f5ac` | **COPY** | `(unique, 0x1000001d, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 8 | `0x57f5ac` | **COPY** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 9 | `0x57f5b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x57f5b0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 1 | 37 | 36 |
| cVar1 | (unique, 0x3b200, 1) | ? | — | 21 | 31 | 10 |
| cVar1 | (unique, 0x1000001d, 1) | ? | — | 31 | 36 | 5 |
| cVar1 | (unique, 0x1000001e, 1) | ? | — | 31 | 37 | 6 |
| this | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x3b200, 1) | 0x57f5ac | COPY@0x57f5b0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f5a0 | — |
| block_1 | BlockNode | B1 | 0x57f5ac | — |
| block_2 | BlockNode | B2 | 0x57f5ac | — |
| stmt_0 | StmtNode | load | 0x57f5a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f5a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57f5a0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000005, 8), (const, 0x25, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57f5a8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x57f5ac | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57f5ac | 5 |
| expr_11 | ExprNode | (register, 0x4048, 1) (const, 0xd, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f5ac | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000001d, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57f5ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 1) (register, 0x4048, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57f5ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | return | 0x57f5b0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f5b0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (unique, 0x3b200, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f5a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x57f5a0 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 2 | 0x57f5a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000005, 8), (const, 0x25, 8) | inferred |
| 3 | 0x57f5a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 4 | 0x57f5ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x57f5ac | (register, 0x4048, 1) = copy((const, 0xd, 1)) | (register, 0x4048, 1) | (const, 0xd, 1) | inferred |
| 6 | 0x57f5ac | (unique, 0x3b200, 1) = phi((unique, 0x1000001d, 1), (unique, 0x1000001e, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000001d, 1), (unique, 0x1000001e, 1) | inferred |
| 7 | 0x57f5ac | (unique, 0x1000001d, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000001d, 1) | (register, 0x4048, 1) | inferred |
| 8 | 0x57f5ac | (unique, 0x1000001e, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x57f5b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x57f5b0 | (register, 0x4000, 1) = copy((unique, 0x3b200, 1)) | (register, 0x4000, 1) | (unique, 0x3b200, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57f5a0\n0x57f5ac"]
    BB1["Block 1\n0x57f5ac\n0x57f5ac"]
    BB2["Block 2\n0x57f5ac\n0x57f5b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f5a0 | 0x57f5ac | 0 | 2 |
| 1 | 0x57f5ac | 0x57f5ac | 1 | 1 |
| 2 | 0x57f5ac | 0x57f5b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57f5a0\n0x57f5b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f5a0 | 0x57f5b3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentRadioStationID["GetCurrentRadioStationID"]
    GetCurrentRadioStationID_caller["GetCurrentRadioStationID"]
    GetCurrentRadioStationID_caller --> GetCurrentRadioStationID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentRadioStationID` | `CAERadioTrackManager` | `0x31a360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e260` | — | — | DATA | No | Yes |
| `0x31a36c` | CAERadioTrackManager::GetCurrentRadioStationID | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876b38` | — | — | INDIRECTION | No | Yes |
| `0x8c8940` | — | — | DATA | No | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

