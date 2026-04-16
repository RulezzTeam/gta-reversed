# Function: `INT123_frame_set_frameseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1ff0` |
| **Signature** | `void INT123_frame_set_frameseek(mpg123_handle * fr, off_t fe)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3d1ff0` .. `0x3d2033` |

## Function Metadata

**Comment:**

frame.c:847
DWARF DIE: 1f090d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1ff0
 * Signature: void INT123_frame_set_frameseek(mpg123_handle * fr, off_t fe)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: long | long
 */

/* frame.c:847
   DWARF DIE: 1f090d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_frame_set_frameseek(mpg123_handle *fr,off_t fe)

{
  long lVar1;
  long lVar2;
  
  fr->firstframe = fe;
                    /* Begin: inline off_t ignoreframe(mpg123_handle * fr)
                       Unresolved local var: off_t preshift@[???] */
  lVar2 = (fr->p).preframes;
  if (fr->lay == 3 && lVar2 < 1) {
    lVar2 = 1;
  }
  lVar1 = 2;
  if (lVar2 < 3 || fr->lay == 3) {
    lVar1 = lVar2;
  }
  fr->ignoreframe = fe - lVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x3d1ff4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d2000` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3d2000` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d2004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3d2004` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d2004` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d2008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 8 | `0x3d2010` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d2010` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 10 | `0x3d2010` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4048, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3d2010` | **INT_SLESS** | `(unique, 0x10000029, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 12 | `0x3d2010` | **BOOL_AND** | `(unique, 0x1000002b, 1)` | `(register, 0x108, 1), (unique, 0x10000029, 1)` | Boolean AND |
| 13 | `0x3d2018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 14 | `0x3d2020` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 15 | `0x3d2020` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d2020` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3d2020` | **INT_SLESS** | `(unique, 0x10000024, 1)` | `(unique, 0x3c900, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 18 | `0x3d2020` | **BOOL_OR** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000024, 1), (register, 0x108, 1)` | Boolean OR |
| 19 | `0x3d2020` | **COPY** | `(unique, 0x10000062, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 20 | `0x3d2020` | **COPY** | `(unique, 0x1000006a, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 21 | `0x3d2024` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 22 | `0x3d202c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 23 | `0x3d202c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4b8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d2030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 162 | 166 | 4 |
| fe | (register, 0x4008, 8) | ? | — | 6 | 97 | 91 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 97 | 109 | 12 |
| lVar1 | (unique, 0x10000062, 8) | ? | — | 109 | 168 | 59 |
| lVar1 | (unique, 0x1000006a, 8) | ? | — | 109 | 169 | 60 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 110 | 169 | 59 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 55 | 110 | 55 |
| lVar2 | (register, 0x4048, 8) | ? | — | 19 | 153 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| fe | typedef off_t int64_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x3d2020 | INT_SUB@0x3d2024 |
| lVar2 | (unique, 0x3c900, 8) | 0x3d2010 | INT_SLESS@0x3d2020, COPY@0x3d2020 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1ff0 | — |
| block_1 | BlockNode | B1 | 0x3d2010 | — |
| block_2 | BlockNode | B2 | 0x3d2010 | — |
| block_3 | BlockNode | B3 | 0x3d2020 | — |
| block_4 | BlockNode | B4 | 0x3d2020 | — |
| stmt_0 | StmtNode | store | 0x3d1ff4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1ff4 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3d2000 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d2000 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3d2004 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d2004 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d2004 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (const, 0x148, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d2008 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3d2010 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d2010 | 9 |
| expr_19 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d2010 | 10 |
| expr_21 | ExprNode | (unique, 0x3c900, 8) (register, 0x4048, 8), (unique, 0x3c900, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d2010 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d2010 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 1) (register, 0x108, 1), (unique, 0x10000029, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d2018 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d2020 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d2020 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d2020 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2020 | 17 |
| expr_35 | ExprNode | (unique, 0x10000024, 1) (unique, 0x3c900, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d2020 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x10000024, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d2020 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (unique, 0x3b500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d2020 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x3c900, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d2024 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3d202c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d202c | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4b8, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3d2030 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1ff4 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 1 | 0x3d1ff4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 2 | 0x3d2000 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3d2000 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 4 | 0x3d2004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3d2004 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 6 | 0x3d2004 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x148, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (const, 0x148, 8) | inferred |
| 7 | 0x3d2008 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 8 | 0x3d2010 | if ((unique, 0x1000002b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002b, 1) | inferred |
| 9 | 0x3d2010 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 10 | 0x3d2010 | (unique, 0x3c900, 8) = phi((register, 0x4048, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4048, 8), (unique, 0x3c900, 8) | inferred |
| 11 | 0x3d2010 | (unique, 0x10000029, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000029, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3d2010 | (unique, 0x1000002b, 1) = bool_and((register, 0x108, 1), (unique, 0x10000029, 1)) | (unique, 0x1000002b, 1) | (register, 0x108, 1), (unique, 0x10000029, 1) | inferred |
| 13 | 0x3d2018 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 14 | 0x3d2020 | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 15 | 0x3d2020 | if ((unique, 0x1000002f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002f, 1) | inferred |
| 16 | 0x3d2020 | (unique, 0x3b500, 8) = phi((unique, 0x10000062, 8), (unique, 0x1000006a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | inferred |
| 17 | 0x3d2020 | (unique, 0x10000024, 1) = int_sless((unique, 0x3c900, 8), (const, 0x3, 8)) | (unique, 0x10000024, 1) | (unique, 0x3c900, 8), (const, 0x3, 8) | inferred |
| 18 | 0x3d2020 | (unique, 0x1000002f, 1) = bool_or((unique, 0x10000024, 1), (register, 0x108, 1)) | (unique, 0x1000002f, 1) | (unique, 0x10000024, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3d2020 | (unique, 0x10000062, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000062, 8) | (unique, 0x3b500, 8) | inferred |
| 20 | 0x3d2020 | (unique, 0x1000006a, 8) = copy((unique, 0x3c900, 8)) | (unique, 0x1000006a, 8) | (unique, 0x3c900, 8) | inferred |
| 21 | 0x3d2024 | (register, 0x4040, 8) = (register, 0x4008, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x3b500, 8) | exact |
| 22 | 0x3d202c | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 23 | 0x3d202c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4b8, 8) | inferred |
| 24 | 0x3d2030 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1ff0\n0x3d2010"]
    BB1["Block 1\n0x3d2010\n0x3d2010"]
    BB2["Block 2\n0x3d2010\n0x3d2020"]
    BB3["Block 3\n0x3d2020\n0x3d2020"]
    BB4["Block 4\n0x3d2020\n0x3d2030"]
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
| 0 | 0x3d1ff0 | 0x3d2010 | 0 | 2 |
| 1 | 0x3d2010 | 0x3d2010 | 1 | 1 |
| 2 | 0x3d2010 | 0x3d2020 | 2 | 2 |
| 3 | 0x3d2020 | 0x3d2020 | 1 | 1 |
| 4 | 0x3d2020 | 0x3d2030 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1ff0\n0x3d2033"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1ff0 | 0x3d2033 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | fe | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba30` | — | — | INDIRECTION | No | Yes |
| `0x89b218` | — | — | DATA | No | Yes |
