# Function: `gzeof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1888` |
| **Signature** | `int gzeof(gzFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3b1888` .. `0x3b18a7` |

## Function Metadata

**Comment:**

gzio.c:778
DWARF DIE: 196a81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1888
 * Signature: int gzeof(gzFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 */

/* gzio.c:778
   DWARF DIE: 196a81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int gzeof(gzFile file)

{
  int iVar1;
  
                    /* Unresolved local var: gz_stream * s@[DW_OP_reg0(x0)] */
  iVar1 = 0;
  if (file != (gzFile)0x0) {
    if (*(char *)((long)file + 0xac) != 'r') {
      return 0;
    }
    iVar1 = *(int *)((long)file + 0x74);
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3b1888` | **CBRANCH** | `` | `(ram, 0x3b189c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b1888` | **COPY** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3b188c` | **INT_ADD** | `(unique, 0x10000015, 8)` | `(unique, 0x1000000d, 8), (const, 0xac, 8)` | Integer addition |
| 4 | `0x3b188c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3b188c` | **CAST** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x3b188c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8)` | Type cast without changing bit representation |
| 7 | `0x3b1890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| 8 | `0x3b1894` | **CBRANCH** | `` | `(ram, 0x3b18a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b1898` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (const, 0x74, 8)` | Integer addition |
| 10 | `0x3b1898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3b1898` | **CAST** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x3b1898` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 13 | `0x3b189c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x3b189c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 15 | `0x3b189c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000005, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3b18a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x3b18a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 18 | 53 | 35 |
| iVar1 | (unique, 0x10000005, 4) | ? | — | 53 | 54 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 53 | 12 |
| file | (register, 0x4000, 8) | ? | — | 0 | 57 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3b189c | COPY@0x3b189c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1888 | — |
| block_1 | BlockNode | B1 | 0x3b188c | — |
| block_2 | BlockNode | B2 | 0x3b18a0 | — |
| block_3 | BlockNode | B3 | 0x3b1898 | — |
| block_4 | BlockNode | B4 | 0x3b189c | — |
| stmt_0 | StmtNode | assignment | 0x3b1888 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b1888 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b189c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b1888 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b188c | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 8) (unique, 0x1000000d, 8), (const, 0xac, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b188c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b188c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b188c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b1890 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3b1894 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b18a0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b1898 | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (const, 0x74, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3b1898 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b1898 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1898 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3b189c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b189c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b189c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x10000005, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | return | 0x3b18a4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b18a4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1888 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b1888 | if ((unique, 0x31600, 1)) goto (ram, 0x3b189c, 1) |  | (ram, 0x3b189c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b1888 | (unique, 0x10000005, 4) = copy((const, 0x0, 4)) | (unique, 0x10000005, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3b188c | (unique, 0x10000015, 8) = (unique, 0x1000000d, 8) + (const, 0xac, 8) | (unique, 0x10000015, 8) | (unique, 0x1000000d, 8), (const, 0xac, 8) | exact |
| 4 | 0x3b188c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3b188c | (unique, 0x1000000d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x3b188c | (unique, 0xbc00, 8) = cast((unique, 0x10000015, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8) | inferred |
| 7 | 0x3b1890 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 8 | 0x3b1894 | if ((register, 0x108, 1)) goto (ram, 0x3b18a0, 1) |  | (ram, 0x3b18a0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3b1898 | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (const, 0x74, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (const, 0x74, 8) | exact |
| 10 | 0x3b1898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3b1898 | (unique, 0x1000001d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x3b1898 | (unique, 0xc000, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8) | inferred |
| 13 | 0x3b189c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3b189c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x3b189c | (register, 0x4000, 4) = phi((unique, 0x10000005, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x10000005, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x3b18a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x3b18a4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1888\n0x3b1888"]
    BB1["Block 1\n0x3b188c\n0x3b1894"]
    BB2["Block 2\n0x3b18a0\n0x3b18a4"]
    BB3["Block 3\n0x3b1898\n0x3b1898"]
    BB4["Block 4\n0x3b189c\n0x3b189c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1888 | 0x3b1888 | 0 | 2 |
| 1 | 0x3b188c | 0x3b1894 | 1 | 2 |
| 2 | 0x3b18a0 | 0x3b18a4 | 1 | 0 |
| 3 | 0x3b1898 | 0x3b1898 | 1 | 1 |
| 4 | 0x3b189c | 0x3b189c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1888\n0x3b188b"]
    BB1["Block 1\n0x3b188c\n0x3b1897"]
    BB2["Block 2\n0x3b1898\n0x3b189b"]
    BB3["Block 3\n0x3b189c\n0x3b189f"]
    BB4["Block 4\n0x3b18a0\n0x3b18a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1888 | 0x3b188b | 1 |
| 1 | 0x3b188c | 0x3b1897 | 3 |
| 2 | 0x3b1898 | 0x3b189b | 1 |
| 3 | 0x3b189c | 0x3b189f | 1 |
| 4 | 0x3b18a0 | 0x3b18a7 | 2 |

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
| parameter | file | typedef gzFile voidp |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa58` | — | — | INDIRECTION | No | Yes |
| `0x8973e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3b189c` | gzeof | gzeof | — | CONDITIONAL_JUMP | No | Yes |
