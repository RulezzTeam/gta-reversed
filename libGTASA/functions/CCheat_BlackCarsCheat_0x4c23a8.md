# Function: `BlackCarsCheat`

> **Qualified Name:** `CCheat::BlackCarsCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c23a8` |
| **Signature** | `void BlackCarsCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4c23a8` .. `0x4c23cf` |

## Function Metadata

**Comment:**

cheat.cpp:2057
DWARF DIE: 51823b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c23a8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void BlackCarsCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* cheat.cpp:2057
   DWARF DIE: 51823b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::BlackCarsCheat(void)

{
  bool8 bVar1;
  
  bVar1 = m_aCheatsActive[0x28];
  m_aCheatsActive[0x28] = m_aCheatsActive[0x28] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  m_aCheatsActive[0x27] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c23a8` | **COPY** | `(unique, 0x10000005, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c23b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76908, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c23bc` | **COPY** | `(ram, 0xa76908, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c23c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c23c0` | **CBRANCH** | `` | `(ram, 0x4c23c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c23c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c23c4` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c23c4` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c23c8` | **COPY** | `(ram, 0xa76907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x4c23cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x4c23cc` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 11 | `0x4c23cc` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (unique, 0x10000005, 1) | ? | — | 20 | 47 | 27 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c23a8 | — |
| block_1 | BlockNode | B1 | 0x4c23c8 | — |
| block_2 | BlockNode | B2 | 0x4c23c4 | — |
| stmt_0 | StmtNode | assignment | 0x4c23a8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000005, 1) (ram, 0xa76908, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c23b4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76908, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c23bc | 2 |
| expr_5 | ExprNode | (ram, 0xa76908, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c23c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c23c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c23c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c23c4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c23c4 | 6 |
| expr_13 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c23c4 | 7 |
| expr_15 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c23c8 | 8 |
| expr_17 | ExprNode | (ram, 0xa76907, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | return | 0x4c23cc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c23cc | 10 |
| expr_21 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c23cc | 11 |
| expr_23 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c23a8 | (unique, 0x10000005, 1) = copy((ram, 0xa76908, 1)) | (unique, 0x10000005, 1) | (ram, 0xa76908, 1) | inferred |
| 1 | 0x4c23b4 | (register, 0x108, 1) = int_equal((ram, 0xa76908, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76908, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c23bc | (ram, 0xa76908, 1) = copy((register, 0x108, 1)) | (ram, 0xa76908, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c23c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c23c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4c23c8, 1) |  | (ram, 0x4c23c8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c23c4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c23c4 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 7 | 0x4c23c4 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 8 | 0x4c23c8 | (ram, 0xa76907, 1) = copy((const, 0x0, 1)) | (ram, 0xa76907, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x4c23cc | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x4c23cc | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 11 | 0x4c23cc | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c23a8\n0x4c23c0"]
    BB1["Block 1\n0x4c23c8\n0x4c23cc"]
    BB2["Block 2\n0x4c23c4\n0x4c23c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c23a8 | 0x4c23c0 | 0 | 2 |
| 1 | 0x4c23c8 | 0x4c23cc | 1 | 0 |
| 2 | 0x4c23c4 | 0x4c23c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c23a8\n0x4c23c3"]
    BB1["Block 1\n0x4c23c4\n0x4c23c7"]
    BB2["Block 2\n0x4c23c8\n0x4c23cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c23a8 | 0x4c23c3 | 7 |
| 1 | 0x4c23c4 | 0x4c23c7 | 1 |
| 2 | 0x4c23c8 | 0x4c23cf | 2 |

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
| `0x95f0b8` | — | — | DATA | No | Yes |
| `0x8717b0` | — | — | INDIRECTION | No | Yes |
| `0x8b3d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::BlackCarsCheat | CCheat | DATA | Yes | Yes |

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

