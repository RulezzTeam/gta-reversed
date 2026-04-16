# Function: `d3dhasAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3468e8` |
| **Signature** | `bool d3dhasAlpha(RwUInt32 d3dformat, RwUInt8 flags)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3468e8` .. `0x346927` |

## Function Metadata

**Comment:**

texcreate.cpp:623
DWARF DIE: 3159f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3468e8
 * Signature: bool d3dhasAlpha(RwUInt32 d3dformat, RwUInt8 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* texcreate.cpp:623
   DWARF DIE: 3159f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool d3dhasAlpha(RwUInt32 d3dformat,RwUInt8 flags)

{
  if (((1 < d3dformat - 0x15) && (d3dformat != 0x33545844)) && (d3dformat != 0x35545844)) {
    return (bool)(flags & 1);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3468ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x15, 4)` | Integer subtraction |
| 1 | `0x3468f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3468f8` | **CBRANCH** | `` | `(ram, 0x34691c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x346904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x33545844, 4)` | Integer inequality comparison (!=) |
| 4 | `0x346908` | **CBRANCH** | `` | `(ram, 0x34691c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x346914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x35545844, 4)` | Integer inequality comparison (!=) |
| 6 | `0x346918` | **CBRANCH** | `` | `(ram, 0x346920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34691c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x34691c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x346920` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x346924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x346924` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000000e, 1)` | Direct copy/assignment of a value |
| 12 | `0x346924` | **CAST** | `(unique, 0x1000000e, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| d3dformat | (register, 0x4000, 4) | ? | — | 1 | 38 | 37 |
| flags | (register, 0x4008, 1) | ? | — | 93 | 93 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| d3dformat | typedef RwUInt32 dword | 1 |
| flags | typedef RwUInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3468e8 | — |
| block_1 | BlockNode | B1 | 0x3468fc | — |
| block_2 | BlockNode | B2 | 0x34690c | — |
| block_3 | BlockNode | B3 | 0x346920 | — |
| block_4 | BlockNode | B4 | 0x34691c | — |
| stmt_0 | StmtNode | assignment | 0x3468ec | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x15, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3468f0 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3468f8 | 2 |
| expr_5 | ExprNode | None (ram, 0x34691c, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x346904 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x33545844, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x346908 | 4 |
| expr_9 | ExprNode | None (ram, 0x34691c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x346914 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x35545844, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x346918 | 6 |
| expr_13 | ExprNode | None (ram, 0x346920, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | return | 0x34691c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x34691c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x346920 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | return | 0x346924 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x346924 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000e, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x346924 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3468ec | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x15, 4) | exact |
| 1 | 0x3468f0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 2 | 0x3468f8 | if ((register, 0x105, 1)) goto (ram, 0x34691c, 1) |  | (ram, 0x34691c, 1), (register, 0x105, 1) | inferred |
| 3 | 0x346904 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x33545844, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x33545844, 4) | inferred |
| 4 | 0x346908 | if ((register, 0x108, 1)) goto (ram, 0x34691c, 1) |  | (ram, 0x34691c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x346914 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x35545844, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x35545844, 4) | inferred |
| 6 | 0x346918 | if ((register, 0x108, 1)) goto (ram, 0x346920, 1) |  | (ram, 0x346920, 1), (register, 0x108, 1) | inferred |
| 7 | 0x34691c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x34691c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x346920 | (unique, 0x24300, 1) = int_and((register, 0x4008, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 10 | 0x346924 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x346924 | (register, 0x4000, 1) = copy((unique, 0x1000000e, 1)) | (register, 0x4000, 1) | (unique, 0x1000000e, 1) | inferred |
| 12 | 0x346924 | (unique, 0x1000000e, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000000e, 1) | (unique, 0x24300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3468e8\n0x3468f8"]
    BB1["Block 1\n0x3468fc\n0x346908"]
    BB2["Block 2\n0x34690c\n0x346918"]
    BB3["Block 3\n0x346920\n0x346924"]
    BB4["Block 4\n0x34691c\n0x34691c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3468e8 | 0x3468f8 | 0 | 2 |
| 1 | 0x3468fc | 0x346908 | 1 | 2 |
| 2 | 0x34690c | 0x346918 | 1 | 2 |
| 3 | 0x346920 | 0x346924 | 1 | 0 |
| 4 | 0x34691c | 0x34691c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3468e8\n0x3468fb"]
    BB1["Block 1\n0x3468fc\n0x34690b"]
    BB2["Block 2\n0x34690c\n0x34691b"]
    BB3["Block 3\n0x34691c\n0x34691f"]
    BB4["Block 4\n0x346920\n0x346927"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3468e8 | 0x3468fb | 5 |
| 1 | 0x3468fc | 0x34690b | 4 |
| 2 | 0x34690c | 0x34691b | 4 |
| 3 | 0x34691c | 0x34691f | 1 |
| 4 | 0x346920 | 0x346927 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | d3dformat | typedef RwUInt32 dword |
| parameter | flags | typedef RwUInt8 uchar |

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
| `0x8671a0` | — | — | INDIRECTION | No | Yes |
| `0x888fd8` | — | — | DATA | No | Yes |
