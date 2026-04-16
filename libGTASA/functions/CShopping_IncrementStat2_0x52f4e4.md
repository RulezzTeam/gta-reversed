# Function: `IncrementStat2`

> **Qualified Name:** `CShopping::IncrementStat2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f4e4` |
| **Signature** | `void IncrementStat2(int32 stat, int32 change)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x52f4e4` .. `0x52f50f` |

## Function Metadata

**Comment:**

shopping.cpp:799
DWARF DIE: 7490df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f4e4
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void IncrementStat2(int32 stat, int32 change)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ModifyStat @ 0x327f50 | CStats
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:799
   DWARF DIE: 7490df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShopping::IncrementStat2(int32 stat,int32 change)

{
  if (stat != -1) {
    if ((stat == 0x50) || (stat == 0x42)) {
      change = change * 10;
    }
    CStats::ModifyStat((UInt16)stat,(float)change);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f4e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x52f4e8` | **CBRANCH** | `` | `(ram, 0x52f50c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x52f4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 3 | `0x52f4f0` | **CBRANCH** | `` | `(ram, 0x52f4fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x52f4f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 5 | `0x52f4f8` | **CBRANCH** | `` | `(ram, 0x52f504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x52f500` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0xa, 4)` | Integer multiplication |
| 7 | `0x52f504` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 8 | `0x52f504` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x52f508` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 10 | `0x52f508` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x52f508` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x52f50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| change | (unique, 0x4fd00, 4) | ? | — | 42 | 122 | 80 |
| change | (register, 0x4008, 4) | ? | — | 44 | 122 | 78 |
| change | (register, 0x4008, 4) | ? | — | 42 | 122 | 80 |
| stat | (register, 0x4000, 4) | ? | — | 5 | 93 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| change | typedef int32 sdword | 3 |
| stat | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| change | (register, 0x4008, 4) | 0x52f504 | INT2FLOAT@0x52f504 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f4e4 | — |
| block_1 | BlockNode | B1 | 0x52f50c | — |
| block_2 | BlockNode | B2 | 0x52f4ec | — |
| block_3 | BlockNode | B3 | 0x52f4f4 | — |
| block_4 | BlockNode | B4 | 0x52f4fc | — |
| block_5 | BlockNode | B5 | 0x52f504 | — |
| stmt_0 | StmtNode | assignment | 0x52f4e4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x52f4e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x52f50c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x52f4ec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x50, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x52f4f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x52f4fc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f4f4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x52f4f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x52f504, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f500 | 6 |
| expr_13 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0xa, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f504 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f504 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_18 | StmtNode | call | 0x52f508 | 9 |
| expr_19 | ExprNode | None (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x52f508 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52f508 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x52f50c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f4e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x52f4e8 | if ((register, 0x108, 1)) goto (ram, 0x52f50c, 1) |  | (ram, 0x52f50c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x52f4ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x50, 4) | inferred |
| 3 | 0x52f4f0 | if ((register, 0x108, 1)) goto (ram, 0x52f4fc, 1) |  | (ram, 0x52f4fc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x52f4f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 5 | 0x52f4f8 | if ((register, 0x108, 1)) goto (ram, 0x52f504, 1) |  | (ram, 0x52f504, 1), (register, 0x108, 1) | inferred |
| 6 | 0x52f500 | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0xa, 4) | inferred |
| 7 | 0x52f504 | (register, 0x5000, 4) = int2float((register, 0x4008, 4)) | (register, 0x5000, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x52f504 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x4fd00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x4fd00, 4) | inferred |
| 9 | 0x52f508 | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 10 | 0x52f508 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x52f508 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x52f50c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x52f4e4\n0x52f4e8"]
    BB1["Block 1\n0x52f50c\n0x52f50c"]
    BB2["Block 2\n0x52f4ec\n0x52f4f0"]
    BB3["Block 3\n0x52f4f4\n0x52f4f8"]
    BB4["Block 4\n0x52f4fc\n0x52f500"]
    BB5["Block 5\n0x52f504\n0x52f508"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f4e4 | 0x52f4e8 | 0 | 2 |
| 1 | 0x52f50c | 0x52f50c | 1 | 0 |
| 2 | 0x52f4ec | 0x52f4f0 | 1 | 2 |
| 3 | 0x52f4f4 | 0x52f4f8 | 1 | 2 |
| 4 | 0x52f4fc | 0x52f500 | 2 | 1 |
| 5 | 0x52f504 | 0x52f508 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x52f4e4\n0x52f4eb"]
    BB1["Block 1\n0x52f4ec\n0x52f4f3"]
    BB2["Block 2\n0x52f4f4\n0x52f4fb"]
    BB3["Block 3\n0x52f4fc\n0x52f503"]
    BB4["Block 4\n0x52f504\n0x52f50b"]
    BB5["Block 5\n0x52f50c\n0x52f50f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f4e4 | 0x52f4eb | 2 |
| 1 | 0x52f4ec | 0x52f4f3 | 2 |
| 2 | 0x52f4f4 | 0x52f4fb | 2 |
| 3 | 0x52f4fc | 0x52f503 | 2 |
| 4 | 0x52f504 | 0x52f50b | 2 |
| 5 | 0x52f50c | 0x52f50f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | change | typedef int32 sdword |
| parameter | stat | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327f50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncrementStat2["IncrementStat2"]
    ModifyStat_callee["ModifyStat"]
    IncrementStat2 -->|"call"| ModifyStat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f508` | No | Yes | ModifyStat |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8732a8` | — | — | INDIRECTION | No | Yes |
| `0x8bb1b0` | — | — | DATA | No | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

