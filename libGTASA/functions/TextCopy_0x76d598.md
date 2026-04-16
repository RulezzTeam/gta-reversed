# Function: `TextCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d598` |
| **Signature** | `void TextCopy(GxtChar * pOutStr, GxtChar * pInStr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x76d598` .. `0x76d5b7` |

## Function Metadata

**Comment:**

text.cpp:851
DWARF DIE: 10b2b81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d598
 * Signature: void TextCopy(GxtChar * pOutStr, GxtChar * pInStr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: GxtChar * | GxtChar
 */

/* text.cpp:851
   DWARF DIE: 10b2b81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void TextCopy(GxtChar *pOutStr,GxtChar *pInStr)

{
  GxtChar GVar1;
  
  GVar1 = *pInStr;
  while (GVar1 != 0) {
    pInStr = pInStr + 1;
    *pOutStr = GVar1;
    pOutStr = pOutStr + 1;
    GVar1 = *pInStr;
  }
  *pOutStr = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d598` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x76d59c` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000019, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x76d59c` | **CBRANCH** | `` | `(ram, 0x76d5b0, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 3 | `0x76d59c` | **MULTIEQUAL** | `(unique, 0x10000019, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x76d59c` | **MULTIEQUAL** | `(unique, 0x1000001c, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000034, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x76d59c` | **MULTIEQUAL** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x76d59c` | **COPY** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x76d5a0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x76d5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (unique, 0x10000019, 2)` | Store value to memory address |
| 9 | `0x76d5a4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x76d5a8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 11 | `0x76d5ac` | **COPY** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x76d5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x76d5b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 63 | 62 |
| GVar1 | (unique, 0x4a700, 2) | ? | — | 18 | 63 | 45 |
| GVar1 | (unique, 0x10000019, 2) | ? | — | 3 | 63 | 60 |
| pInStr | (unique, 0x10000024, 8) | ? | — | 61 | 66 | 5 |
| pInStr | (register, 0x4008, 8) | ? | — | 1 | 66 | 65 |
| pInStr | (register, 0x4048, 8) | ? | — | 18 | 66 | 48 |
| pOutStr | (unique, 0x1000001c, 8) | ? | — | 15 | 65 | 50 |
| pOutStr | (unique, 0x1000002c, 8) | ? | — | 65 | 67 | 2 |
| pOutStr | (unique, 0x10000034, 8) | ? | — | 65 | 68 | 3 |
| pOutStr | (register, 0x4000, 8) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInStr | GxtChar * | 3 |
| pOutStr | GxtChar * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar1 | (unique, 0x10000019, 2) | 0x76d59c | INT_NOTEQUAL@0x76d59c, STORE@0x76d5a4 |
| pInStr | (unique, 0x10000024, 8) | 0x76d59c | PTRADD@0x76d5a0 |
| pOutStr | (unique, 0x1000001c, 8) | 0x76d59c | PTRADD@0x76d5a4, STORE@0x76d5a4, STORE@0x76d5b0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d598 | — |
| block_1 | BlockNode | B1 | 0x76d59c | — |
| block_2 | BlockNode | B2 | 0x76d5a4 | — |
| block_3 | BlockNode | B3 | 0x76d5b0 | — |
| stmt_0 | StmtNode | load | 0x76d598 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d59c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x10000019, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x76d59c | 2 |
| expr_5 | ExprNode | None (ram, 0x76d5b0, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d59c | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 2) (unique, 0x4a500, 2), (unique, 0x4a700, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76d59c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76d59c | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d59c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76d5a0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | store | 0x76d5a4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (unique, 0x10000019, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x76d5a4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | load | 0x76d5a8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d5ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x76d5b0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | return | 0x76d5b4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d598 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x76d59c | (unique, 0x1000001b, 1) = int_notequal((unique, 0x10000019, 2), (const, 0x0, 2)) | (unique, 0x1000001b, 1) | (unique, 0x10000019, 2), (const, 0x0, 2) | inferred |
| 2 | 0x76d59c | if ((unique, 0x1000001b, 1)) goto (ram, 0x76d5b0, 1) |  | (ram, 0x76d5b0, 1), (unique, 0x1000001b, 1) | inferred |
| 3 | 0x76d59c | (unique, 0x10000019, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (unique, 0x10000019, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 4 | 0x76d59c | (unique, 0x1000001c, 8) = phi((unique, 0x1000002c, 8), (unique, 0x10000034, 8)) | (unique, 0x1000001c, 8) | (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | inferred |
| 5 | 0x76d59c | (unique, 0x10000024, 8) = phi((register, 0x4008, 8), (register, 0x4048, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x76d59c | (unique, 0x1000002c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x76d5a0 | (register, 0x4048, 8) = ptradd((unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 8 | 0x76d5a4 | *((unique, 0x1000001c, 8)) = (unique, 0x10000019, 2) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (unique, 0x10000019, 2) | exact |
| 9 | 0x76d5a4 | (register, 0x4000, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 10 | 0x76d5a8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 11 | 0x76d5ac | (unique, 0x10000034, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x76d5b0 | *((unique, 0x1000001c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 2) | exact |
| 13 | 0x76d5b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x76d598\n0x76d59c"]
    BB1["Block 1\n0x76d59c\n0x76d59c"]
    BB2["Block 2\n0x76d5a4\n0x76d5ac"]
    BB3["Block 3\n0x76d5b0\n0x76d5b4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d598 | 0x76d59c | 0 | 1 |
| 1 | 0x76d59c | 0x76d59c | 2 | 2 |
| 2 | 0x76d5a4 | 0x76d5ac | 1 | 1 |
| 3 | 0x76d5b0 | 0x76d5b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76d598\n0x76d59f"]
    BB1["Block 1\n0x76d5a0\n0x76d5a3"]
    BB2["Block 2\n0x76d5a4\n0x76d5af"]
    BB3["Block 3\n0x76d5b0\n0x76d5b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d598 | 0x76d59f | 2 |
| 1 | 0x76d5a0 | 0x76d5a3 | 1 |
| 2 | 0x76d5a4 | 0x76d5af | 3 |
| 3 | 0x76d5b0 | 0x76d5b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInStr | GxtChar * |
| parameter | pOutStr | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001c, 8) |
| global_write | addr: (unique, 0x1000001c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TextCopy["TextCopy"]
    TextCopy_caller["TextCopy"]
    TextCopy_caller --> TextCopy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextCopy` | `—` | `0x3284b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945308` | — | — | DATA | No | Yes |
| `0x3284bc` | TextCopy | — | COMPUTED_CALL | Yes | Yes |
| `0x884810` | — | — | INDIRECTION | No | Yes |
| `0x902420` | — | — | DATA | No | Yes |
