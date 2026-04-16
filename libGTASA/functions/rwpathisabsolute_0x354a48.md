# Function: `_rwpathisabsolute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354a48` |
| **Signature** | `int _rwpathisabsolute(RwChar * path)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x354a48` .. `0x354a8b` |

## Function Metadata

**Comment:**

osintf.cpp:37
DWARF DIE: 6b56e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354a48
 * Signature: int _rwpathisabsolute(RwChar * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwChar * | RwChar
 */

/* osintf.cpp:37
   DWARF DIE: 6b56e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int _rwpathisabsolute(RwChar *path)

{
  if (*path == 0x5c) {
    return 1;
  }
  if ((byte)((*path & 0xdf) + 0xbf) < 0x1a) {
    return (int)(path[1] == ':');
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x354a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 2 | `0x354a50` | **CBRANCH** | `` | `(ram, 0x354a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x354a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x354a58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x354a60` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 6 | `0x354a64` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x24900, 1), (const, 0xbf, 1)` | Integer addition |
| 7 | `0x354a70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000012, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 8 | `0x354a70` | **CBRANCH** | `` | `(ram, 0x354a84, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x354a70` | **CAST** | `(unique, 0x10000012, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 10 | `0x354a74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x354a74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x354a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| 13 | `0x354a80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x354a80` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x354a88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x354a88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| path | (register, 0x4000, 8) | ? | — | 1 | 38 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354a48 | — |
| block_1 | BlockNode | B1 | 0x354a5c | — |
| block_2 | BlockNode | B2 | 0x354a84 | — |
| block_3 | BlockNode | B3 | 0x354a74 | — |
| block_4 | BlockNode | B4 | 0x354a54 | — |
| stmt_0 | StmtNode | load | 0x354a48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x354a4c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5c, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x354a50 | 2 |
| expr_5 | ExprNode | None (ram, 0x354a5c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x354a58 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x354a58 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x354a60 | 5 |
| expr_11 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xdf, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x354a64 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24900, 1), (const, 0xbf, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x354a70 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000012, 1), (const, 0x1a, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x354a70 | 8 |
| expr_17 | ExprNode | None (ram, 0x354a84, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x354a70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 1) (unique, 0x78c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x354a74 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x354a74 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x354a78 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3a, 1) | — | — |
| stmt_26 | StmtNode | return | 0x354a80 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x354a80 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x354a88 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x354a88 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x354a4c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5c, 1) | inferred |
| 2 | 0x354a50 | if ((register, 0x108, 1)) goto (ram, 0x354a5c, 1) |  | (ram, 0x354a5c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x354a58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x354a58 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x354a60 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xdf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xdf, 1) | inferred |
| 6 | 0x354a64 | (unique, 0x78c00, 1) = (unique, 0x24900, 1) + (const, 0xbf, 1) | (unique, 0x78c00, 1) | (unique, 0x24900, 1), (const, 0xbf, 1) | exact |
| 7 | 0x354a70 | (unique, 0x1d00, 1) = int_less((unique, 0x10000012, 1), (const, 0x1a, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000012, 1), (const, 0x1a, 1) | inferred |
| 8 | 0x354a70 | if ((unique, 0x1d00, 1)) goto (ram, 0x354a84, 1) |  | (ram, 0x354a84, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x354a70 | (unique, 0x10000012, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000012, 1) | (unique, 0x78c00, 1) | inferred |
| 10 | 0x354a74 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 11 | 0x354a74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x354a78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3a, 1) | inferred |
| 13 | 0x354a80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x354a80 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 15 | 0x354a88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x354a88 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x354a48\n0x354a50"]
    BB1["Block 1\n0x354a5c\n0x354a70"]
    BB2["Block 2\n0x354a84\n0x354a88"]
    BB3["Block 3\n0x354a74\n0x354a80"]
    BB4["Block 4\n0x354a54\n0x354a58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354a48 | 0x354a50 | 0 | 2 |
| 1 | 0x354a5c | 0x354a70 | 1 | 2 |
| 2 | 0x354a84 | 0x354a88 | 1 | 0 |
| 3 | 0x354a74 | 0x354a80 | 1 | 0 |
| 4 | 0x354a54 | 0x354a58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x354a48\n0x354a53"]
    BB1["Block 1\n0x354a54\n0x354a5b"]
    BB2["Block 2\n0x354a5c\n0x354a73"]
    BB3["Block 3\n0x354a74\n0x354a83"]
    BB4["Block 4\n0x354a84\n0x354a8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354a48 | 0x354a53 | 3 |
| 1 | 0x354a54 | 0x354a5b | 2 |
| 2 | 0x354a5c | 0x354a73 | 6 |
| 3 | 0x354a74 | 0x354a83 | 4 |
| 4 | 0x354a84 | 0x354a8b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwpathisabsolute["_rwpathisabsolute"]
    _rwpathisabsolute_caller["_rwpathisabsolute"]
    _rwpathisabsolute_caller --> _rwpathisabsolute
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwpathisabsolute` | `—` | `0x32ee00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9487b0` | — | — | DATA | No | Yes |
| `0x32ee0c` | _rwpathisabsolute | — | COMPUTED_CALL | Yes | Yes |
| `0x8679e8` | — | — | INDIRECTION | No | Yes |
| `0x88b340` | — | — | DATA | No | Yes |
