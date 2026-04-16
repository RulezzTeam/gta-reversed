# Function: `png_get_valid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3915a8` |
| **Signature** | `png_uint_32 png_get_valid(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 flag)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3915a8` .. `0x3915c3` |

## Function Metadata

**Comment:**

pngget.c:20
DWARF DIE: 16eab5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3915a8
 * Signature: png_uint_32 png_get_valid(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:20
   DWARF DIE: 16eab5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_valid(png_const_structrp png_ptr,png_const_inforp info_ptr,png_uint_32 flag)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    uVar1 = info_ptr->valid & flag;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3915ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3915b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3915b0` | **CBRANCH** | `` | `(ram, 0x3915c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3915b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3915b4` | **CBRANCH** | `` | `(ram, 0x3915c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3915b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3915b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3915bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 8 | `0x3915c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3915c0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 10 | `0x3915c0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24900, 4) | ? | — | 10 | 27 | 17 |
| uVar1 | (register, 0x4000, 4) | ? | — | 19 | 27 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 32 | 27 |
| flag | (register, 0x4010, 4) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| flag | typedef png_uint_32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x3915c0 | COPY@0x3915c0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3915a8 | — |
| block_1 | BlockNode | B1 | 0x3915b4 | — |
| block_2 | BlockNode | B2 | 0x3915b8 | — |
| block_3 | BlockNode | B3 | 0x3915c0 | — |
| stmt_0 | StmtNode | assignment | 0x3915ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3915b0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3915b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3915c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3915b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3915b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3915c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3915b8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3915b8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3915bc | 7 |
| expr_15 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | return | 0x3915c0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3915c0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3915c0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3915ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3915b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3915b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3915c0, 1) |  | (ram, 0x3915c0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3915b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3915b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3915c0, 1) |  | (ram, 0x3915c0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3915b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3915b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3915bc | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 8 | 0x3915c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3915c0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x3915c0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x24900, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x24900, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3915a8\n0x3915b0"]
    BB1["Block 1\n0x3915b4\n0x3915b4"]
    BB2["Block 2\n0x3915b8\n0x3915bc"]
    BB3["Block 3\n0x3915c0\n0x3915c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3915a8 | 0x3915b0 | 0 | 2 |
| 1 | 0x3915b4 | 0x3915b4 | 1 | 2 |
| 2 | 0x3915b8 | 0x3915bc | 1 | 1 |
| 3 | 0x3915c0 | 0x3915c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3915a8\n0x3915b3"]
    BB1["Block 1\n0x3915b4\n0x3915b7"]
    BB2["Block 2\n0x3915b8\n0x3915bf"]
    BB3["Block 3\n0x3915c0\n0x3915c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3915a8 | 0x3915b3 | 3 |
| 1 | 0x3915b4 | 0x3915b7 | 1 |
| 2 | 0x3915b8 | 0x3915bf | 2 |
| 3 | 0x3915c0 | 0x3915c3 | 1 |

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
| parameter | flag | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_valid["png_get_valid"]
    png_get_valid_caller["png_get_valid"]
    png_get_valid_caller --> png_get_valid
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_valid` | `—` | `0x319420` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dac0` | — | — | DATA | No | Yes |
| `0x31942c` | png_get_valid | — | COMPUTED_CALL | Yes | Yes |
| `0x869e30` | — | — | INDIRECTION | No | Yes |
| `0x8942d0` | — | — | DATA | No | Yes |
