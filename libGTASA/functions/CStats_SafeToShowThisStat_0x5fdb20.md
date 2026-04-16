# Function: `SafeToShowThisStat`

> **Qualified Name:** `CStats::SafeToShowThisStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdb20` |
| **Signature** | `bool8 SafeToShowThisStat(uint8 index)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5fdb20` .. `0x5fdb7b` |

## Function Metadata

**Comment:**

Stats.cpp:1621
DWARF DIE: a9b067
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fdb20
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: bool8 SafeToShowThisStat(uint8 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GermanGame @ 0x32ab80 | CLocalisation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Stats.cpp:1621
   DWARF DIE: a9b067
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CStats::SafeToShowThisStat(uint8 index)

{
  bool8 bVar1;
  
  bVar1 = CLocalisation::GermanGame();
  if (((bVar1 == '\0') || (0x2a < index - 0xa7)) ||
     ((1L << ((ulong)(index - 0xa7) & 0x3f) & 0x7c000000403U) == 0)) {
    bVar1 = '\x01';
  }
  else {
    bVar1 = '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fdb30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ab80, 8)` | Direct function call |
| 1 | `0x5fdb38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x5fdb38` | **CBRANCH** | `` | `(ram, 0x5fdb6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5fdb40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xa7, 4)` | Integer subtraction |
| 4 | `0x5fdb40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5fdb40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5fdb48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2a, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 7 | `0x5fdb48` | **CBRANCH** | `` | `(ram, 0x5fdb6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5fdb50` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 9 | `0x5fdb50` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 10 | `0x5fdb5c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7c000000403, 8)` | Bitwise AND |
| 11 | `0x5fdb60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x5fdb60` | **CBRANCH** | `` | `(ram, 0x5fdb6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5fdb64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5fdb68` | **BRANCH** | `` | `(ram, 0x5fdb70, 1)` | Unconditional jump to target address |
| 15 | `0x5fdb6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x5fdb70` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5fdb78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5fdb78` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 18 | 21 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 114 | 144 | 30 |
| bVar1 | (register, 0x4000, 1) | ? | — | 142 | 144 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 143 | 144 | 1 |
| index | (register, 0x4000, 1) | ? | — | 123 | 123 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| index | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5fdb70 | COPY@0x5fdb78 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fdb20 | — |
| block_1 | BlockNode | B1 | 0x5fdb3c | — |
| block_2 | BlockNode | B2 | 0x5fdb4c | — |
| block_3 | BlockNode | B3 | 0x5fdb6c | — |
| block_4 | BlockNode | B4 | 0x5fdb64 | — |
| block_5 | BlockNode | B5 | 0x5fdb70 | — |
| stmt_0 | StmtNode | call | 0x5fdb30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32ab80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fdb38 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5fdb38 | 2 |
| expr_5 | ExprNode | None (ram, 0x5fdb6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fdb40 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xa7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fdb40 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fdb40 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fdb48 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (const, 0x2a, 4), (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5fdb48 | 7 |
| expr_15 | ExprNode | None (ram, 0x5fdb6c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fdb50 | 8 |
| expr_17 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fdb50 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fdb5c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7c000000403, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fdb60 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5fdb60 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fdb6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fdb64 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5fdb68 | 14 |
| expr_29 | ExprNode | None (ram, 0x5fdb70, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fdb6c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fdb70 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5fdb78 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fdb78 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fdb30 | (register, 0x4000, 1) = (ram, 0x32ab80, 8)() | (register, 0x4000, 1) | (ram, 0x32ab80, 8) | inferred |
| 1 | 0x5fdb38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x5fdb38 | if ((unique, 0x31500, 1)) goto (ram, 0x5fdb6c, 1) |  | (ram, 0x5fdb6c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5fdb40 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xa7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xa7, 4) | exact |
| 4 | 0x5fdb40 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x5fdb40 | (register, 0x4040, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4040, 4) | (register, 0x4000, 1) | inferred |
| 6 | 0x5fdb48 | (unique, 0x1d00, 1) = int_less((const, 0x2a, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x2a, 4), (unique, 0x78c00, 4) | inferred |
| 7 | 0x5fdb48 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fdb6c, 1) |  | (ram, 0x5fdb6c, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x5fdb50 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 9 | 0x5fdb50 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 10 | 0x5fdb5c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7c000000403, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7c000000403, 8) | inferred |
| 11 | 0x5fdb60 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5fdb60 | if ((unique, 0x31600, 1)) goto (ram, 0x5fdb6c, 1) |  | (ram, 0x5fdb6c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5fdb64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5fdb68 | branch((ram, 0x5fdb70, 1)) |  | (ram, 0x5fdb70, 1) | inferred |
| 15 | 0x5fdb6c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x5fdb70 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x5fdb78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5fdb78 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdb20\n0x5fdb38"]
    BB1["Block 1\n0x5fdb3c\n0x5fdb48"]
    BB2["Block 2\n0x5fdb4c\n0x5fdb60"]
    BB3["Block 3\n0x5fdb6c\n0x5fdb6c"]
    BB4["Block 4\n0x5fdb64\n0x5fdb68"]
    BB5["Block 5\n0x5fdb70\n0x5fdb78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdb20 | 0x5fdb38 | 0 | 2 |
| 1 | 0x5fdb3c | 0x5fdb48 | 1 | 2 |
| 2 | 0x5fdb4c | 0x5fdb60 | 1 | 2 |
| 3 | 0x5fdb6c | 0x5fdb6c | 3 | 1 |
| 4 | 0x5fdb64 | 0x5fdb68 | 1 | 1 |
| 5 | 0x5fdb70 | 0x5fdb78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdb20\n0x5fdb3b"]
    BB1["Block 1\n0x5fdb3c\n0x5fdb4b"]
    BB2["Block 2\n0x5fdb4c\n0x5fdb63"]
    BB3["Block 3\n0x5fdb64\n0x5fdb6b"]
    BB4["Block 4\n0x5fdb6c\n0x5fdb6f"]
    BB5["Block 5\n0x5fdb70\n0x5fdb7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fdb20 | 0x5fdb3b | 7 |
| 1 | 0x5fdb3c | 0x5fdb4b | 4 |
| 2 | 0x5fdb4c | 0x5fdb63 | 6 |
| 3 | 0x5fdb64 | 0x5fdb6b | 2 |
| 4 | 0x5fdb6c | 0x5fdb6f | 1 |
| 5 | 0x5fdb70 | 0x5fdb7b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ab80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SafeToShowThisStat["SafeToShowThisStat"]
    GermanGame_callee["GermanGame"]
    SafeToShowThisStat -->|"call"| GermanGame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GermanGame` | `CLocalisation` | `0x32ab80` | `0x5fdb30` | No | Yes | GermanGame |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8796c0` | — | — | INDIRECTION | No | Yes |
| `0x8d3d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::SafeToShowThisStat | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

