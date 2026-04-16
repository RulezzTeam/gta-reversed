# Function: `png_write_flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a665c` |
| **Signature** | `void png_write_flush(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3a665c` .. `0x3a66b3` |

## Function Metadata

**Comment:**

pngwrite.c:920
DWARF DIE: 188c74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a665c
 * Signature: void png_write_flush(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_compress_IDAT @ 0x32b6f0 | (global)
 * CALLEE: png_flush @ 0x32c190 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngwrite.c:920
   DWARF DIE: 188c74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_flush(png_structrp png_ptr)

{
  if ((png_ptr != (png_structrp)0x0) && (png_ptr->row_number < png_ptr->num_rows)) {
    png_compress_IDAT(png_ptr,(png_const_bytep)0x0,0,2);
    png_ptr->flush_rows = 0;
    png_flush(png_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a666c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a666c` | **CBRANCH** | `` | `(ram, 0x3a66a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a6670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a6674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3a6674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a6678` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 7 | `0x3a667c` | **CBRANCH** | `` | `(ram, 0x3a66a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a6690` | **CALL** | `` | `(ram, 0x32b6f0, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 9 | `0x3a6694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x3a6694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a66a4` | **CALL** | `` | `(ram, 0x32c190, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3a66a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x3a66b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 133 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a665c | — |
| block_1 | BlockNode | B1 | 0x3a6670 | — |
| block_2 | BlockNode | B2 | 0x3a66a8 | — |
| block_3 | BlockNode | B3 | 0x3a6680 | — |
| stmt_0 | StmtNode | assignment | 0x3a666c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a666c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a66a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a6670 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6670 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a6674 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a6674 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6678 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a667c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a66a8, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3a6690 | 8 |
| expr_17 | ExprNode | None (ram, 0x32b6f0, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0,... | — | — |
| stmt_18 | StmtNode | store | 0x3a6694 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a6694 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2d4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3a66a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x32c190, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3a66a4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3a66b0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a666c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a666c | if ((unique, 0x31600, 1)) goto (ram, 0x3a66a8, 1) |  | (ram, 0x3a66a8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a6670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 4 | 0x3a6674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3a6674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 6 | 0x3a6678 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x3a667c | if ((register, 0x105, 1)) goto (ram, 0x3a66a8, 1) |  | (ram, 0x3a66a8, 1), (register, 0x105, 1) | inferred |
| 8 | 0x3a6690 | (ram, 0x32b6f0, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x32b6f0, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 9 | 0x3a6694 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x3a6694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d4, 8) | inferred |
| 11 | 0x3a66a4 | (ram, 0x32c190, 8)((register, 0x4000, 8)) |  | (ram, 0x32c190, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3a66a4 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x3a66b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3a665c\n0x3a666c"]
    BB1["Block 1\n0x3a6670\n0x3a667c"]
    BB2["Block 2\n0x3a66a8\n0x3a66b0"]
    BB3["Block 3\n0x3a6680\n0x3a66a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a665c | 0x3a666c | 0 | 2 |
| 1 | 0x3a6670 | 0x3a667c | 1 | 2 |
| 2 | 0x3a66a8 | 0x3a66b0 | 2 | 0 |
| 3 | 0x3a6680 | 0x3a66a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3a665c\n0x3a666f"]
    BB1["Block 1\n0x3a6670\n0x3a667f"]
    BB2["Block 2\n0x3a6680\n0x3a66a7"]
    BB3["Block 3\n0x3a66a8\n0x3a66b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a665c | 0x3a666f | 5 |
| 1 | 0x3a6670 | 0x3a667f | 4 |
| 2 | 0x3a6680 | 0x3a66a7 | 10 |
| 3 | 0x3a66a8 | 0x3a66b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b6f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c190, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_flush["png_write_flush"]
    png_write_flush_caller["png_write_flush"]
    png_write_flush_caller --> png_write_flush
    png_compress_IDAT_callee["png_compress_IDAT"]
    png_write_flush -->|"call"| png_compress_IDAT_callee
    png_flush_callee["png_flush"]
    png_write_flush -->|"call"| png_flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_flush` | `—` | `0x3249d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_compress_IDAT` | `—` | `0x32b6f0` | `0x3a6690` | No | Yes | png_compress_IDAT |
| `png_flush` | `—` | `0x32c190` | `0x3a66a4` | No | Yes | png_flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943598` | — | — | DATA | No | Yes |
| `0x3249dc` | png_write_flush | — | COMPUTED_CALL | Yes | Yes |
| `0x86a700` | — | — | INDIRECTION | No | Yes |
| `0x896510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_write_flush | — | WRITE | Yes | Yes |
