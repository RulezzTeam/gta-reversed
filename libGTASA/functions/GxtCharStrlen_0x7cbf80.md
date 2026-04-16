# Function: `GxtCharStrlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbf80` |
| **Signature** | `uint32 GxtCharStrlen(GxtChar * str)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7cbf80` .. `0x7cbfab` |

## Function Metadata

**Comment:**

font.cpp:494
DWARF DIE: 122f350
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbf80
 * Signature: uint32 GxtCharStrlen(GxtChar * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: long | long
 */

/* font.cpp:494
   DWARF DIE: 122f350
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 GxtCharStrlen(GxtChar *str)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: uint32 i@[???] */
  if (*str != 0) {
    lVar2 = 0;
    do {
      lVar1 = lVar2 + 1;
      lVar2 = lVar2 + 1;
    } while (str[lVar1] != 0);
    return (uint32)lVar2;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbf84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x7cbf88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x7cbf88` | **CBRANCH** | `` | `(ram, 0x7cbfa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cbf8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7cbf94` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x7cbf94` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7cbf94` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x7cbf94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7cbf98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x7cbf9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x7cbf9c` | **CBRANCH** | `` | `(ram, 0x7cbf94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7cbfa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x7cbfa0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7cbfa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x7cbfa8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| str | (register, 0x4000, 8) | ? | — | 2 | 56 | 54 |
| lVar1 | (unique, 0x10000009, 8) | ? | — | 55 | 56 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 23 | 48 | 25 |
| lVar2 | (register, 0x4000, 8) | ? | — | 23 | 55 | 32 |
| lVar2 | (register, 0x4000, 8) | ? | — | 6 | 48 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| str | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x7cbf94 | INT_ADD@0x7cbf94, INT_ADD@0x7cbf98 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbf80 | — |
| block_1 | BlockNode | B1 | 0x7cbfa4 | — |
| block_2 | BlockNode | B2 | 0x7cbf8c | — |
| block_3 | BlockNode | B3 | 0x7cbf94 | — |
| block_4 | BlockNode | B4 | 0x7cbfa0 | — |
| stmt_0 | StmtNode | load | 0x7cbf84 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbf88 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7cbf88 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cbfa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbf8c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7cbf94 | 4 |
| expr_9 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbf94 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbf94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cbf94 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbf98 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbf9c | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7cbf9c | 10 |
| expr_21 | ExprNode | None (ram, 0x7cbf94, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7cbfa0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cbfa0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x7cbfa8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cbfa8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbf84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x7cbf88 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 2 | 0x7cbf88 | if ((unique, 0x31500, 1)) goto (ram, 0x7cbfa4, 1) |  | (ram, 0x7cbfa4, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7cbf8c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7cbf94 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x7cbf94 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7cbf94 | (unique, 0x10000009, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 7 | 0x7cbf94 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7cbf98 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 9 | 0x7cbf9c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 10 | 0x7cbf9c | if ((unique, 0x31300, 1)) goto (ram, 0x7cbf94, 1) |  | (ram, 0x7cbf94, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x7cbfa0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x7cbfa0 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7cbfa8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x7cbfa8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbf80\n0x7cbf88"]
    BB1["Block 1\n0x7cbfa4\n0x7cbfa8"]
    BB2["Block 2\n0x7cbf8c\n0x7cbf90"]
    BB3["Block 3\n0x7cbf94\n0x7cbf9c"]
    BB4["Block 4\n0x7cbfa0\n0x7cbfa0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbf80 | 0x7cbf88 | 0 | 2 |
| 1 | 0x7cbfa4 | 0x7cbfa8 | 1 | 0 |
| 2 | 0x7cbf8c | 0x7cbf90 | 1 | 1 |
| 3 | 0x7cbf94 | 0x7cbf9c | 2 | 2 |
| 4 | 0x7cbfa0 | 0x7cbfa0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbf80\n0x7cbf8b"]
    BB1["Block 1\n0x7cbf8c\n0x7cbf93"]
    BB2["Block 2\n0x7cbf94\n0x7cbf9f"]
    BB3["Block 3\n0x7cbfa0\n0x7cbfa3"]
    BB4["Block 4\n0x7cbfa4\n0x7cbfab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbf80 | 0x7cbf8b | 3 |
| 1 | 0x7cbf8c | 0x7cbf93 | 2 |
| 2 | 0x7cbf94 | 0x7cbf9f | 3 |
| 3 | 0x7cbfa0 | 0x7cbfa3 | 1 |
| 4 | 0x7cbfa4 | 0x7cbfab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | str | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtCharStrlen["GxtCharStrlen"]
    GxtCharStrlen_caller["GxtCharStrlen"]
    GxtCharStrlen_caller --> GxtCharStrlen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GxtCharStrlen` | `—` | `0x31dd40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff50` | — | — | DATA | No | Yes |
| `0x31dd4c` | GxtCharStrlen | — | COMPUTED_CALL | Yes | Yes |
| `0x8863c0` | — | — | INDIRECTION | No | Yes |
| `0x909df8` | — | — | DATA | No | Yes |
