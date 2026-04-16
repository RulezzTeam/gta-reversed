# Function: `mpg123_encodings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ce9b0` |
| **Signature** | `void mpg123_encodings(int * * list, size_t * number)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3ce9b0` .. `0x3ce9cf` |

## Function Metadata

**Comment:**

format.c:94
DWARF DIE: 1eefc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ce9b0
 * Signature: void mpg123_encodings(int * * list, size_t * number)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int * * | int
 * TYPE: size_t * | size_t
 */

/* format.c:94
   DWARF DIE: 1eefc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void mpg123_encodings(int **list,size_t *number)

{
  if (list != (int **)0x0) {
    *list = good_encodings;
  }
  if (number != (size_t *)0x0) {
    *number = 0xb;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ce9b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3ce9b0` | **CBRANCH** | `` | `(ram, 0x3ce9c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ce9bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000002, 8)` | Store value to memory address |
| 3 | `0x3ce9bc` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(const, 0x0, 8), (const, 0x81a908, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ce9c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3ce9c0` | **CBRANCH** | `` | `(ram, 0x3ce9cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ce9c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xb, 8)` | Store value to memory address |
| 7 | `0x3ce9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| list | int * * | 1 |
| number | size_t * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ce9b0 | — |
| block_1 | BlockNode | B1 | 0x3ce9b4 | — |
| block_2 | BlockNode | B2 | 0x3ce9c0 | — |
| block_3 | BlockNode | B3 | 0x3ce9c4 | — |
| block_4 | BlockNode | B4 | 0x3ce9cc | — |
| stmt_0 | StmtNode | assignment | 0x3ce9b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ce9b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ce9c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3ce9bc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000002, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ce9bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000002, 8) (const, 0x0, 8), (const, 0x81a908, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ce9c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ce9c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ce9cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3ce9c8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xb, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3ce9cc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ce9b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ce9b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ce9c0, 1) |  | (ram, 0x3ce9c0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ce9bc | *((register, 0x4000, 8)) = (unique, 0x10000002, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000002, 8) | exact |
| 3 | 0x3ce9bc | (unique, 0x10000002, 8) = ptrsub((const, 0x0, 8), (const, 0x81a908, 8)) | (unique, 0x10000002, 8) | (const, 0x0, 8), (const, 0x81a908, 8) | inferred |
| 4 | 0x3ce9c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ce9c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ce9cc, 1) |  | (ram, 0x3ce9cc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3ce9c8 | *((register, 0x4008, 8)) = (const, 0xb, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xb, 8) | exact |
| 7 | 0x3ce9cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce9b0\n0x3ce9b0"]
    BB1["Block 1\n0x3ce9b4\n0x3ce9bc"]
    BB2["Block 2\n0x3ce9c0\n0x3ce9c0"]
    BB3["Block 3\n0x3ce9c4\n0x3ce9c8"]
    BB4["Block 4\n0x3ce9cc\n0x3ce9cc"]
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
| 0 | 0x3ce9b0 | 0x3ce9b0 | 0 | 2 |
| 1 | 0x3ce9b4 | 0x3ce9bc | 1 | 1 |
| 2 | 0x3ce9c0 | 0x3ce9c0 | 2 | 2 |
| 3 | 0x3ce9c4 | 0x3ce9c8 | 1 | 1 |
| 4 | 0x3ce9cc | 0x3ce9cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce9b0\n0x3ce9b3"]
    BB1["Block 1\n0x3ce9b4\n0x3ce9bf"]
    BB2["Block 2\n0x3ce9c0\n0x3ce9c3"]
    BB3["Block 3\n0x3ce9c4\n0x3ce9cb"]
    BB4["Block 4\n0x3ce9cc\n0x3ce9cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ce9b0 | 0x3ce9b3 | 1 |
| 1 | 0x3ce9b4 | 0x3ce9bf | 3 |
| 2 | 0x3ce9c0 | 0x3ce9c3 | 1 |
| 3 | 0x3ce9c4 | 0x3ce9cb | 2 |
| 4 | 0x3ce9cc | 0x3ce9cf | 1 |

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
| parameter | list | int * * |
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
| `0x86b8a8` | — | — | INDIRECTION | No | Yes |
| `0x89ac90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3ce9c0` | mpg123_encodings | mpg123_encodings | — | CONDITIONAL_JUMP | No | Yes |
