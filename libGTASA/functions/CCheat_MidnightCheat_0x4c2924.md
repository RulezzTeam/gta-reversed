# Function: `MidnightCheat`

> **Qualified Name:** `CCheat::MidnightCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2924` |
| **Signature** | `void MidnightCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4c2924` .. `0x4c296b` |

## Function Metadata

**Comment:**

cheat.cpp:2244
DWARF DIE: 518c33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2924
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void MidnightCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* cheat.cpp:2244
   DWARF DIE: 518c33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::MidnightCheat(void)

{
  bool8 bVar1;
  
  bVar1 = m_aCheatsActive[0x3f];
  m_aCheatsActive[0x3f] = m_aCheatsActive[0x3f] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  CClock::ms_nGameClockHours = '\0';
  CClock::ms_nGameClockMinutes = '\0';
  CClock::ms_nGameClockSeconds = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2924` | **COPY** | `(unique, 0x10000005, 1)` | `(ram, 0xa7691f, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c2930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7691f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2938` | **COPY** | `(ram, 0xa7691f, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c293c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c293c` | **CBRANCH** | `` | `(ram, 0x4c2944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c2940` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c2940` | **COPY** | `(ram, 0xa7691f, 1)` | `(ram, 0xa7691f, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c2940` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c2940` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 9 | `0x4c2940` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 10 | `0x4c295c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x4c2960` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4c2964` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x4c2968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4c2968` | **COPY** | `(ram, 0xa7691f, 1)` | `(ram, 0xa7691f, 1)` | Direct copy/assignment of a value |
| 15 | `0x4c2968` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 16 | `0x4c2968` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 17 | `0x4c2968` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000005, 1) | ? | — | 20 | 70 | 50 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2924 | — |
| block_1 | BlockNode | B1 | 0x4c2944 | — |
| block_2 | BlockNode | B2 | 0x4c2940 | — |
| stmt_0 | StmtNode | assignment | 0x4c2924 | 0 |
| expr_1 | ExprNode | (unique, 0x10000005, 1) (ram, 0xa7691f, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2930 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa7691f, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2938 | 2 |
| expr_5 | ExprNode | (ram, 0xa7691f, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c293c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c293c | 4 |
| expr_9 | ExprNode | None (ram, 0x4c2944, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c2940 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c2940 | 6 |
| expr_13 | ExprNode | (ram, 0xa7691f, 1) (ram, 0xa7691f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2940 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2940 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2940 | 9 |
| expr_19 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c295c | 10 |
| expr_21 | ExprNode | (ram, 0xcbbc1a, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2960 | 11 |
| expr_23 | ExprNode | (ram, 0xcbbc1b, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2964 | 12 |
| expr_25 | ExprNode | (ram, 0xcbbc1c, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | return | 0x4c2968 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2968 | 14 |
| expr_29 | ExprNode | (ram, 0xa7691f, 1) (ram, 0xa7691f, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2968 | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2968 | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2968 | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2924 | (unique, 0x10000005, 1) = copy((ram, 0xa7691f, 1)) | (unique, 0x10000005, 1) | (ram, 0xa7691f, 1) | inferred |
| 1 | 0x4c2930 | (register, 0x108, 1) = int_equal((ram, 0xa7691f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa7691f, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2938 | (ram, 0xa7691f, 1) = copy((register, 0x108, 1)) | (ram, 0xa7691f, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c293c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c293c | if ((unique, 0x31500, 1)) goto (ram, 0x4c2944, 1) |  | (ram, 0x4c2944, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c2940 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c2940 | (ram, 0xa7691f, 1) = copy((ram, 0xa7691f, 1)) | (ram, 0xa7691f, 1) | (ram, 0xa7691f, 1) | inferred |
| 7 | 0x4c2940 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 8 | 0x4c2940 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 9 | 0x4c2940 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 10 | 0x4c295c | (ram, 0xcbbc1a, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc1a, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x4c2960 | (ram, 0xcbbc1b, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc1b, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4c2964 | (ram, 0xcbbc1c, 2) = copy((const, 0x0, 2)) | (ram, 0xcbbc1c, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x4c2968 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4c2968 | (ram, 0xa7691f, 1) = copy((ram, 0xa7691f, 1)) | (ram, 0xa7691f, 1) | (ram, 0xa7691f, 1) | inferred |
| 15 | 0x4c2968 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 16 | 0x4c2968 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 17 | 0x4c2968 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2924\n0x4c293c"]
    BB1["Block 1\n0x4c2944\n0x4c2968"]
    BB2["Block 2\n0x4c2940\n0x4c2940"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2924 | 0x4c293c | 0 | 2 |
| 1 | 0x4c2944 | 0x4c2968 | 1 | 0 |
| 2 | 0x4c2940 | 0x4c2940 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2924\n0x4c293f"]
    BB1["Block 1\n0x4c2940\n0x4c2943"]
    BB2["Block 2\n0x4c2944\n0x4c296b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2924 | 0x4c293f | 7 |
| 1 | 0x4c2940 | 0x4c2943 | 1 |
| 2 | 0x4c2944 | 0x4c296b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f170` | — | — | DATA | No | Yes |
| `0x871830` | — | — | INDIRECTION | No | Yes |
| `0x8b3ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::MidnightCheat | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

