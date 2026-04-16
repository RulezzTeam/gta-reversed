# Function: `INT123_samples_to_bytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0714` |
| **Signature** | `off_t INT123_samples_to_bytes(mpg123_handle * fr, off_t s)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3d0714` .. `0x3d072f` |

## Function Metadata

**Comment:**

format.c:418
DWARF DIE: 1ef8da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0714
 * Signature: off_t INT123_samples_to_bytes(mpg123_handle * fr, off_t s)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* format.c:418
   DWARF DIE: 1ef8da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t INT123_samples_to_bytes(mpg123_handle *fr,off_t s)

{
  return (fr->af).encsize * s * (long)(fr->af).channels;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0718` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d0718` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3d0718` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0718` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d0720` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3d0720` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3d0720` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d0720` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d0724` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer multiplication |
| 9 | `0x3d0728` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 10 | `0x3d072c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 18 | 20 | 2 |
| s | (register, 0x4008, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| s | typedef off_t int64_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0714 | — |
| stmt_0 | StmtNode | load | 0x3d0718 | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d0718 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0718 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0718 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3d0720 | 4 |
| expr_9 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d0720 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d0720 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0720 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0724 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d0728 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3d072c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0718 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d0718 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x3d0718 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 3 | 0x3d0718 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3d0720 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3d0720 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3d0720 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 7 | 0x3d0720 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3d0724 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3d0728 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 10 | 0x3d072c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0714\n0x3d072c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0714 | 0x3d072c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0714\n0x3d072f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0714 | 0x3d072f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | s | typedef off_t int64_t |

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
| `0x86b920` | — | — | INDIRECTION | No | Yes |
| `0x89ae40` | — | — | DATA | No | Yes |
