# Function: `GetAreaName`

> **Qualified Name:** `CGridRef::GetAreaName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2974` |
| **Signature** | `char * GetAreaName(uint8 grid_pos_x, uint8 grid_pos_y)` |
| **Return Type** | `char *` |
| **Namespace** | `CGridRef` |
| **Class** | `CGridRef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7d2974` .. `0x7d29b7` |

## Function Metadata

**Comment:**

gridref.cpp:134
DWARF DIE: 123f08e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2974
 * Qualified namespace: CGridRef
 * Class / struct (namespace): CGridRef
 * Signature: char * GetAreaName(uint8 grid_pos_x, uint8 grid_pos_y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* gridref.cpp:134
   DWARF DIE: 123f08e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * CGridRef::GetAreaName(uint8 grid_pos_x,uint8 grid_pos_y)

{
  char *pcVar1;
  
  if ((grid_pos_x < 10) && (grid_pos_y < 10)) {
    pcVar1 = (char *)0x0;
    if (grid_pos_y != 0xff && grid_pos_x != 0xff) {
      pcVar1 = "";
    }
    return pcVar1;
  }
  return (char *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d297c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 1 | `0x7d297c` | **CBRANCH** | `` | `(ram, 0x7d29b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d2988` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 3 | `0x7d2988` | **CBRANCH** | `` | `(ram, 0x7d29b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7d2998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7d299c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7d29a4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 7 | `0x7d29a8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7d29a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000000f, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7d29a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x7d29a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000001a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7d29a8` | **BOOL_AND** | `(unique, 0x1000000f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 12 | `0x7d29a8` | **COPY** | `(unique, 0x10000012, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 13 | `0x7d29a8` | **COPY** | `(unique, 0x1000001a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7d29ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x7d29b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x7d29b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 83 | 97 | 14 |
| pcVar1 | (unique, 0x10000012, 8) | ? | — | 97 | 151 | 54 |
| pcVar1 | (unique, 0x1000001a, 8) | ? | — | 97 | 152 | 55 |
| grid_pos_x | (register, 0x4000, 1) | ? | — | 13 | 138 | 125 |
| grid_pos_y | (register, 0x4008, 1) | ? | — | 28 | 43 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| grid_pos_x | typedef uint8 uchar | 1 |
| grid_pos_y | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x7d29a8 | COPY@0x7d29a8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2974 | — |
| block_1 | BlockNode | B1 | 0x7d2980 | — |
| block_2 | BlockNode | B2 | 0x7d298c | — |
| block_3 | BlockNode | B3 | 0x7d29a8 | — |
| block_4 | BlockNode | B4 | 0x7d29a8 | — |
| block_5 | BlockNode | B5 | 0x7d29b0 | — |
| stmt_0 | StmtNode | assignment | 0x7d297c | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 1), (const, 0xa, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7d297c | 1 |
| expr_3 | ExprNode | None (ram, 0x7d29b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2988 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 1), (const, 0xa, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7d2988 | 3 |
| expr_7 | ExprNode | None (ram, 0x7d29b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2998 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d299c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0xff, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d29a4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d29a8 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7d29a8 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x1000000f, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d29a8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d29a8 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d29a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000f, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d29a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d29a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7d29ac | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d29b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7d29b4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d297c | (unique, 0x1d00, 1) = int_less((register, 0x4000, 1), (const, 0xa, 1)) | (unique, 0x1d00, 1) | (register, 0x4000, 1), (const, 0xa, 1) | inferred |
| 1 | 0x7d297c | if ((unique, 0x1d00, 1)) goto (ram, 0x7d29b0, 1) |  | (ram, 0x7d29b0, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7d2988 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 1), (const, 0xa, 1)) | (unique, 0x1d00, 1) | (register, 0x4008, 1), (const, 0xa, 1) | inferred |
| 3 | 0x7d2988 | if ((unique, 0x1d00, 1)) goto (ram, 0x7d29b0, 1) |  | (ram, 0x7d29b0, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x7d2998 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xff, 1) | inferred |
| 5 | 0x7d299c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 6 | 0x7d29a4 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 7 | 0x7d29a8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7d29a8 | if ((unique, 0x1000000f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000000f, 1) | inferred |
| 9 | 0x7d29a8 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x7d29a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000012, 8), (unique, 0x1000001a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | inferred |
| 11 | 0x7d29a8 | (unique, 0x1000000f, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000000f, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7d29a8 | (unique, 0x10000012, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000012, 8) | (unique, 0x3b500, 8) | inferred |
| 13 | 0x7d29a8 | (unique, 0x1000001a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000001a, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7d29ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7d29b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x7d29b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2974\n0x7d297c"]
    BB1["Block 1\n0x7d2980\n0x7d2988"]
    BB2["Block 2\n0x7d298c\n0x7d29a8"]
    BB3["Block 3\n0x7d29a8\n0x7d29a8"]
    BB4["Block 4\n0x7d29a8\n0x7d29ac"]
    BB5["Block 5\n0x7d29b0\n0x7d29b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2974 | 0x7d297c | 0 | 2 |
| 1 | 0x7d2980 | 0x7d2988 | 1 | 2 |
| 2 | 0x7d298c | 0x7d29a8 | 1 | 2 |
| 3 | 0x7d29a8 | 0x7d29a8 | 1 | 1 |
| 4 | 0x7d29a8 | 0x7d29ac | 2 | 0 |
| 5 | 0x7d29b0 | 0x7d29b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2974\n0x7d297f"]
    BB1["Block 1\n0x7d2980\n0x7d298b"]
    BB2["Block 2\n0x7d298c\n0x7d29af"]
    BB3["Block 3\n0x7d29b0\n0x7d29b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2974 | 0x7d297f | 3 |
| 1 | 0x7d2980 | 0x7d298b | 3 |
| 2 | 0x7d298c | 0x7d29af | 9 |
| 3 | 0x7d29b0 | 0x7d29b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | grid_pos_x | typedef uint8 uchar |
| parameter | grid_pos_y | typedef uint8 uchar |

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
| `0x8865e0` | — | — | INDIRECTION | No | Yes |
| `0x90a760` | — | — | DATA | No | Yes |

## Class Context: `CGridRef`

```mermaid
classDiagram
    class CGridRef {
        undefined ?
        Init()
        Init()
        GetGridRefPositions()
        GetGridRefPositions()
        GetAreaName()
    }
    note "No inheritance relations found"
```

