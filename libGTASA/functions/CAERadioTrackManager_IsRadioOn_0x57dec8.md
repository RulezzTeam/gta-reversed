# Function: `IsRadioOn`

> **Qualified Name:** `CAERadioTrackManager::IsRadioOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57dec8` |
| **Signature** | `Bool8 IsRadioOn(CAERadioTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x57dec8` .. `0x57defb` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1209
DWARF DIE: 8e1569
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsRadioOn(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57dec8
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Bool8 IsRadioOn(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* AERadioTrackManager.cpp:1209
   DWARF DIE: 8e1569
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsRadioOn(CAERadioTrackManager * this) */

Bool8 __thiscall CAERadioTrackManager::IsRadioOn(CAERadioTrackManager *this)

{
  if ((((this->m_nRadioStatus == 7) && (this->m_bStationChangePending == '\0')) &&
      (this->m_nRetunesPending == 0)) && (this->m_nPreviousRetunesPending == 0)) {
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57dec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x57dec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57decc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 3 | `0x57ded0` | **CBRANCH** | `` | `(ram, 0x57deec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57ded4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000000f, 8)` | Load value from memory address |
| 5 | `0x57ded4` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57ded8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x57ded8` | **CBRANCH** | `` | `(ram, 0x57deec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57dedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x57dedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57dee0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x57dee0` | **CBRANCH** | `` | `(ram, 0x57deec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57dee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x57dee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57dee8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x57dee8` | **CBRANCH** | `` | `(ram, 0x57def4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x57def0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x57def0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x57def8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x57def8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 63 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57dec8 | — |
| block_1 | BlockNode | B1 | 0x57ded4 | — |
| block_2 | BlockNode | B2 | 0x57dedc | — |
| block_3 | BlockNode | B3 | 0x57dee4 | — |
| block_4 | BlockNode | B4 | 0x57def4 | — |
| block_5 | BlockNode | B5 | 0x57deec | — |
| stmt_0 | StmtNode | load | 0x57dec8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57dec8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57decc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x57ded0 | 3 |
| expr_7 | ExprNode | None (ram, 0x57deec, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x57ded4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000000f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57ded4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57ded8 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x57ded8 | 7 |
| expr_15 | ExprNode | None (ram, 0x57deec, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x57dedc | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57dedc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57dee0 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x57dee0 | 11 |
| expr_23 | ExprNode | None (ram, 0x57deec, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x57dee4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57dee4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57dee8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x57dee8 | 15 |
| expr_31 | ExprNode | None (ram, 0x57def4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x57def0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57def0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | return | 0x57def8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x57def8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57dec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x57dec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x57decc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 3 | 0x57ded0 | if ((register, 0x108, 1)) goto (ram, 0x57deec, 1) |  | (ram, 0x57deec, 1), (register, 0x108, 1) | inferred |
| 4 | 0x57ded4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000000f, 8) | exact |
| 5 | 0x57ded4 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x57ded8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x57ded8 | if ((unique, 0x31300, 1)) goto (ram, 0x57deec, 1) |  | (ram, 0x57deec, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x57dedc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x57dedc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 10 | 0x57dee0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x57dee0 | if ((unique, 0x31300, 1)) goto (ram, 0x57deec, 1) |  | (ram, 0x57deec, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x57dee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x57dee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 14 | 0x57dee8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x57dee8 | if ((unique, 0x31500, 1)) goto (ram, 0x57def4, 1) |  | (ram, 0x57def4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x57def0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x57def0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x57def8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x57def8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x57dec8\n0x57ded0"]
    BB1["Block 1\n0x57ded4\n0x57ded8"]
    BB2["Block 2\n0x57dedc\n0x57dee0"]
    BB3["Block 3\n0x57dee4\n0x57dee8"]
    BB4["Block 4\n0x57def4\n0x57def8"]
    BB5["Block 5\n0x57deec\n0x57def0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57dec8 | 0x57ded0 | 0 | 2 |
| 1 | 0x57ded4 | 0x57ded8 | 1 | 2 |
| 2 | 0x57dedc | 0x57dee0 | 1 | 2 |
| 3 | 0x57dee4 | 0x57dee8 | 1 | 2 |
| 4 | 0x57def4 | 0x57def8 | 1 | 0 |
| 5 | 0x57deec | 0x57def0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x57dec8\n0x57ded3"]
    BB1["Block 1\n0x57ded4\n0x57dedb"]
    BB2["Block 2\n0x57dedc\n0x57dee3"]
    BB3["Block 3\n0x57dee4\n0x57deeb"]
    BB4["Block 4\n0x57deec\n0x57def3"]
    BB5["Block 5\n0x57def4\n0x57defb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57dec8 | 0x57ded3 | 3 |
| 1 | 0x57ded4 | 0x57dedb | 2 |
| 2 | 0x57dedc | 0x57dee3 | 2 |
| 3 | 0x57dee4 | 0x57deeb | 2 |
| 4 | 0x57deec | 0x57def3 | 2 |
| 5 | 0x57def4 | 0x57defb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRadioOn["IsRadioOn"]
    IsRadioOn_caller["IsRadioOn"]
    IsRadioOn_caller --> IsRadioOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b00` | — | — | DATA | No | Yes |
| `0x3254ac` | CAERadioTrackManager::IsRadioOn | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876ac0` | — | — | INDIRECTION | No | Yes |
| `0x8c8788` | — | — | DATA | No | Yes |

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

