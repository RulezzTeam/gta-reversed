# Function: `mpg123_index`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e13f4` |
| **Signature** | `int mpg123_index(mpg123_handle * mh, off_t * * offsets, off_t * step, size_t * fill)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3e13f4` .. `0x3e1433` |

## Function Metadata

**Comment:**

libmpg123.c:1466
DWARF DIE: 1f6b90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e13f4
 * Signature: int mpg123_index(mpg123_handle * mh, off_t * * offsets, off_t * step, size_t * fill)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: off_t * * | off_t
 * TYPE: size_t * | size_t
 */

/* libmpg123.c:1466
   DWARF DIE: 1f6b90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_index(mpg123_handle *mh,off_t **offsets,off_t *step,size_t *fill)

{
  if (mh == (mpg123_handle *)0x0) {
    return -1;
  }
  if (((offsets != (off_t **)0x0) && (step != (off_t *)0x0)) && (fill != (size_t *)0x0)) {
    *offsets = (off_t *)0x0;
    *step = 0;
    *fill = 0;
    return 0;
  }
  mh->err = 0x1a;
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e13f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3e13f4` | **CBRANCH** | `` | `(ram, 0x3e1418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e13f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3e13f8` | **CBRANCH** | `` | `(ram, 0x3e1420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e13fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3e13fc` | **CBRANCH** | `` | `(ram, 0x3e1420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3e1400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3e1400` | **CBRANCH** | `` | `(ram, 0x3e1420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3e1408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x3e140c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x3e1410` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3e1414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3e1414` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3e141c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x3e141c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x3e1428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1a, 4)` | Store value to memory address |
| 16 | `0x3e1428` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3e1430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x3e1430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 0 | 44 | 44 |
| offsets | (register, 0x4008, 8) | ? | — | 2 | 12 | 10 |
| step | (register, 0x4010, 8) | ? | — | 4 | 15 | 11 |
| fill | (register, 0x4018, 8) | ? | — | 6 | 18 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| offsets | off_t * * | 1 |
| step | off_t * | 1 |
| fill | size_t * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e13f4 | — |
| block_1 | BlockNode | B1 | 0x3e1418 | — |
| block_2 | BlockNode | B2 | 0x3e13f8 | — |
| block_3 | BlockNode | B3 | 0x3e13fc | — |
| block_4 | BlockNode | B4 | 0x3e1400 | — |
| block_5 | BlockNode | B5 | 0x3e1420 | — |
| block_6 | BlockNode | B6 | 0x3e1404 | — |
| stmt_0 | StmtNode | assignment | 0x3e13f4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e13f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e1418, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e13f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e13f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3e1420, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e13fc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3e13fc | 5 |
| expr_11 | ExprNode | None (ram, 0x3e1420, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e1400 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3e1400 | 7 |
| expr_15 | ExprNode | None (ram, 0x3e1420, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x3e1408 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3e140c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3e1410 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3e1414 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e1414 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x3e141c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e141c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | store | 0x3e1428 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e1428 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3e1430 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1430 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e13f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e13f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1418, 1) |  | (ram, 0x3e1418, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e13f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e13f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1420, 1) |  | (ram, 0x3e1420, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3e13fc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e13fc | if ((unique, 0x31600, 1)) goto (ram, 0x3e1420, 1) |  | (ram, 0x3e1420, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3e1400 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e1400 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1420, 1) |  | (ram, 0x3e1420, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3e1408 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 9 | 0x3e140c | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 10 | 0x3e1410 | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 11 | 0x3e1414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3e1414 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3e141c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3e141c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x3e1428 | *((unique, 0xe300, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1a, 4) | exact |
| 16 | 0x3e1428 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 17 | 0x3e1430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x3e1430 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3e13f4\n0x3e13f4"]
    BB1["Block 1\n0x3e1418\n0x3e141c"]
    BB2["Block 2\n0x3e13f8\n0x3e13f8"]
    BB3["Block 3\n0x3e13fc\n0x3e13fc"]
    BB4["Block 4\n0x3e1400\n0x3e1400"]
    BB5["Block 5\n0x3e1420\n0x3e1430"]
    BB6["Block 6\n0x3e1404\n0x3e1414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e13f4 | 0x3e13f4 | 0 | 2 |
| 1 | 0x3e1418 | 0x3e141c | 1 | 0 |
| 2 | 0x3e13f8 | 0x3e13f8 | 1 | 2 |
| 3 | 0x3e13fc | 0x3e13fc | 1 | 2 |
| 4 | 0x3e1400 | 0x3e1400 | 1 | 2 |
| 5 | 0x3e1420 | 0x3e1430 | 3 | 0 |
| 6 | 0x3e1404 | 0x3e1414 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3e13f4\n0x3e13f7"]
    BB1["Block 1\n0x3e13f8\n0x3e13fb"]
    BB2["Block 2\n0x3e13fc\n0x3e13ff"]
    BB3["Block 3\n0x3e1400\n0x3e1403"]
    BB4["Block 4\n0x3e1404\n0x3e1417"]
    BB5["Block 5\n0x3e1418\n0x3e141f"]
    BB6["Block 6\n0x3e1420\n0x3e1433"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e13f4 | 0x3e13f7 | 1 |
| 1 | 0x3e13f8 | 0x3e13fb | 1 |
| 2 | 0x3e13fc | 0x3e13ff | 1 |
| 3 | 0x3e1400 | 0x3e1403 | 1 |
| 4 | 0x3e1404 | 0x3e1417 | 5 |
| 5 | 0x3e1418 | 0x3e141f | 2 |
| 6 | 0x3e1420 | 0x3e1433 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | offsets | off_t * * |
| parameter | step | off_t * |
| parameter | fill | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd40` | — | — | INDIRECTION | No | Yes |
| `0x89bf70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3e1418` | mpg123_index | mpg123_index | — | CONDITIONAL_JUMP | No | Yes |
