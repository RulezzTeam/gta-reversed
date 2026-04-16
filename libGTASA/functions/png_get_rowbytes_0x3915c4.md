# Function: `png_get_rowbytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3915c4` |
| **Signature** | `png_size_t png_get_rowbytes(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_size_t size_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3915c4` .. `0x3915db` |

## Function Metadata

**Comment:**

pngget.c:30
DWARF DIE: 16eaf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3915c4
 * Signature: png_size_t png_get_rowbytes(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngget.c:30
   DWARF DIE: 16eaf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_size_t png_get_rowbytes(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_size_t pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    pVar1 = info_ptr->rowbytes;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3915c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3915cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3915cc` | **CBRANCH** | `` | `(ram, 0x3915d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3915d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3915d0` | **CBRANCH** | `` | `(ram, 0x3915d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3915d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3915d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3915d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x3915d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 4 | 15 | 11 |
| pVar1 | (register, 0x4000, 8) | ? | — | 9 | 12 | 3 |
| pVar1 | (register, 0x4000, 8) | ? | — | 1 | 12 | 11 |
| pVar1 | (register, 0x4000, 8) | ? | — | 7 | 12 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| pVar1 | typedef png_size_t size_t | (register, 0x4000, 8) |
| pVar1 | typedef png_size_t size_t | (register, 0x4000, 8) |
| pVar1 | typedef png_size_t size_t | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 8) | 0x3915d8 | RETURN@0x3915d8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 23 | Edges: 22

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3915c4 | — |
| block_1 | BlockNode | B1 | 0x3915d0 | — |
| block_2 | BlockNode | B2 | 0x3915d4 | — |
| block_3 | BlockNode | B3 | 0x3915d8 | — |
| stmt_0 | StmtNode | assignment | 0x3915c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3915cc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3915cc | 2 |
| expr_5 | ExprNode | None (ram, 0x3915d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3915d0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3915d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3915d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3915d4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3915d4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3915d8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3915d8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3915c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3915cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3915cc | if ((unique, 0x31600, 1)) goto (ram, 0x3915d8, 1) |  | (ram, 0x3915d8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3915d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3915d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3915d8, 1) |  | (ram, 0x3915d8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3915d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3915d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x3915d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3915d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3915c4\n0x3915cc"]
    BB1["Block 1\n0x3915d0\n0x3915d0"]
    BB2["Block 2\n0x3915d4\n0x3915d4"]
    BB3["Block 3\n0x3915d8\n0x3915d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3915c4 | 0x3915cc | 0 | 2 |
| 1 | 0x3915d0 | 0x3915d0 | 1 | 2 |
| 2 | 0x3915d4 | 0x3915d4 | 1 | 1 |
| 3 | 0x3915d8 | 0x3915d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3915c4\n0x3915cf"]
    BB1["Block 1\n0x3915d0\n0x3915d3"]
    BB2["Block 2\n0x3915d4\n0x3915d7"]
    BB3["Block 3\n0x3915d8\n0x3915db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3915c4 | 0x3915cf | 3 |
| 1 | 0x3915d0 | 0x3915d3 | 1 |
| 2 | 0x3915d4 | 0x3915d7 | 1 |
| 3 | 0x3915d8 | 0x3915db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_rowbytes["png_get_rowbytes"]
    png_get_rowbytes_caller["png_get_rowbytes"]
    png_get_rowbytes_caller --> png_get_rowbytes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_rowbytes` | `—` | `0x32cb50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947658` | — | — | DATA | No | Yes |
| `0x32cb5c` | png_get_rowbytes | — | COMPUTED_CALL | Yes | Yes |
| `0x869e38` | — | — | INDIRECTION | No | Yes |
| `0x8942e8` | — | — | DATA | No | Yes |
