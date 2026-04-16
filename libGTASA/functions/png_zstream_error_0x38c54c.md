# Function: `png_zstream_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c54c` |
| **Signature** | `void png_zstream_error(png_structrp png_ptr, int ret)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x38c54c` .. `0x38c587` |

## Function Metadata

**Comment:**

png.c:1004
DWARF DIE: 16a02b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c54c
 * Signature: void png_zstream_error(png_structrp png_ptr, int ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* png.c:1004
   DWARF DIE: 16a02b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_zstream_error(png_structrp png_ptr,int ret)

{
  if ((png_ptr->zstream).msg != (char *)0x0) {
    return;
  }
  if (ret + 7U < 10) {
    (png_ptr->zstream).msg = (&PTR_s_unexpected_zlib_return_009222a0)[(int)(ret + 7U)];
    return;
  }
  (png_ptr->zstream).msg = "unexpected zlib return code";
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38c54c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38c54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000016, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38c550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x38c550` | **CBRANCH** | `` | `(ram, 0x38c558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38c554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x38c558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer addition |
| 7 | `0x38c560` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 8 | `0x38c560` | **CBRANCH** | `` | `(ram, 0x38c578, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38c56c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000066, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x38c56c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x38c56c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9222a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38c56c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x38c56c` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 14 | `0x38c570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 15 | `0x38c570` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38c570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38c574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x38c580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000006, 8)` | Store value to memory address |
| 19 | `0x38c580` | **COPY** | `(unique, 0x10000006, 8)` | `(const, 0x815493, 8)` | Direct copy/assignment of a value |
| 20 | `0x38c580` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38c580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38c584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 71 | 76 | 5 |
| ret | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| ret | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c54c | — |
| block_1 | BlockNode | B1 | 0x38c558 | — |
| block_2 | BlockNode | B2 | 0x38c578 | — |
| block_3 | BlockNode | B3 | 0x38c564 | — |
| block_4 | BlockNode | B4 | 0x38c554 | — |
| stmt_0 | StmtNode | load | 0x38c54c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38c54c | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c54c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000016, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38c550 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x38c550 | 4 |
| expr_9 | ExprNode | None (ram, 0x38c558, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | return | 0x38c554 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c558 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38c560 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x38c560 | 8 |
| expr_17 | ExprNode | None (ram, 0x38c578, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c56c | 9 |
| expr_19 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000066, 4) | — | — |
| stmt_20 | StmtNode | load | 0x38c56c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38c56c | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9222a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c56c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | assignment | 0x38c56c | 13 |
| expr_27 | ExprNode | (unique, 0x10000066, 4) (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x38c570 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c570 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c570 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | return | 0x38c574 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x38c580 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000006, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c580 | 19 |
| expr_39 | ExprNode | (unique, 0x10000006, 8) (const, 0x815493, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38c580 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38c580 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | return | 0x38c584 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c54c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38c54c | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 2 | 0x38c54c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000016, 8), (const, 0x30, 8) | inferred |
| 3 | 0x38c550 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x38c550 | if ((unique, 0x31600, 1)) goto (ram, 0x38c558, 1) |  | (ram, 0x38c558, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x38c554 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x38c558 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x7, 4) | exact |
| 7 | 0x38c560 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 8 | 0x38c560 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c578, 1) |  | (ram, 0x38c578, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x38c56c | (unique, 0xb700, 8) = int_sext((unique, 0x10000066, 4)) | (unique, 0xb700, 8) | (unique, 0x10000066, 4) | inferred |
| 10 | 0x38c56c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x38c56c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9222a0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9222a0, 8) | inferred |
| 12 | 0x38c56c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 13 | 0x38c56c | (unique, 0x10000066, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000066, 4) | (unique, 0x22f00, 4) | inferred |
| 14 | 0x38c570 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 15 | 0x38c570 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 16 | 0x38c570 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x30, 8) | inferred |
| 17 | 0x38c574 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x38c580 | *((unique, 0xc200, 8)) = (unique, 0x10000006, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000006, 8) | exact |
| 19 | 0x38c580 | (unique, 0x10000006, 8) = copy((const, 0x815493, 8)) | (unique, 0x10000006, 8) | (const, 0x815493, 8) | inferred |
| 20 | 0x38c580 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 21 | 0x38c580 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x30, 8) | inferred |
| 22 | 0x38c584 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38c54c\n0x38c550"]
    BB1["Block 1\n0x38c558\n0x38c560"]
    BB2["Block 2\n0x38c578\n0x38c584"]
    BB3["Block 3\n0x38c564\n0x38c574"]
    BB4["Block 4\n0x38c554\n0x38c554"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c54c | 0x38c550 | 0 | 2 |
| 1 | 0x38c558 | 0x38c560 | 1 | 2 |
| 2 | 0x38c578 | 0x38c584 | 1 | 0 |
| 3 | 0x38c564 | 0x38c574 | 1 | 0 |
| 4 | 0x38c554 | 0x38c554 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38c54c\n0x38c553"]
    BB1["Block 1\n0x38c554\n0x38c557"]
    BB2["Block 2\n0x38c558\n0x38c563"]
    BB3["Block 3\n0x38c564\n0x38c577"]
    BB4["Block 4\n0x38c578\n0x38c587"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c54c | 0x38c553 | 2 |
| 1 | 0x38c554 | 0x38c557 | 1 |
| 2 | 0x38c558 | 0x38c563 | 3 |
| 3 | 0x38c564 | 0x38c577 | 5 |
| 4 | 0x38c578 | 0x38c587 | 4 |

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
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | ret | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_zstream_error["png_zstream_error"]
    png_zstream_error_caller["png_zstream_error"]
    png_zstream_error_caller --> png_zstream_error
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_zstream_error` | `—` | `0x330580` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949370` | — | — | DATA | No | Yes |
| `0x33058c` | png_zstream_error | — | COMPUTED_CALL | Yes | Yes |
| `0x869c38` | — | — | INDIRECTION | No | Yes |
| `0x893aa8` | — | — | DATA | No | Yes |
