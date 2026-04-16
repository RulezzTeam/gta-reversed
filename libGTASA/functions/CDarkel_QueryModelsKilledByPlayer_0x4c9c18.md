# Function: `QueryModelsKilledByPlayer`

> **Qualified Name:** `CDarkel::QueryModelsKilledByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9c18` |
| **Signature** | `Int16 QueryModelsKilledByPlayer(Int32 ModelIndex, Int32 PlayerIndex)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4c9c18` .. `0x4c9c2b` |

## Function Metadata

**Comment:**

darkel.cpp:843
DWARF DIE: 5393b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9c18
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: Int16 QueryModelsKilledByPlayer(Int32 ModelIndex, Int32 PlayerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* darkel.cpp:843
   DWARF DIE: 5393b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int16 CDarkel::QueryModelsKilledByPlayer(Int32 ModelIndex,Int32 PlayerIndex)

{
  return RegisteredKills[ModelIndex][PlayerIndex];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9c20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4c9c20` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c9c24` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4c9c24` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4c9c24` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4c9c24` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c9c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4c9c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 8 | `0x4c9c28` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4a900, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ModelIndex | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| PlayerIndex | (register, 0x4008, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndex | typedef Int32 sdword | 1 |
| PlayerIndex | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9c18 | — |
| stmt_0 | StmtNode | assignment | 0x4c9c20 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9c20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9c24 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4c9c24 | 3 |
| expr_7 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9c24 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9c24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9c24 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | return | 0x4c9c28 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c9c28 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 2) (unique, 0x4a900, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c9c20 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4c9c20 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 2 | 0x4c9c24 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x4c9c24 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4c9c24 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4c9c24 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c9c24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 7 | 0x4c9c28 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 8 | 0x4c9c28 | (register, 0x4000, 2) = copy((unique, 0x4a900, 2)) | (register, 0x4000, 2) | (unique, 0x4a900, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9c18\n0x4c9c28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9c18 | 0x4c9c28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9c18\n0x4c9c2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9c18 | 0x4c9c2b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndex | typedef Int32 sdword |
| parameter | PlayerIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    QueryModelsKilledByPlayer["QueryModelsKilledByPlayer"]
    QueryModelsKilledByPlayer_caller["QueryModelsKilledByPlayer"]
    QueryModelsKilledByPlayer_caller --> QueryModelsKilledByPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `QueryModelsKilledByPlayer` | `CDarkel` | `0x32aac0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946610` | — | — | DATA | No | Yes |
| `0x32aacc` | CDarkel::QueryModelsKilledByPlayer | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b78` | — | — | INDIRECTION | No | Yes |
| `0x8b4c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CDarkel::QueryModelsKilledByPlayer | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

