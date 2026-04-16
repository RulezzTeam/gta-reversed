# Function: `png_get_rows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3915dc` |
| **Signature** | `png_bytepp png_get_rows(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_bytepp png_byte * *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3915dc` .. `0x3915f3` |

## Function Metadata

**Comment:**

pngget.c:40
DWARF DIE: 16eb2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3915dc
 * Signature: png_bytepp png_get_rows(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:40
   DWARF DIE: 16eb2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_bytepp png_get_rows(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_bytepp pppVar1;
  
  pppVar1 = (png_bytepp)0x0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    pppVar1 = info_ptr->row_pointers;
  }
  return pppVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3915e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3915e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3915e4` | **CBRANCH** | `` | `(ram, 0x3915f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3915e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3915e8` | **CBRANCH** | `` | `(ram, 0x3915f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3915ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3915ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3915f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x3915f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| pppVar1 | (register, 0x4000, 8) | ? | — | 9 | 12 | 3 |
| pppVar1 | (register, 0x4000, 8) | ? | — | 1 | 12 | 11 |
| pppVar1 | (register, 0x4000, 8) | ? | — | 7 | 12 | 5 |
| png_ptr | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 4 | 15 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pppVar1 | typedef png_bytepp png_byte * * | (register, 0x4000, 8) |
| pppVar1 | typedef png_bytepp png_byte * * | (register, 0x4000, 8) |
| pppVar1 | typedef png_bytepp png_byte * * | (register, 0x4000, 8) |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pppVar1 | (register, 0x4000, 8) | 0x3915f0 | RETURN@0x3915f0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 23 | Edges: 22

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3915dc | — |
| block_1 | BlockNode | B1 | 0x3915e8 | — |
| block_2 | BlockNode | B2 | 0x3915ec | — |
| block_3 | BlockNode | B3 | 0x3915f0 | — |
| stmt_0 | StmtNode | assignment | 0x3915e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3915e4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3915e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3915f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3915e8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3915e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3915f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3915ec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3915ec | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3915f0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3915f0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3915e0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3915e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3915e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3915f0, 1) |  | (ram, 0x3915f0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3915e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3915e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3915f0, 1) |  | (ram, 0x3915f0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3915ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3915ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 7 | 0x3915f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3915f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3915dc\n0x3915e4"]
    BB1["Block 1\n0x3915e8\n0x3915e8"]
    BB2["Block 2\n0x3915ec\n0x3915ec"]
    BB3["Block 3\n0x3915f0\n0x3915f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3915dc | 0x3915e4 | 0 | 2 |
| 1 | 0x3915e8 | 0x3915e8 | 1 | 2 |
| 2 | 0x3915ec | 0x3915ec | 1 | 1 |
| 3 | 0x3915f0 | 0x3915f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3915dc\n0x3915e7"]
    BB1["Block 1\n0x3915e8\n0x3915eb"]
    BB2["Block 2\n0x3915ec\n0x3915ef"]
    BB3["Block 3\n0x3915f0\n0x3915f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3915dc | 0x3915e7 | 3 |
| 1 | 0x3915e8 | 0x3915eb | 1 |
| 2 | 0x3915ec | 0x3915ef | 1 |
| 3 | 0x3915f0 | 0x3915f3 | 1 |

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
| `0x869e40` | — | — | INDIRECTION | No | Yes |
| `0x894300` | — | — | DATA | No | Yes |
