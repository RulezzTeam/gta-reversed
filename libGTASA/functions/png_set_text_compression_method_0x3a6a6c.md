# Function: `png_set_text_compression_method`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6a6c` |
| **Signature** | `void png_set_text_compression_method(png_structrp png_ptr, int method)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3a6a6c` .. `0x3a6aab` |

## Function Metadata

**Comment:**

pngwrite.c:1301
DWARF DIE: 189019
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6a6c
 * Signature: void png_set_text_compression_method(png_structrp png_ptr, int method)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* pngwrite.c:1301
   DWARF DIE: 189019
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_text_compression_method(png_structrp png_ptr,int method)

{
  if (png_ptr != (png_structrp)0x0) {
    if (method != 8) {
      png_warning(png_ptr,"Only compression method 8 is supported by PNG");
    }
    png_ptr->zlib_text_method = method;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6a80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a6a80` | **CBRANCH** | `` | `(ram, 0x3a6aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6a84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3a6a88` | **CBRANCH** | `` | `(ram, 0x3a6a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a6a98` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000000f, 8)` | Direct function call |
| 5 | `0x3a6a98` | **COPY** | `(unique, 0x1000000f, 8)` | `(const, 0x81805c, 8)` | Direct copy/assignment of a value |
| 6 | `0x3a6a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x3a6a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a6aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 130 | 109 |
| method | (register, 0x4008, 4) | ? | — | 28 | 46 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| method | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6a6c | — |
| block_1 | BlockNode | B1 | 0x3a6a84 | — |
| block_2 | BlockNode | B2 | 0x3a6a8c | — |
| block_3 | BlockNode | B3 | 0x3a6a9c | — |
| block_4 | BlockNode | B4 | 0x3a6aa0 | — |
| stmt_0 | StmtNode | assignment | 0x3a6a80 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6a80 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a6a84 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3a6a88 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a6a9c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3a6a98 | 4 |
| expr_9 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000000f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a6a98 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000f, 8) (const, 0x81805c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3a6a9c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a6a9c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20c, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3a6aa8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6a80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6a80 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6aa0, 1) |  | (ram, 0x3a6aa0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6a84 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 3 | 0x3a6a88 | if ((register, 0x108, 1)) goto (ram, 0x3a6a9c, 1) |  | (ram, 0x3a6a9c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3a6a98 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000000f, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000000f, 8) | inferred |
| 5 | 0x3a6a98 | (unique, 0x1000000f, 8) = copy((const, 0x81805c, 8)) | (unique, 0x1000000f, 8) | (const, 0x81805c, 8) | inferred |
| 6 | 0x3a6a9c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 7 | 0x3a6a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20c, 8) | inferred |
| 8 | 0x3a6aa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6a6c\n0x3a6a80"]
    BB1["Block 1\n0x3a6a84\n0x3a6a88"]
    BB2["Block 2\n0x3a6a8c\n0x3a6a98"]
    BB3["Block 3\n0x3a6a9c\n0x3a6a9c"]
    BB4["Block 4\n0x3a6aa0\n0x3a6aa8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6a6c | 0x3a6a80 | 0 | 2 |
| 1 | 0x3a6a84 | 0x3a6a88 | 1 | 2 |
| 2 | 0x3a6a8c | 0x3a6a98 | 1 | 1 |
| 3 | 0x3a6a9c | 0x3a6a9c | 2 | 1 |
| 4 | 0x3a6aa0 | 0x3a6aa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6a6c\n0x3a6a83"]
    BB1["Block 1\n0x3a6a84\n0x3a6a8b"]
    BB2["Block 2\n0x3a6a8c\n0x3a6a9b"]
    BB3["Block 3\n0x3a6a9c\n0x3a6a9f"]
    BB4["Block 4\n0x3a6aa0\n0x3a6aab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6a6c | 0x3a6a83 | 6 |
| 1 | 0x3a6a84 | 0x3a6a8b | 2 |
| 2 | 0x3a6a8c | 0x3a6a9b | 4 |
| 3 | 0x3a6a9c | 0x3a6a9f | 1 |
| 4 | 0x3a6aa0 | 0x3a6aab | 3 |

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
| parameter | method | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_text_compression_method["png_set_text_compression_method"]
    png_warning_callee["png_warning"]
    png_set_text_compression_method -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3a6a98` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a770` | — | — | INDIRECTION | No | Yes |
| `0x896698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_text_compression_method | — | WRITE | Yes | Yes |
