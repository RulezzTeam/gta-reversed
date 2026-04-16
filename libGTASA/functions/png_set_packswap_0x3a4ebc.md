# Function: `png_set_packswap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4ebc` |
| **Signature** | `void png_set_packswap(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3a4ebc` .. `0x3a4edb` |

## Function Metadata

**Comment:**

pngtrans.c:70
DWARF DIE: 184243
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4ebc
 * Signature: void png_set_packswap(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngtrans.c:70
   DWARF DIE: 184243
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_packswap(png_structrp png_ptr)

{
  if ((png_ptr != (png_structrp)0x0) && (png_ptr->bit_depth < 8)) {
    png_ptr->transformations = png_ptr->transformations | 0x10000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4ebc` | **CBRANCH** | `` | `(ram, 0x3a4ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4ec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3a4ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4ec8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 5 | `0x3a4ec8` | **CBRANCH** | `` | `(ram, 0x3a4ed8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a4ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3a4ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a4ed0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Bitwise OR |
| 9 | `0x3a4ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 10 | `0x3a4ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a4ed8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 57 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4ebc | — |
| block_1 | BlockNode | B1 | 0x3a4ec0 | — |
| block_2 | BlockNode | B2 | 0x3a4ecc | — |
| block_3 | BlockNode | B3 | 0x3a4ed8 | — |
| stmt_0 | StmtNode | assignment | 0x3a4ebc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4ebc | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a4ec0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4ec0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4ec8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a4ed8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a4ecc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4ecc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4ed0 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3a4ed4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4ed4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3a4ed8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4ebc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4ebc | if ((unique, 0x31600, 1)) goto (ram, 0x3a4ed8, 1) |  | (ram, 0x3a4ed8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4ec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3a4ec0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 4 | 0x3a4ec8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 5 | 0x3a4ec8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a4ed8, 1) |  | (ram, 0x3a4ed8, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x3a4ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3a4ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 8 | 0x3a4ed0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 9 | 0x3a4ed4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 10 | 0x3a4ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 11 | 0x3a4ed8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4ebc\n0x3a4ebc"]
    BB1["Block 1\n0x3a4ec0\n0x3a4ec8"]
    BB2["Block 2\n0x3a4ecc\n0x3a4ed4"]
    BB3["Block 3\n0x3a4ed8\n0x3a4ed8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4ebc | 0x3a4ebc | 0 | 2 |
| 1 | 0x3a4ec0 | 0x3a4ec8 | 1 | 2 |
| 2 | 0x3a4ecc | 0x3a4ed4 | 1 | 1 |
| 3 | 0x3a4ed8 | 0x3a4ed8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4ebc\n0x3a4ebf"]
    BB1["Block 1\n0x3a4ec0\n0x3a4ecb"]
    BB2["Block 2\n0x3a4ecc\n0x3a4ed7"]
    BB3["Block 3\n0x3a4ed8\n0x3a4edb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4ebc | 0x3a4ebf | 1 |
| 1 | 0x3a4ec0 | 0x3a4ecb | 3 |
| 2 | 0x3a4ecc | 0x3a4ed7 | 3 |
| 3 | 0x3a4ed8 | 0x3a4edb | 1 |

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
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_packswap["png_set_packswap"]
    png_set_packswap_caller["png_set_packswap"]
    png_set_packswap_caller --> png_set_packswap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_packswap` | `—` | `0x32a010` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460b8` | — | — | DATA | No | Yes |
| `0x32a01c` | png_set_packswap | — | COMPUTED_CALL | Yes | Yes |
| `0x86a5e8` | — | — | INDIRECTION | No | Yes |
| `0x896140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4ed8` | png_set_packswap | png_set_packswap | — | CONDITIONAL_JUMP | No | Yes |
