# Function: `png_get_filter_type`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391654` |
| **Signature** | `png_byte png_get_filter_type(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_byte uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x391654` .. `0x39166b` |

## Function Metadata

**Comment:**

pngget.c:88
DWARF DIE: 16ec3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391654
 * Signature: png_byte png_get_filter_type(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngget.c:88
   DWARF DIE: 16ec3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_byte png_get_filter_type(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_byte pVar1;
  
  pVar1 = '\0';
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    pVar1 = info_ptr->filter_type;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391658` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x39165c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x39165c` | **CBRANCH** | `` | `(ram, 0x391668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391660` | **CBRANCH** | `` | `(ram, 0x391668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x391664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x391668` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 9 | `0x391668` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |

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
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 25 | 20 |
| pVar1 | (unique, 0x4a100, 1) | ? | — | 8 | 23 | 15 |
| pVar1 | (register, 0x4000, 1) | ? | — | 15 | 23 | 8 |
| pVar1 | (register, 0x4000, 1) | ? | — | 23 | 24 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_byte uchar | (register, 0x4000, 1) |
| pVar1 | typedef png_byte uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 1) | 0x391668 | COPY@0x391668 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391654 | — |
| block_1 | BlockNode | B1 | 0x391660 | — |
| block_2 | BlockNode | B2 | 0x391664 | — |
| block_3 | BlockNode | B3 | 0x391668 | — |
| stmt_0 | StmtNode | assignment | 0x391658 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39165c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x39165c | 2 |
| expr_5 | ExprNode | None (ram, 0x391668, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391660 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391660 | 4 |
| expr_9 | ExprNode | None (ram, 0x391668, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391664 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391664 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x27, 8) | — | — |
| stmt_14 | StmtNode | return | 0x391668 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x391668 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x391668 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391658 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x39165c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x39165c | if ((unique, 0x31600, 1)) goto (ram, 0x391668, 1) |  | (ram, 0x391668, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391660 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391660 | if ((unique, 0x31600, 1)) goto (ram, 0x391668, 1) |  | (ram, 0x391668, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x391664 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x27, 8) | inferred |
| 7 | 0x391668 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x391668 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x391668 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x391654\n0x39165c"]
    BB1["Block 1\n0x391660\n0x391660"]
    BB2["Block 2\n0x391664\n0x391664"]
    BB3["Block 3\n0x391668\n0x391668"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391654 | 0x39165c | 0 | 2 |
| 1 | 0x391660 | 0x391660 | 1 | 2 |
| 2 | 0x391664 | 0x391664 | 1 | 1 |
| 3 | 0x391668 | 0x391668 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x391654\n0x39165f"]
    BB1["Block 1\n0x391660\n0x391663"]
    BB2["Block 2\n0x391664\n0x391667"]
    BB3["Block 3\n0x391668\n0x39166b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391654 | 0x39165f | 3 |
| 1 | 0x391660 | 0x391663 | 1 |
| 2 | 0x391664 | 0x391667 | 1 |
| 3 | 0x391668 | 0x39166b | 1 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869e68` | — | — | INDIRECTION | No | Yes |
| `0x894378` | — | — | DATA | No | Yes |
