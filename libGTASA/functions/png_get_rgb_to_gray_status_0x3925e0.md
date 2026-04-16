# Function: `png_get_rgb_to_gray_status`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3925e0` |
| **Signature** | `png_byte png_get_rgb_to_gray_status(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_byte uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3925e0` .. `0x3925eb` |

## Function Metadata

**Comment:**

pngget.c:1153
DWARF DIE: 171231
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3925e0
 * Signature: png_byte png_get_rgb_to_gray_status(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngget.c:1153
   DWARF DIE: 171231
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_byte png_get_rgb_to_gray_status(png_const_structrp png_ptr)

{
  png_byte pVar1;
  
  pVar1 = '\0';
  if (png_ptr != (png_const_structrp)0x0) {
    pVar1 = png_ptr->rgb_to_gray_status;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3925e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3925e0` | **CBRANCH** | `` | `(ram, 0x3925e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3925e0` | **COPY** | `(unique, 0x10000001, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x3925e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3925e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3925e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x3925e8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 7 | `0x3925e8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000001, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x4a100, 1) | ? | — | 3 | 14 | 11 |
| pVar1 | (unique, 0x10000001, 1) | ? | — | 14 | 15 | 1 |
| pVar1 | (register, 0x4000, 1) | ? | — | 9 | 14 | 5 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 16 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_byte uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 1) | 0x3925e8 | COPY@0x3925e8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3925e0 | — |
| block_1 | BlockNode | B1 | 0x3925e4 | — |
| block_2 | BlockNode | B2 | 0x3925e8 | — |
| stmt_0 | StmtNode | assignment | 0x3925e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3925e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3925e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3925e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3925e4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3925e4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3925e8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3925e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3925e8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (unique, 0x10000001, 1), (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3925e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3925e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3925e8, 1) |  | (ram, 0x3925e8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3925e0 | (unique, 0x10000001, 1) = copy((const, 0x0, 1)) | (unique, 0x10000001, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x3925e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3925e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 5 | 0x3925e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x3925e8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x3925e8 | (register, 0x4000, 1) = phi((unique, 0x10000001, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x10000001, 1), (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3925e0\n0x3925e0"]
    BB1["Block 1\n0x3925e4\n0x3925e4"]
    BB2["Block 2\n0x3925e8\n0x3925e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3925e0 | 0x3925e0 | 0 | 2 |
| 1 | 0x3925e4 | 0x3925e4 | 1 | 1 |
| 2 | 0x3925e8 | 0x3925e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3925e0\n0x3925e3"]
    BB1["Block 1\n0x3925e4\n0x3925e7"]
    BB2["Block 2\n0x3925e8\n0x3925eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3925e0 | 0x3925e3 | 1 |
| 1 | 0x3925e4 | 0x3925e7 | 1 |
| 2 | 0x3925e8 | 0x3925eb | 1 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869fe8` | — | — | INDIRECTION | No | Yes |
| `0x894840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3925e8` | png_get_rgb_to_gray_status | png_get_rgb_to_gray_status | — | CONDITIONAL_JUMP | No | Yes |
