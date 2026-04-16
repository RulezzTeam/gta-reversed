# Function: `png_get_current_pass_number`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a591c` |
| **Signature** | `png_byte png_get_current_pass_number(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_byte uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3a591c` .. `0x3a592f` |

## Function Metadata

**Comment:**

pngtrans.c:856
DWARF DIE: 185c19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a591c
 * Signature: png_byte png_get_current_pass_number(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngtrans.c:856
   DWARF DIE: 185c19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_byte png_get_current_pass_number(png_const_structrp png_ptr)

{
  if (png_ptr != (png_const_structrp)0x0) {
    return png_ptr->pass;
  }
  return '\b';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a591c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a591c` | **CBRANCH** | `` | `(ram, 0x3a5928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a5920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3a5920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a5924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x3a5924` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 6 | `0x3a592c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x3a592c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 14 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a591c | — |
| block_1 | BlockNode | B1 | 0x3a5928 | — |
| block_2 | BlockNode | B2 | 0x3a5920 | — |
| stmt_0 | StmtNode | assignment | 0x3a591c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a591c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a5928, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a5920 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a5920 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3a5924 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a5924 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | return | 0x3a592c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a592c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a591c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a591c | if ((unique, 0x31600, 1)) goto (ram, 0x3a5928, 1) |  | (ram, 0x3a5928, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a5920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3a5920 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 4 | 0x3a5924 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x3a5924 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x3a592c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x3a592c | (register, 0x4000, 1) = copy((const, 0x8, 1)) | (register, 0x4000, 1) | (const, 0x8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3a591c\n0x3a591c"]
    BB1["Block 1\n0x3a5928\n0x3a592c"]
    BB2["Block 2\n0x3a5920\n0x3a5924"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a591c | 0x3a591c | 0 | 2 |
| 1 | 0x3a5928 | 0x3a592c | 1 | 0 |
| 2 | 0x3a5920 | 0x3a5924 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3a591c\n0x3a591f"]
    BB1["Block 1\n0x3a5920\n0x3a5927"]
    BB2["Block 2\n0x3a5928\n0x3a592f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a591c | 0x3a591f | 1 |
| 1 | 0x3a5920 | 0x3a5927 | 2 |
| 2 | 0x3a5928 | 0x3a592f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a670` | — | — | INDIRECTION | No | Yes |
| `0x8962e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a5928` | png_get_current_pass_number | png_get_current_pass_number | — | CONDITIONAL_JUMP | No | Yes |
