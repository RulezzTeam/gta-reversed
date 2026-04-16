# Function: `INT123_frame_bitrate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1754` |
| **Signature** | `int INT123_frame_bitrate(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3d1754` .. `0x3d178b` |

## Function Metadata

**Comment:**

parse.c:98
DWARF DIE: 1f0483
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1754
 * Signature: int INT123_frame_bitrate(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* parse.c:98
   DWARF DIE: 1f0483
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int INT123_frame_bitrate(mpg123_handle *fr)

{
  return *(int *)((long)bandInfo +
                 (long)fr->lsf * 0xc0 + (long)fr->lay * 0x40 + (long)fr->bitrate_index * 4 + 0x3a0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d175c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d175c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3d175c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d1760` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3d1760` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3d1760` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d1768` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3d1768` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3d1768` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d1778` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer multiplication |
| 10 | `0x3d177c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer multiplication |
| 11 | `0x3d177c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (unique, 0x8800, 8)` | Integer addition |
| 12 | `0x3d1780` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 13 | `0x3d1780` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x8800, 8)` | Integer addition |
| 14 | `0x3d1784` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000028, 8)` | Integer addition |
| 15 | `0x3d1784` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 16 | `0x3d1784` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d1784` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x24100, 8), (const, 0x3a0, 8)` | Integer addition |
| 18 | `0x3d1784` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 19 | `0x3d1784` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 20 | `0x3d1788` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x3d1788` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 59 | 61 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1754 | — |
| stmt_0 | StmtNode | load | 0x3d175c | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d175c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d175c | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3d1760 | 3 |
| expr_7 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d1760 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d1760 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3d1768 | 6 |
| expr_13 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1768 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d1768 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9444, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1778 | 9 |
| expr_19 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d177c | 10 |
| expr_21 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d177c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (unique, 0x8800, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d1780 | 12 |
| expr_25 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d1780 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x8800, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1784 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (unique, 0x10000028, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3d1784 | 15 |
| expr_31 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d1784 | 16 |
| expr_33 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x81ae58, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1784 | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (unique, 0x24100, 8), (const, 0x3a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d1784 | 18 |
| expr_37 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1784 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000038, 8) | — | — |
| stmt_40 | StmtNode | return | 0x3d1788 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d1788 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x49100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d175c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d175c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x3d175c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 3 | 0x3d1760 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3d1760 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 5 | 0x3d1760 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 6 | 0x3d1768 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3d1768 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 8 | 0x3d1768 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9444, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9444, 8) | inferred |
| 9 | 0x3d1778 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xc0, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | inferred |
| 10 | 0x3d177c | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 11 | 0x3d177c | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (unique, 0x8800, 8) | exact |
| 12 | 0x3d1780 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 13 | 0x3d1780 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x8800, 8) | exact |
| 14 | 0x3d1784 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (unique, 0x10000028, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (unique, 0x10000028, 8) | exact |
| 15 | 0x3d1784 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 16 | 0x3d1784 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x81ae58, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x81ae58, 8) | inferred |
| 17 | 0x3d1784 | (unique, 0x10000028, 8) = (unique, 0x24100, 8) + (const, 0x3a0, 8) | (unique, 0x10000028, 8) | (unique, 0x24100, 8), (const, 0x3a0, 8) | exact |
| 18 | 0x3d1784 | (unique, 0x10000030, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000000, 8) | inferred |
| 19 | 0x3d1784 | (unique, 0xcb00, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000038, 8) | inferred |
| 20 | 0x3d1788 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x3d1788 | (register, 0x4000, 4) = copy((unique, 0x49100, 4)) | (register, 0x4000, 4) | (unique, 0x49100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1754\n0x3d1788"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1754 | 0x3d1788 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1754\n0x3d178b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1754 | 0x3d178b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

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
| `0x86b9e0` | — | — | INDIRECTION | No | Yes |
| `0x89b108` | — | — | DATA | No | Yes |
