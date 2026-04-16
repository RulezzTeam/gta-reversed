# Function: `RegisterMissionAttempted`

> **Qualified Name:** `CStats::RegisterMissionAttempted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb55c` |
| **Signature** | `void RegisterMissionAttempted(UInt8 MissionNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5fb55c` .. `0x5fb57f` |

## Function Metadata

**Comment:**

Stats.cpp:452
DWARF DIE: a982ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb55c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void RegisterMissionAttempted(UInt8 MissionNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Stats.cpp:452
   DWARF DIE: a982ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::RegisterMissionAttempted(UInt8 MissionNumber)

{
  if (TimesMissionAttempted[MissionNumber] != -1) {
    TimesMissionAttempted[MissionNumber] = TimesMissionAttempted[MissionNumber] + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb55c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5fb55c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fb568` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x5fb568` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0xcd5ec8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5fb568` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5fb56c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5fb570` | **CBRANCH** | `` | `(ram, 0x5fb57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fb574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x5fb578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 9 | `0x5fb578` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcd5ec8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5fb578` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5fb57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MissionNumber | (register, 0x4000, 1) | ? | — | 66 | 67 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MissionNumber | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb55c | — |
| block_1 | BlockNode | B1 | 0x5fb574 | — |
| block_2 | BlockNode | B2 | 0x5fb57c | — |
| stmt_0 | StmtNode | assignment | 0x5fb55c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb55c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5fb568 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb568 | 3 |
| expr_7 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0xcd5ec8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fb568 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb56c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5fb570 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fb57c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb574 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5fb578 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fb578 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcd5ec8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fb578 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | return | 0x5fb57c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb55c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x5fb55c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x5fb568 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x5fb568 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5ec8, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0xcd5ec8, 8) | inferred |
| 4 | 0x5fb568 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5fb56c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x5fb570 | if ((register, 0x108, 1)) goto (ram, 0x5fb57c, 1) |  | (ram, 0x5fb57c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5fb574 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 8 | 0x5fb578 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 9 | 0x5fb578 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5ec8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcd5ec8, 8) | inferred |
| 10 | 0x5fb578 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5fb57c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb55c\n0x5fb570"]
    BB1["Block 1\n0x5fb574\n0x5fb578"]
    BB2["Block 2\n0x5fb57c\n0x5fb57c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb55c | 0x5fb570 | 0 | 2 |
| 1 | 0x5fb574 | 0x5fb578 | 1 | 1 |
| 2 | 0x5fb57c | 0x5fb57c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb55c\n0x5fb573"]
    BB1["Block 1\n0x5fb574\n0x5fb57b"]
    BB2["Block 2\n0x5fb57c\n0x5fb57f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb55c | 0x5fb573 | 6 |
| 1 | 0x5fb574 | 0x5fb57b | 2 |
| 2 | 0x5fb57c | 0x5fb57f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MissionNumber | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879660` | — | — | INDIRECTION | No | Yes |
| `0x8d3c40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CStats::RegisterMissionAttempted | CStats | DATA | Yes | Yes |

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

