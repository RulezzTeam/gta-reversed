# Function: `png_get_unknown_chunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3925bc` |
| **Signature** | `int png_get_unknown_chunks(png_const_structrp png_ptr, png_inforp info_ptr, png_unknown_chunkpp unknowns)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3925bc` .. `0x3925df` |

## Function Metadata

**Comment:**

pngget.c:1138
DWARF DIE: 1711ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3925bc
 * Signature: int png_get_unknown_chunks(png_const_structrp png_ptr, png_inforp info_ptr, png_unknown_chunkpp unknowns)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: int | int
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_unknown_chunkpp png_unknown_chunk * * | typedef png_unknown_chunkpp png_unknown_chunk
 */

/* pngget.c:1138
   DWARF DIE: 1711ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_get_unknown_chunks
              (png_const_structrp png_ptr,png_inforp info_ptr,png_unknown_chunkpp unknowns)

{
  int iVar1;
  
  iVar1 = 0;
  if (((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
     (unknowns != (png_unknown_chunkpp)0x0)) {
    *unknowns = info_ptr->unknown_chunks;
    iVar1 = info_ptr->unknown_chunks_num;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3925c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3925c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3925c4` | **CBRANCH** | `` | `(ram, 0x3925dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3925c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3925c8` | **CBRANCH** | `` | `(ram, 0x3925dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3925cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3925cc` | **CBRANCH** | `` | `(ram, 0x3925dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3925d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3925d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3925d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 10 | `0x3925d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3925d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3925dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3925dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 14 | `0x3925dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 14 | 27 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 23 | 27 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 33 | 28 |
| unknowns | (register, 0x4010, 8) | ? | — | 7 | 12 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| unknowns | typedef png_unknown_chunkpp png_unknown_chunk * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3925dc | COPY@0x3925dc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3925bc | — |
| block_1 | BlockNode | B1 | 0x3925c8 | — |
| block_2 | BlockNode | B2 | 0x3925cc | — |
| block_3 | BlockNode | B3 | 0x3925d0 | — |
| block_4 | BlockNode | B4 | 0x3925dc | — |
| stmt_0 | StmtNode | assignment | 0x3925c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3925c4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3925c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3925dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3925c8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3925c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3925dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3925cc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3925cc | 6 |
| expr_13 | ExprNode | None (ram, 0x3925dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3925d0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3925d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x130, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3925d4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3925d8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3925d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x138, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3925dc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3925dc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3925dc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3925c0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3925c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3925c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3925dc, 1) |  | (ram, 0x3925dc, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3925c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3925c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3925dc, 1) |  | (ram, 0x3925dc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3925cc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3925cc | if ((unique, 0x31600, 1)) goto (ram, 0x3925dc, 1) |  | (ram, 0x3925dc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3925d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3925d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 9 | 0x3925d4 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 10 | 0x3925d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3925d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 12 | 0x3925dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3925dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x3925dc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3925bc\n0x3925c4"]
    BB1["Block 1\n0x3925c8\n0x3925c8"]
    BB2["Block 2\n0x3925cc\n0x3925cc"]
    BB3["Block 3\n0x3925d0\n0x3925d8"]
    BB4["Block 4\n0x3925dc\n0x3925dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3925bc | 0x3925c4 | 0 | 2 |
| 1 | 0x3925c8 | 0x3925c8 | 1 | 2 |
| 2 | 0x3925cc | 0x3925cc | 1 | 2 |
| 3 | 0x3925d0 | 0x3925d8 | 1 | 1 |
| 4 | 0x3925dc | 0x3925dc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3925bc\n0x3925c7"]
    BB1["Block 1\n0x3925c8\n0x3925cb"]
    BB2["Block 2\n0x3925cc\n0x3925cf"]
    BB3["Block 3\n0x3925d0\n0x3925db"]
    BB4["Block 4\n0x3925dc\n0x3925df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3925bc | 0x3925c7 | 3 |
| 1 | 0x3925c8 | 0x3925cb | 1 |
| 2 | 0x3925cc | 0x3925cf | 1 |
| 3 | 0x3925d0 | 0x3925db | 3 |
| 4 | 0x3925dc | 0x3925df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | unknowns | typedef png_unknown_chunkpp png_unkno... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869fe0` | — | — | INDIRECTION | No | Yes |
| `0x894828` | — | — | DATA | No | Yes |
