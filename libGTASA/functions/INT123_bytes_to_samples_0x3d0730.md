# Function: `INT123_bytes_to_samples`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0730` |
| **Signature** | `off_t INT123_bytes_to_samples(mpg123_handle * fr, off_t b)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3d0730` .. `0x3d074b` |

## Function Metadata

**Comment:**

format.c:423
DWARF DIE: 1ef8fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0730
 * Signature: off_t INT123_bytes_to_samples(mpg123_handle * fr, off_t b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* format.c:423
   DWARF DIE: 1ef8fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t INT123_bytes_to_samples(mpg123_handle *fr,off_t b)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = (long)(fr->af).encsize;
  lVar3 = (long)(fr->af).channels;
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = b / lVar2;
  }
  lVar2 = 0;
  if (lVar3 != 0) {
    lVar2 = lVar1 / lVar3;
  }
  return lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0734` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d0734` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3d0734` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0734` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000002, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d073c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3d073c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3d073c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d073c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d0740` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3d0740` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3d0740` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3d0740` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Signed integer division |
| 12 | `0x3d0740` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3d0744` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3d0744` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3d0744` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d0744` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (register, 0x4048, 8)` | Signed integer division |
| 17 | `0x3d0744` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x6c300, 8)` | Direct copy/assignment of a value |
| 18 | `0x3d0744` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3d0748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x6c300, 8) | ? | — | 22 | 27 | 5 |
| lVar1 | (unique, 0x6c300, 8) | ? | — | 14 | 27 | 13 |
| lVar1 | (unique, 0x6c300, 8) | ? | — | 17 | 27 | 10 |
| lVar2 | (unique, 0x6c300, 8) | ? | — | 23 | 26 | 3 |
| lVar2 | (unique, 0x6c300, 8) | ? | — | 19 | 26 | 7 |
| lVar2 | (unique, 0x6c300, 8) | ? | — | 22 | 26 | 4 |
| lVar2 | (register, 0x4040, 8) | ? | — | 6 | 17 | 11 |
| fr | (register, 0x4000, 8) | ? | — | 30 | 32 | 2 |
| lVar3 | (register, 0x4048, 8) | ? | — | 13 | 22 | 9 |
| b | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| b | typedef off_t int64_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x6c300, 8) | 0x3d0740 | INT_SDIV@0x3d0744 |
| lVar2 | (unique, 0x6c300, 8) | 0x3d0744 | COPY@0x3d0744 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0730 | — |
| block_1 | BlockNode | B1 | 0x3d0740 | — |
| block_2 | BlockNode | B2 | 0x3d0740 | — |
| block_3 | BlockNode | B3 | 0x3d0744 | — |
| block_4 | BlockNode | B4 | 0x3d0744 | — |
| stmt_0 | StmtNode | load | 0x3d0734 | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d0734 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0734 | 2 |
| expr_5 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0734 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000002, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3d073c | 4 |
| expr_9 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d073c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d073c | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d073c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0740 | 8 |
| expr_17 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d0740 | 9 |
| expr_19 | ExprNode | (unique, 0x6c400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3d0740 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0740 | 11 |
| expr_23 | ExprNode | (unique, 0x6c300, 8) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0740 | 12 |
| expr_25 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d0744 | 13 |
| expr_27 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d0744 | 14 |
| expr_29 | ExprNode | (unique, 0x6c400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d0744 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0744 | 16 |
| expr_33 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0744 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x6c300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d0744 | 18 |
| expr_37 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3d0748 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0734 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d0734 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x3d0734 | (unique, 0x10000002, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 3 | 0x3d0734 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000002, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000002, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3d073c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3d073c | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3d073c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 7 | 0x3d073c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3d0740 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x3d0740 | (unique, 0x6c400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3d0740 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 11 | 0x3d0740 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4008, 8), (register, 0x4040, 8)) | (unique, 0x6c300, 8) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x3d0740 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 13 | 0x3d0744 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3d0744 | (unique, 0x6c400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3d0744 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 16 | 0x3d0744 | (unique, 0x6c300, 8) = int_sdiv((unique, 0x6c300, 8), (register, 0x4048, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x3d0744 | (register, 0x4000, 8) = copy((unique, 0x6c300, 8)) | (register, 0x4000, 8) | (unique, 0x6c300, 8) | inferred |
| 18 | 0x3d0744 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 19 | 0x3d0748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0730\n0x3d0740"]
    BB1["Block 1\n0x3d0740\n0x3d0740"]
    BB2["Block 2\n0x3d0740\n0x3d0744"]
    BB3["Block 3\n0x3d0744\n0x3d0744"]
    BB4["Block 4\n0x3d0744\n0x3d0748"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0730 | 0x3d0740 | 0 | 2 |
| 1 | 0x3d0740 | 0x3d0740 | 1 | 1 |
| 2 | 0x3d0740 | 0x3d0744 | 2 | 2 |
| 3 | 0x3d0744 | 0x3d0744 | 1 | 1 |
| 4 | 0x3d0744 | 0x3d0748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0730\n0x3d074b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0730 | 0x3d074b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | b | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b928` | — | — | INDIRECTION | No | Yes |
| `0x89ae58` | — | — | DATA | No | Yes |
