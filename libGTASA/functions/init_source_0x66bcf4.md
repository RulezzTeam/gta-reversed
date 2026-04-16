# Function: `init_source`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bcf4` |
| **Signature** | `void init_source(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x66bcf4` .. `0x66bd03` |

## Function Metadata

**Comment:**

JDATASRC.C:44
DWARF DIE: c77d80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66bcf4
 * Signature: void init_source(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDATASRC.C:44
   DWARF DIE: c77d80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void init_source(j_decompress_ptr cinfo)

{
                    /* Unresolved local var: my_src_ptr src@[???] */
  *(undefined1 *)&cinfo->src[1].init_source = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bcf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66bcf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x66bcfc` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x66bcfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66bcfc` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 6 | `0x66bd00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66bcf4 | — |
| stmt_0 | StmtNode | load | 0x66bcf4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bcf4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x66bcfc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x66bcfc | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66bcfc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bcfc | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | return | 0x66bd00 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bcf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66bcf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66bcfc | *((unique, 0x10000018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x1, 1) | exact |
| 3 | 0x66bcfc | (unique, 0x10000008, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 4 | 0x66bcfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x66bcfc | (unique, 0x10000018, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000018, 8) | (unique, 0xbc00, 8) | inferred |
| 6 | 0x66bd00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66bcf4\n0x66bd00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bcf4 | 0x66bd00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66bcf4\n0x66bd03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66bcf4 | 0x66bd03 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ba88` | — | — | INDIRECTION | No | Yes |
| `0x8ddb78` | — | — | DATA | No | Yes |
| `0x66bcd4` | jpeg_stdio_src | — | DATA | No | Yes |
