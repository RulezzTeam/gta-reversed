# Function: `png_start_read_image`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394990` |
| **Signature** | `void png_start_read_image(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x394990` .. `0x3949af` |

## Function Metadata

**Comment:**

pngread.c:298
DWARF DIE: 1763a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394990
 * Signature: void png_start_read_image(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_start_row @ 0x320350 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngread.c:298
   DWARF DIE: 1763a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_start_read_image(png_structrp png_ptr)

{
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if (((byte)png_ptr->flags >> 6 & 1) == 0) {
    png_read_start_row(png_ptr);
    return;
  }
  png_app_error(png_ptr,"png_start_read_image/png_read_update_info: duplicate call");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394990` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x394990` | **CBRANCH** | `` | `(ram, 0x3949a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x394994` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x394994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x394994` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x394998` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x394998` | **CBRANCH** | `` | `(ram, 0x3949a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x394998` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x394998` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x39499c` | **CALL** | `` | `(ram, 0x320350, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x39499c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x3949a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x3949ac` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000015, 8)` | Direct function call |
| 13 | `0x3949ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x3949ac` | **COPY** | `(unique, 0x10000015, 8)` | `(const, 0x816128, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 49 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394990 | — |
| block_1 | BlockNode | B1 | 0x3949a0 | — |
| block_2 | BlockNode | B2 | 0x394994 | — |
| block_3 | BlockNode | B3 | 0x3949a4 | — |
| block_4 | BlockNode | B4 | 0x39499c | — |
| stmt_0 | StmtNode | assignment | 0x394990 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x394990 | 1 |
| expr_3 | ExprNode | None (ram, 0x3949a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x394994 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x394994 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x394994 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000025, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x394998 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x394998 | 6 |
| expr_13 | ExprNode | None (ram, 0x3949a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x394998 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x394998 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x39499c | 9 |
| expr_19 | ExprNode | None (ram, 0x320350, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x39499c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3949a0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3949ac | 12 |
| expr_25 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000015, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3949ac | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3949ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000015, 8) (const, 0x816128, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394990 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x394990 | if ((unique, 0x31600, 1)) goto (ram, 0x3949a0, 1) |  | (ram, 0x3949a0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x394994 | (unique, 0x10000025, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000025, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x394994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x394994 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000025, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000025, 4), (const, 0x0, 4) | inferred |
| 5 | 0x394998 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 6 | 0x394998 | if ((unique, 0x30c00, 1)) goto (ram, 0x3949a4, 1) |  | (ram, 0x3949a4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x394998 | (unique, 0x10000012, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 8 | 0x394998 | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 9 | 0x39499c | (ram, 0x320350, 8)((register, 0x4000, 8)) |  | (ram, 0x320350, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x39499c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x3949a0 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x3949ac | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x10000015, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000015, 8) | inferred |
| 13 | 0x3949ac | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x3949ac | (unique, 0x10000015, 8) = copy((const, 0x816128, 8)) | (unique, 0x10000015, 8) | (const, 0x816128, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x394990\n0x394990"]
    BB1["Block 1\n0x3949a0\n0x3949a0"]
    BB2["Block 2\n0x394994\n0x394998"]
    BB3["Block 3\n0x3949a4\n0x3949ac"]
    BB4["Block 4\n0x39499c\n0x39499c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394990 | 0x394990 | 0 | 2 |
| 1 | 0x3949a0 | 0x3949a0 | 1 | 0 |
| 2 | 0x394994 | 0x394998 | 1 | 2 |
| 3 | 0x3949a4 | 0x3949ac | 1 | 0 |
| 4 | 0x39499c | 0x39499c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x394990\n0x394993"]
    BB1["Block 1\n0x394994\n0x39499b"]
    BB2["Block 2\n0x39499c\n0x39499f"]
    BB3["Block 3\n0x3949a0\n0x3949a3"]
    BB4["Block 4\n0x3949a4\n0x3949af"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394990 | 0x394993 | 1 |
| 1 | 0x394994 | 0x39499b | 2 |
| 2 | 0x39499c | 0x39499f | 1 |
| 3 | 0x3949a0 | 0x3949a3 | 1 |
| 4 | 0x3949a4 | 0x3949af | 3 |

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
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320350, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_start_read_image["png_start_read_image"]
    png_read_start_row_callee["png_read_start_row"]
    png_start_read_image -->|"call"| png_read_start_row_callee
    png_app_error_callee["png_app_error"]
    png_start_read_image -->|"call"| png_app_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_start_row` | `—` | `0x320350` | `0x39499c` | No | Yes | png_read_start_row |
| `png_app_error` | `—` | `0x3278e0` | `0x3949ac` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a150` | — | — | INDIRECTION | No | Yes |
| `0x894d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3949a0` | png_start_read_image | png_start_read_image | — | CONDITIONAL_JUMP | No | Yes |
