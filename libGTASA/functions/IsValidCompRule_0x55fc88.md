# Function: `IsValidCompRule`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fc88` |
| **Signature** | `bool IsValidCompRule(int32 rule)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x55fc88` .. `0x55fcdf` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1629
DWARF DIE: 81aa82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55fc88
 * Signature: bool IsValidCompRule(int32 rule)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* VehicleModelInfo.cpp:1629
   DWARF DIE: 81aa82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsValidCompRule(int32 rule)

{
  bool bVar1;
  
  if (rule == 2) {
    bVar1 = true;
    if ((CWeather::OldWeatherType != 8) && (CWeather::OldWeatherType != 0x10)) {
      bVar1 = true;
      if ((CWeather::NewWeatherType != 8) && (CWeather::NewWeatherType != 0x10)) {
        bVar1 = false;
      }
    }
    return bVar1;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fc88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x55fc8c` | **CBRANCH** | `` | `(ram, 0x55fcd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x55fc98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x55fca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 4 | `0x55fca4` | **CBRANCH** | `` | `(ram, 0x55fcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55fca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 6 | `0x55fcac` | **CBRANCH** | `` | `(ram, 0x55fcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x55fcb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x55fcc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 9 | `0x55fcc4` | **CBRANCH** | `` | `(ram, 0x55fcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55fcc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 11 | `0x55fccc` | **CBRANCH** | `` | `(ram, 0x55fcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55fcd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x55fcd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x55fcd4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 15 | `0x55fcd4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x55fcd4` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 17 | `0x55fcd4` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 18 | `0x55fcdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x55fcdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x55fcdc` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 21 | `0x55fcdc` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rule | (register, 0x4000, 4) | ? | — | 5 | 5 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 132 | 39 |
| bVar1 | (register, 0x4000, 1) | ? | — | 129 | 132 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 130 | 132 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 131 | 132 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rule | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x55fcd4 | COPY@0x55fcd4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55fc88 | — |
| block_1 | BlockNode | B1 | 0x55fcd8 | — |
| block_2 | BlockNode | B2 | 0x55fc90 | — |
| block_3 | BlockNode | B3 | 0x55fca8 | — |
| block_4 | BlockNode | B4 | 0x55fcb0 | — |
| block_5 | BlockNode | B5 | 0x55fcc8 | — |
| block_6 | BlockNode | B6 | 0x55fcd0 | — |
| block_7 | BlockNode | B7 | 0x55fcd4 | — |
| stmt_0 | StmtNode | assignment | 0x55fc88 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x55fc8c | 1 |
| expr_3 | ExprNode | None (ram, 0x55fcd8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x55fc98 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x55fca0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x8, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x55fca4 | 4 |
| expr_9 | ExprNode | None (ram, 0x55fcd4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55fca8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x10, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x55fcac | 6 |
| expr_13 | ExprNode | None (ram, 0x55fcd4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x55fcb8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55fcc0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x8, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x55fcc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x55fcd4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55fcc8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x10, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x55fccc | 11 |
| expr_23 | ExprNode | None (ram, 0x55fcd4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55fcd0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | return | 0x55fcd4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x55fcd4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55fcd4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x55fcd4 | 16 |
| expr_33 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x55fcd4 | 17 |
| expr_35 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_36 | StmtNode | return | 0x55fcdc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x55fcdc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55fcdc | 20 |
| expr_41 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x55fcdc | 21 |
| expr_43 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55fc88 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x55fc8c | if ((register, 0x108, 1)) goto (ram, 0x55fcd8, 1) |  | (ram, 0x55fcd8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x55fc98 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x55fca0 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x8, 2) | inferred |
| 4 | 0x55fca4 | if ((register, 0x108, 1)) goto (ram, 0x55fcd4, 1) |  | (ram, 0x55fcd4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x55fca8 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x10, 2) | inferred |
| 6 | 0x55fcac | if ((register, 0x108, 1)) goto (ram, 0x55fcd4, 1) |  | (ram, 0x55fcd4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x55fcb8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x55fcc0 | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x8, 2) | inferred |
| 9 | 0x55fcc4 | if ((register, 0x108, 1)) goto (ram, 0x55fcd4, 1) |  | (ram, 0x55fcd4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x55fcc8 | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x10, 2) | inferred |
| 11 | 0x55fccc | if ((register, 0x108, 1)) goto (ram, 0x55fcd4, 1) |  | (ram, 0x55fcd4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x55fcd0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x55fcd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x55fcd4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x55fcd4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 16 | 0x55fcd4 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 17 | 0x55fcd4 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 18 | 0x55fcdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x55fcdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x55fcdc | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 21 | 0x55fcdc | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x55fc88\n0x55fc8c"]
    BB1["Block 1\n0x55fcd8\n0x55fcdc"]
    BB2["Block 2\n0x55fc90\n0x55fca4"]
    BB3["Block 3\n0x55fca8\n0x55fcac"]
    BB4["Block 4\n0x55fcb0\n0x55fcc4"]
    BB5["Block 5\n0x55fcc8\n0x55fccc"]
    BB6["Block 6\n0x55fcd0\n0x55fcd0"]
    BB7["Block 7\n0x55fcd4\n0x55fcd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fc88 | 0x55fc8c | 0 | 2 |
| 1 | 0x55fcd8 | 0x55fcdc | 1 | 0 |
| 2 | 0x55fc90 | 0x55fca4 | 1 | 2 |
| 3 | 0x55fca8 | 0x55fcac | 1 | 2 |
| 4 | 0x55fcb0 | 0x55fcc4 | 1 | 2 |
| 5 | 0x55fcc8 | 0x55fccc | 1 | 2 |
| 6 | 0x55fcd0 | 0x55fcd0 | 1 | 1 |
| 7 | 0x55fcd4 | 0x55fcd4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x55fc88\n0x55fc8f"]
    BB1["Block 1\n0x55fc90\n0x55fca7"]
    BB2["Block 2\n0x55fca8\n0x55fcaf"]
    BB3["Block 3\n0x55fcb0\n0x55fcc7"]
    BB4["Block 4\n0x55fcc8\n0x55fccf"]
    BB5["Block 5\n0x55fcd0\n0x55fcd3"]
    BB6["Block 6\n0x55fcd4\n0x55fcd7"]
    BB7["Block 7\n0x55fcd8\n0x55fcdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55fc88 | 0x55fc8f | 2 |
| 1 | 0x55fc90 | 0x55fca7 | 6 |
| 2 | 0x55fca8 | 0x55fcaf | 2 |
| 3 | 0x55fcb0 | 0x55fcc7 | 6 |
| 4 | 0x55fcc8 | 0x55fccf | 2 |
| 5 | 0x55fcd0 | 0x55fcd3 | 1 |
| 6 | 0x55fcd4 | 0x55fcd7 | 1 |
| 7 | 0x55fcd8 | 0x55fcdf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rule | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875a38` | — | — | INDIRECTION | No | Yes |
| `0x8c4700` | — | — | DATA | No | Yes |
