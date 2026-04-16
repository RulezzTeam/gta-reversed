# Function: `mpg123_enc_from_id3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1060` |
| **Signature** | `mpg123_text_encoding mpg123_enc_from_id3(uchar id3_enc_byte)` |
| **Return Type** | `mpg123_text_encoding` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3e1060` .. `0x3e1087` |

## Function Metadata

**Comment:**

libmpg123.c:1404
DWARF DIE: 1f66a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1060
 * Signature: mpg123_text_encoding mpg123_enc_from_id3(uchar id3_enc_byte)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uchar | uchar
 */

/* WARNING: Enum "mpg123_text_encoding": Some values do not have unique names */
/* libmpg123.c:1404
   DWARF DIE: 1f66a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

mpg123_text_encoding mpg123_enc_from_id3(uchar id3_enc_byte)

{
  if (id3_enc_byte < 4) {
    return *(mpg123_text_encoding *)(&DAT_0081a760 + (long)(char)id3_enc_byte * 4);
  }
  return mpg123_text_unknown;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1068` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 1 | `0x3e1068` | **CBRANCH** | `` | `(ram, 0x3e1080, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e1070` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000d, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3e1070` | **CAST** | `(unique, 0x1000000d, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 4 | `0x3e1078` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x3e1078` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3e1078` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8)` | Load value from memory address |
| 7 | `0x3e1078` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x81a760, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e1078` | **CAST** | `(unique, 0x1000000e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x3e107c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3e107c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 11 | `0x3e1084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3e1084` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id3_enc_byte | (register, 0x4000, 1) | ? | — | 13 | 52 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id3_enc_byte | uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1060 | — |
| block_1 | BlockNode | B1 | 0x3e1080 | — |
| block_2 | BlockNode | B2 | 0x3e106c | — |
| stmt_0 | StmtNode | assignment | 0x3e1068 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 1), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3e1068 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e1080, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1070 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000d, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e1070 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1078 | 4 |
| expr_9 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1078 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x3e1078 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000000e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e1078 | 7 |
| expr_15 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x81a760, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1078 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000e, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3e107c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e107c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3e1084 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e1084 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1068 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (register, 0x4000, 1), (const, 0x4, 1) | inferred |
| 1 | 0x3e1068 | if ((unique, 0x1d00, 1)) goto (ram, 0x3e1080, 1) |  | (ram, 0x3e1080, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x3e1070 | (register, 0x4040, 8) = int_sext((unique, 0x1000000d, 1)) | (register, 0x4040, 8) | (unique, 0x1000000d, 1) | inferred |
| 3 | 0x3e1070 | (unique, 0x1000000d, 1) = cast((register, 0x4000, 1)) | (unique, 0x1000000d, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x3e1078 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3e1078 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3e1078 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000000e, 8) | exact |
| 7 | 0x3e1078 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x81a760, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x81a760, 8) | inferred |
| 8 | 0x3e1078 | (unique, 0x1000000e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000000e, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x3e107c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3e107c | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x3e1084 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3e1084 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1060\n0x3e1068"]
    BB1["Block 1\n0x3e1080\n0x3e1084"]
    BB2["Block 2\n0x3e106c\n0x3e107c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1060 | 0x3e1068 | 0 | 2 |
| 1 | 0x3e1080 | 0x3e1084 | 1 | 0 |
| 2 | 0x3e106c | 0x3e107c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1060\n0x3e106b"]
    BB1["Block 1\n0x3e106c\n0x3e107f"]
    BB2["Block 2\n0x3e1080\n0x3e1087"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1060 | 0x3e106b | 3 |
| 1 | 0x3e106c | 0x3e107f | 5 |
| 2 | 0x3e1080 | 0x3e1087 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id3_enc_byte | uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd28` | — | — | INDIRECTION | No | Yes |
| `0x89bf10` | — | — | DATA | No | Yes |
