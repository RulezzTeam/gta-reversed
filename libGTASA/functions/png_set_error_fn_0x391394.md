# Function: `png_set_error_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391394` |
| **Signature** | `void png_set_error_fn(png_structrp png_ptr, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warning_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x391394` .. `0x3913a3` |

## Function Metadata

**Comment:**

pngerror.c:835
DWARF DIE: 16e658
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391394
 * Signature: void png_set_error_fn(png_structrp png_ptr, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warning_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_error_ptr _func_void_png_structp_png_const_charp * | typedef png_error_ptr _func_void_png_structp_png_const_charp
 */

/* pngerror.c:835
   DWARF DIE: 16e658
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_error_fn(png_structrp png_ptr,png_voidp error_ptr,png_error_ptr error_fn,
                     png_error_ptr warning_fn)

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->warning_fn = warning_fn;
    png_ptr->error_ptr = error_ptr;
    png_ptr->error_fn = error_fn;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391394` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x391394` | **CBRANCH** | `` | `(ram, 0x3913a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x391398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8)` | Store value to memory address |
| 3 | `0x391398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 4 | `0x391398` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x391398` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39139c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 7 | `0x39139c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3913a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 20 | 20 |
| error_ptr | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |
| error_fn | (register, 0x4010, 8) | ? | — | 9 | 9 | 0 |
| warning_fn | (register, 0x4018, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| error_ptr | typedef png_voidp void * | 1 |
| error_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| warning_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391394 | — |
| block_1 | BlockNode | B1 | 0x391398 | — |
| block_2 | BlockNode | B2 | 0x3913a0 | — |
| stmt_0 | StmtNode | assignment | 0x391394 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x391394 | 1 |
| expr_3 | ExprNode | None (ram, 0x3913a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x391398 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | store | 0x391398 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x391398 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x391398 | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_12 | StmtNode | store | 0x39139c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39139c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3913a0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391394 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x391394 | if ((unique, 0x31600, 1)) goto (ram, 0x3913a0, 1) |  | (ram, 0x3913a0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x391398 | *((unique, 0xef00, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8) | exact |
| 3 | 0x391398 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 4 | 0x391398 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 5 | 0x391398 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 6 | 0x39139c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 7 | 0x39139c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 8 | 0x3913a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x391394\n0x391394"]
    BB1["Block 1\n0x391398\n0x39139c"]
    BB2["Block 2\n0x3913a0\n0x3913a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391394 | 0x391394 | 0 | 2 |
| 1 | 0x391398 | 0x39139c | 1 | 1 |
| 2 | 0x3913a0 | 0x3913a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x391394\n0x391397"]
    BB1["Block 1\n0x391398\n0x39139f"]
    BB2["Block 2\n0x3913a0\n0x3913a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391394 | 0x391397 | 1 |
| 1 | 0x391398 | 0x39139f | 2 |
| 2 | 0x3913a0 | 0x3913a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | error_ptr | typedef png_voidp void * |
| parameter | error_fn | typedef png_error_ptr _func_void_png_... |
| parameter | warning_fn | typedef png_error_ptr _func_void_png_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_error_fn["png_set_error_fn"]
    png_set_error_fn_caller["png_set_error_fn"]
    png_set_error_fn_caller --> png_set_error_fn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_error_fn` | `—` | `0x319930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd48` | — | — | DATA | No | Yes |
| `0x31993c` | png_set_error_fn | — | COMPUTED_CALL | Yes | Yes |
| `0x869e08` | — | — | INDIRECTION | No | Yes |
| `0x894240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3913a0` | png_set_error_fn | png_set_error_fn | — | CONDITIONAL_JUMP | No | Yes |
