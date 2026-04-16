# Function: `GetStatID`

> **Qualified Name:** `CStats::GetStatID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fad68` |
| **Signature** | `char * GetStatID(UInt16 index)` |
| **Return Type** | `char *` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5fad68` .. `0x5fadab` |

## Function Metadata

**Comment:**

Stats.cpp:215
DWARF DIE: a97777
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fad68
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: char * GetStatID(UInt16 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* Stats.cpp:215
   DWARF DIE: a97777
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * CStats::GetStatID(UInt16 index)

{
  char *__format;
  
  if (index < 0x52) {
    __format = "stat_f_%d";
  }
  else {
    __format = "stat_i_%d";
  }
  sprintf(gString,__format);
  return gString;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fad80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 1 | `0x5fad80` | **CBRANCH** | `` | `(ram, 0x5fad90, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fad88` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851b28, 8)` | Direct copy/assignment of a value |
| 3 | `0x5fad8c` | **BRANCH** | `` | `(ram, 0x5fad98, 1)` | Unconditional jump to target address |
| 4 | `0x5fad94` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851b32, 8)` | Direct copy/assignment of a value |
| 5 | `0x5fad98` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000000d, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x5fad98` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5fad98` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5fada0` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5fada8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __format | (unique, 0x23700, 8) | ? | — | 29 | 82 | 53 |
| __format | (unique, 0x23700, 8) | ? | — | 52 | 82 | 30 |
| __format | (register, 0x4008, 8) | ? | — | 35 | 82 | 47 |
| index | (register, 0x4000, 2) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __format | (register, 0x4008, 8) | 0x5fad98 | CALL@0x5fad98 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fad68 | — |
| block_1 | BlockNode | B1 | 0x5fad90 | — |
| block_2 | BlockNode | B2 | 0x5fad84 | — |
| block_3 | BlockNode | B3 | 0x5fad98 | — |
| stmt_0 | StmtNode | assignment | 0x5fad80 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x5fad80 | 1 |
| expr_3 | ExprNode | None (ram, 0x5fad90, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fad88 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x851b28, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5fad8c | 3 |
| expr_7 | ExprNode | None (ram, 0x5fad98, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fad94 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x851b32, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5fad98 | 5 |
| expr_11 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000000d, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fad98 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fad98 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fada0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_18 | StmtNode | return | 0x5fada8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fad80 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 1 | 0x5fad80 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fad90, 1) |  | (ram, 0x5fad90, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x5fad88 | (unique, 0x23700, 8) = copy((const, 0x851b28, 8)) | (unique, 0x23700, 8) | (const, 0x851b28, 8) | inferred |
| 3 | 0x5fad8c | branch((ram, 0x5fad98, 1)) |  | (ram, 0x5fad98, 1) | inferred |
| 4 | 0x5fad94 | (unique, 0x23700, 8) = copy((const, 0x851b32, 8)) | (unique, 0x23700, 8) | (const, 0x851b32, 8) | inferred |
| 5 | 0x5fad98 | (ram, 0x32ef30, 8)((unique, 0x1000000d, 8), (register, 0x4008, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000000d, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x5fad98 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5fad98 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 8 | 0x5fada0 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 9 | 0x5fada8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5fad68\n0x5fad80"]
    BB1["Block 1\n0x5fad90\n0x5fad94"]
    BB2["Block 2\n0x5fad84\n0x5fad8c"]
    BB3["Block 3\n0x5fad98\n0x5fada8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fad68 | 0x5fad80 | 0 | 2 |
| 1 | 0x5fad90 | 0x5fad94 | 1 | 1 |
| 2 | 0x5fad84 | 0x5fad8c | 1 | 1 |
| 3 | 0x5fad98 | 0x5fada8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5fad68\n0x5fad83"]
    BB1["Block 1\n0x5fad84\n0x5fad8f"]
    BB2["Block 2\n0x5fad90\n0x5fad97"]
    BB3["Block 3\n0x5fad98\n0x5fadab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fad68 | 0x5fad83 | 7 |
| 1 | 0x5fad84 | 0x5fad8f | 3 |
| 2 | 0x5fad90 | 0x5fad97 | 2 |
| 3 | 0x5fad98 | 0x5fadab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStatID["GetStatID"]
    sprintf_callee["sprintf"]
    GetStatID -->|"call"| sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fad98` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879600` | — | — | INDIRECTION | No | Yes |
| `0x8d3af0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CStats::GetStatID | CStats | WRITE | Yes | Yes |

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

