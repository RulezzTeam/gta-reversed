# Function: `mpg123_rates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ce990` |
| **Signature** | `void mpg123_rates(long * * list, size_t * number)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3ce990` .. `0x3ce9af` |

## Function Metadata

**Comment:**

format.c:87
DWARF DIE: 1eef98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ce990
 * Signature: void mpg123_rates(long * * list, size_t * number)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long * * | long
 * TYPE: size_t * | size_t
 */

/* format.c:87
   DWARF DIE: 1eef98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void mpg123_rates(long **list,size_t *number)

{
  if (list != (long **)0x0) {
    *list = my_rates;
  }
  if (number != (size_t *)0x0) {
    *number = 9;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ce990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3ce990` | **CBRANCH** | `` | `(ram, 0x3ce9a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ce99c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000002, 8)` | Store value to memory address |
| 3 | `0x3ce99c` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(const, 0x0, 8), (const, 0x81a8c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ce9a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3ce9a0` | **CBRANCH** | `` | `(ram, 0x3ce9ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ce9a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x9, 8)` | Store value to memory address |
| 7 | `0x3ce9ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 0 | 11 | 11 |
| number | (register, 0x4008, 8) | ? | — | 12 | 16 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | long * * | 1 |
| number | size_t * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ce990 | — |
| block_1 | BlockNode | B1 | 0x3ce994 | — |
| block_2 | BlockNode | B2 | 0x3ce9a0 | — |
| block_3 | BlockNode | B3 | 0x3ce9a4 | — |
| block_4 | BlockNode | B4 | 0x3ce9ac | — |
| stmt_0 | StmtNode | assignment | 0x3ce990 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ce990 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ce9a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3ce99c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000002, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ce99c | 3 |
| expr_7 | ExprNode | (unique, 0x10000002, 8) (const, 0x0, 8), (const, 0x81a8c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ce9a0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ce9a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ce9ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3ce9a8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3ce9ac | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ce990 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ce990 | if ((unique, 0x31600, 1)) goto (ram, 0x3ce9a0, 1) |  | (ram, 0x3ce9a0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ce99c | *((register, 0x4000, 8)) = (unique, 0x10000002, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000002, 8) | exact |
| 3 | 0x3ce99c | (unique, 0x10000002, 8) = ptrsub((const, 0x0, 8), (const, 0x81a8c0, 8)) | (unique, 0x10000002, 8) | (const, 0x0, 8), (const, 0x81a8c0, 8) | inferred |
| 4 | 0x3ce9a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ce9a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ce9ac, 1) |  | (ram, 0x3ce9ac, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3ce9a8 | *((register, 0x4008, 8)) = (const, 0x9, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x9, 8) | exact |
| 7 | 0x3ce9ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce990\n0x3ce990"]
    BB1["Block 1\n0x3ce994\n0x3ce99c"]
    BB2["Block 2\n0x3ce9a0\n0x3ce9a0"]
    BB3["Block 3\n0x3ce9a4\n0x3ce9a8"]
    BB4["Block 4\n0x3ce9ac\n0x3ce9ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ce990 | 0x3ce990 | 0 | 2 |
| 1 | 0x3ce994 | 0x3ce99c | 1 | 1 |
| 2 | 0x3ce9a0 | 0x3ce9a0 | 2 | 2 |
| 3 | 0x3ce9a4 | 0x3ce9a8 | 1 | 1 |
| 4 | 0x3ce9ac | 0x3ce9ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce990\n0x3ce993"]
    BB1["Block 1\n0x3ce994\n0x3ce99f"]
    BB2["Block 2\n0x3ce9a0\n0x3ce9a3"]
    BB3["Block 3\n0x3ce9a4\n0x3ce9ab"]
    BB4["Block 4\n0x3ce9ac\n0x3ce9af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ce990 | 0x3ce993 | 1 |
| 1 | 0x3ce994 | 0x3ce99f | 3 |
| 2 | 0x3ce9a0 | 0x3ce9a3 | 1 |
| 3 | 0x3ce9a4 | 0x3ce9ab | 2 |
| 4 | 0x3ce9ac | 0x3ce9af | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | long * * |
| parameter | number | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8a0` | — | — | INDIRECTION | No | Yes |
| `0x89ac78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3ce9a0` | mpg123_rates | mpg123_rates | — | CONDITIONAL_JUMP | No | Yes |
