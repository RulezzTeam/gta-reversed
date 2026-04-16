# Function: `GetIsTimeInRange`

> **Qualified Name:** `CClock::GetIsTimeInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2054` |
| **Signature** | `bool GetIsTimeInRange(uint8 nStartHour, uint8 nEndHour)` |
| **Return Type** | `bool` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5c2054` .. `0x5c20a3` |

## Function Metadata

**Comment:**

Clock.cpp:163
DWARF DIE: 9890c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c2054
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: bool GetIsTimeInRange(uint8 nStartHour, uint8 nEndHour)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Clock.cpp:163
   DWARF DIE: 9890c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CClock::GetIsTimeInRange(uint8 nStartHour,uint8 nEndHour)

{
  if (nEndHour < nStartHour) {
    if ((nStartHour <= ms_nGameClockHours) || (ms_nGameClockHours < nEndHour)) {
      return true;
    }
  }
  else if ((nStartHour <= ms_nGameClockHours) && (ms_nGameClockHours < nEndHour)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2068` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 1), (register, 0x4000, 1)` | Unsigned integer less-than (<) |
| 1 | `0x5c2068` | **CBRANCH** | `` | `(ram, 0x5c2084, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5c206c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 1), (ram, 0xcbbc1a, 1)` | Unsigned integer less-than-or-equal (<=) |
| 3 | `0x5c2074` | **CBRANCH** | `` | `(ram, 0x5c2080, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5c2078` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcbbc1a, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 5 | `0x5c207c` | **CBRANCH** | `` | `(ram, 0x5c209c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5c2080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5c2080` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x5c2080` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 9 | `0x5c2084` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 1), (ram, 0xcbbc1a, 1)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x5c2088` | **CBRANCH** | `` | `(ram, 0x5c209c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5c208c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcbbc1a, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 12 | `0x5c2090` | **CBRANCH** | `` | `(ram, 0x5c209c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5c2098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5c2098` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x5c2098` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 16 | `0x5c20a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5c20a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x5c20a0` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nEndHour | (register, 0x4008, 1) | ? | — | 22 | 78 | 56 |
| nStartHour | (register, 0x4000, 1) | ? | — | 22 | 63 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nEndHour | typedef uint8 uchar | 1 |
| nStartHour | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nStartHour | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c2054 | — |
| block_1 | BlockNode | B1 | 0x5c2084 | — |
| block_2 | BlockNode | B2 | 0x5c208c | — |
| block_3 | BlockNode | B3 | 0x5c2094 | — |
| block_4 | BlockNode | B4 | 0x5c206c | — |
| block_5 | BlockNode | B5 | 0x5c2078 | — |
| block_6 | BlockNode | B6 | 0x5c209c | — |
| block_7 | BlockNode | B7 | 0x5c2080 | — |
| stmt_0 | StmtNode | assignment | 0x5c2068 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5c2068 | 1 |
| expr_3 | ExprNode | None (ram, 0x5c2084, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c206c | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (register, 0x4000, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5c2074 | 3 |
| expr_7 | ExprNode | None (ram, 0x5c2080, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c2078 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (ram, 0xcbbc1a, 1), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5c207c | 5 |
| expr_11 | ExprNode | None (ram, 0x5c209c, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5c2080 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c2080 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c2080 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c2084 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (register, 0x4000, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5c2088 | 10 |
| expr_21 | ExprNode | None (ram, 0x5c209c, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c208c | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (ram, 0xcbbc1a, 1), (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5c2090 | 12 |
| expr_25 | ExprNode | None (ram, 0x5c209c, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | return | 0x5c2098 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c2098 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c2098 | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5c20a0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c20a0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c20a0 | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c2068 | (unique, 0x2000, 1) = int_less((register, 0x4008, 1), (register, 0x4000, 1)) | (unique, 0x2000, 1) | (register, 0x4008, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x5c2068 | if ((unique, 0x2000, 1)) goto (ram, 0x5c2084, 1) |  | (ram, 0x5c2084, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x5c206c | (register, 0x105, 1) = int_lessequal((register, 0x4000, 1), (ram, 0xcbbc1a, 1)) | (register, 0x105, 1) | (register, 0x4000, 1), (ram, 0xcbbc1a, 1) | inferred |
| 3 | 0x5c2074 | if ((register, 0x105, 1)) goto (ram, 0x5c2080, 1) |  | (ram, 0x5c2080, 1), (register, 0x105, 1) | inferred |
| 4 | 0x5c2078 | (register, 0x105, 1) = int_less((ram, 0xcbbc1a, 1), (register, 0x4008, 1)) | (register, 0x105, 1) | (ram, 0xcbbc1a, 1), (register, 0x4008, 1) | inferred |
| 5 | 0x5c207c | if ((register, 0x105, 1)) goto (ram, 0x5c209c, 1) |  | (ram, 0x5c209c, 1), (register, 0x105, 1) | inferred |
| 6 | 0x5c2080 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5c2080 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x5c2080 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 9 | 0x5c2084 | (register, 0x105, 1) = int_lessequal((register, 0x4000, 1), (ram, 0xcbbc1a, 1)) | (register, 0x105, 1) | (register, 0x4000, 1), (ram, 0xcbbc1a, 1) | inferred |
| 10 | 0x5c2088 | if ((register, 0x105, 1)) goto (ram, 0x5c209c, 1) |  | (ram, 0x5c209c, 1), (register, 0x105, 1) | inferred |
| 11 | 0x5c208c | (register, 0x105, 1) = int_less((ram, 0xcbbc1a, 1), (register, 0x4008, 1)) | (register, 0x105, 1) | (ram, 0xcbbc1a, 1), (register, 0x4008, 1) | inferred |
| 12 | 0x5c2090 | if ((register, 0x105, 1)) goto (ram, 0x5c209c, 1) |  | (ram, 0x5c209c, 1), (register, 0x105, 1) | inferred |
| 13 | 0x5c2098 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5c2098 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x5c2098 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 16 | 0x5c20a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5c20a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x5c20a0 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2054\n0x5c2068"]
    BB1["Block 1\n0x5c2084\n0x5c2088"]
    BB2["Block 2\n0x5c208c\n0x5c2090"]
    BB3["Block 3\n0x5c2094\n0x5c2098"]
    BB4["Block 4\n0x5c206c\n0x5c2074"]
    BB5["Block 5\n0x5c2078\n0x5c207c"]
    BB6["Block 6\n0x5c209c\n0x5c20a0"]
    BB7["Block 7\n0x5c2080\n0x5c2080"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2054 | 0x5c2068 | 0 | 2 |
| 1 | 0x5c2084 | 0x5c2088 | 1 | 2 |
| 2 | 0x5c208c | 0x5c2090 | 1 | 2 |
| 3 | 0x5c2094 | 0x5c2098 | 1 | 0 |
| 4 | 0x5c206c | 0x5c2074 | 1 | 2 |
| 5 | 0x5c2078 | 0x5c207c | 1 | 2 |
| 6 | 0x5c209c | 0x5c20a0 | 3 | 0 |
| 7 | 0x5c2080 | 0x5c2080 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2054\n0x5c206b"]
    BB1["Block 1\n0x5c206c\n0x5c2077"]
    BB2["Block 2\n0x5c2078\n0x5c207f"]
    BB3["Block 3\n0x5c2080\n0x5c2083"]
    BB4["Block 4\n0x5c2084\n0x5c208b"]
    BB5["Block 5\n0x5c208c\n0x5c2093"]
    BB6["Block 6\n0x5c2094\n0x5c209b"]
    BB7["Block 7\n0x5c209c\n0x5c20a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c2054 | 0x5c206b | 6 |
| 1 | 0x5c206c | 0x5c2077 | 3 |
| 2 | 0x5c2078 | 0x5c207f | 2 |
| 3 | 0x5c2080 | 0x5c2083 | 1 |
| 4 | 0x5c2084 | 0x5c208b | 2 |
| 5 | 0x5c208c | 0x5c2093 | 2 |
| 6 | 0x5c2094 | 0x5c209b | 2 |
| 7 | 0x5c209c | 0x5c20a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nEndHour | typedef uint8 uchar |
| parameter | nStartHour | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsTimeInRange["GetIsTimeInRange"]
    GetIsTimeInRange_caller["GetIsTimeInRange"]
    GetIsTimeInRange_caller --> GetIsTimeInRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943900` | — | — | DATA | No | Yes |
| `0x3250ac` | CClock::GetIsTimeInRange | CClock | COMPUTED_CALL | Yes | Yes |
| `0x877fa8` | — | — | INDIRECTION | No | Yes |
| `0x8cdf98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CClock::GetIsTimeInRange | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

