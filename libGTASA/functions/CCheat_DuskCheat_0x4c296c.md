# Function: `DuskCheat`

> **Qualified Name:** `CCheat::DuskCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c296c` |
| **Signature** | `void DuskCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4c296c` .. `0x4c29b7` |

## Function Metadata

**Comment:**

cheat.cpp:2256
DWARF DIE: 518c49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c296c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void DuskCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* cheat.cpp:2256
   DWARF DIE: 518c49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::DuskCheat(void)

{
  bool8 bVar1;
  
  bVar1 = m_aCheatsActive[0x40];
  m_aCheatsActive[0x40] = m_aCheatsActive[0x40] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  CClock::ms_nGameClockHours = '\x15';
  CClock::ms_nGameClockMinutes = '\0';
  CClock::ms_nGameClockSeconds = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c296c` | **COPY** | `(unique, 0x10000005, 1)` | `(ram, 0xa76920, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c2978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76920, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2980` | **COPY** | `(ram, 0xa76920, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c2984` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c2984` | **CBRANCH** | `` | `(ram, 0x4c298c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c2988` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c2988` | **COPY** | `(ram, 0xa76920, 1)` | `(ram, 0xa76920, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c2988` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c2988` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 9 | `0x4c2988` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 10 | `0x4c29a8` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| 11 | `0x4c29ac` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4c29b0` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x4c29b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4c29b4` | **COPY** | `(ram, 0xa76920, 1)` | `(ram, 0xa76920, 1)` | Direct copy/assignment of a value |
| 15 | `0x4c29b4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 16 | `0x4c29b4` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 17 | `0x4c29b4` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |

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
| bVar1 | (unique, 0x10000005, 1) | ? | — | 20 | 74 | 54 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c296c | — |
| block_1 | BlockNode | B1 | 0x4c298c | — |
| block_2 | BlockNode | B2 | 0x4c2988 | — |
| stmt_0 | StmtNode | assignment | 0x4c296c | 0 |
| expr_1 | ExprNode | (unique, 0x10000005, 1) (ram, 0xa76920, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2978 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76920, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2980 | 2 |
| expr_5 | ExprNode | (ram, 0xa76920, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2984 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c2984 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c298c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c2988 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c2988 | 6 |
| expr_13 | ExprNode | (ram, 0xa76920, 1) (ram, 0xa76920, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2988 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2988 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2988 | 9 |
| expr_19 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c29a8 | 10 |
| expr_21 | ExprNode | (ram, 0xcbbc1a, 1) (const, 0x15, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c29ac | 11 |
| expr_23 | ExprNode | (ram, 0xcbbc1b, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c29b0 | 12 |
| expr_25 | ExprNode | (ram, 0xcbbc1c, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | return | 0x4c29b4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c29b4 | 14 |
| expr_29 | ExprNode | (ram, 0xa76920, 1) (ram, 0xa76920, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c29b4 | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c29b4 | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c29b4 | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c296c | (unique, 0x10000005, 1) = copy((ram, 0xa76920, 1)) | (unique, 0x10000005, 1) | (ram, 0xa76920, 1) | inferred |
| 1 | 0x4c2978 | (register, 0x108, 1) = int_equal((ram, 0xa76920, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76920, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2980 | (ram, 0xa76920, 1) = copy((register, 0x108, 1)) | (ram, 0xa76920, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c2984 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c2984 | if ((unique, 0x31500, 1)) goto (ram, 0x4c298c, 1) |  | (ram, 0x4c298c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c2988 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c2988 | (ram, 0xa76920, 1) = copy((ram, 0xa76920, 1)) | (ram, 0xa76920, 1) | (ram, 0xa76920, 1) | inferred |
| 7 | 0x4c2988 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 8 | 0x4c2988 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 9 | 0x4c2988 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 10 | 0x4c29a8 | (ram, 0xcbbc1a, 1) = copy((const, 0x15, 1)) | (ram, 0xcbbc1a, 1) | (const, 0x15, 1) | inferred |
| 11 | 0x4c29ac | (ram, 0xcbbc1b, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc1b, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4c29b0 | (ram, 0xcbbc1c, 2) = copy((const, 0x0, 2)) | (ram, 0xcbbc1c, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x4c29b4 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4c29b4 | (ram, 0xa76920, 1) = copy((ram, 0xa76920, 1)) | (ram, 0xa76920, 1) | (ram, 0xa76920, 1) | inferred |
| 15 | 0x4c29b4 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 16 | 0x4c29b4 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 17 | 0x4c29b4 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c296c\n0x4c2984"]
    BB1["Block 1\n0x4c298c\n0x4c29b4"]
    BB2["Block 2\n0x4c2988\n0x4c2988"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c296c | 0x4c2984 | 0 | 2 |
| 1 | 0x4c298c | 0x4c29b4 | 1 | 0 |
| 2 | 0x4c2988 | 0x4c2988 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c296c\n0x4c2987"]
    BB1["Block 1\n0x4c2988\n0x4c298b"]
    BB2["Block 2\n0x4c298c\n0x4c29b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c296c | 0x4c2987 | 7 |
| 1 | 0x4c2988 | 0x4c298b | 1 |
| 2 | 0x4c298c | 0x4c29b7 | 11 |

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
| `0x95f178` | — | — | DATA | No | Yes |
| `0x871838` | — | — | INDIRECTION | No | Yes |
| `0x8b3ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::DuskCheat | CCheat | DATA | Yes | Yes |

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

