# Function: `png_get_signature`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391bb4` |
| **Signature** | `png_const_bytep png_get_signature(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_const_bytep png_byte *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x391bb4` .. `0x391bc7` |

## Function Metadata

**Comment:**

pngget.c:477
DWARF DIE: 170720
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391bb4
 * Signature: png_const_bytep png_get_signature(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: png_byte * | png_byte
 */

/* pngget.c:477
   DWARF DIE: 170720
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_const_bytep png_get_signature(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_byte *ppVar1;
  
  ppVar1 = info_ptr->signature;
  if (info_ptr == (png_const_inforp)0x0 || png_ptr == (png_const_structrp)0x0) {
    ppVar1 = (png_byte *)0x0;
  }
  return ppVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391bb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x391bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x391bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x391bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 4 | `0x391bc0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x391bc0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 6 | `0x391bc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x391bc0` | **BOOL_OR** | `(unique, 0x10000013, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 8 | `0x391bc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 66 | 61 |
| ppVar1 | (unique, 0x23700, 8) | ? | — | 48 | 66 | 18 |
| ppVar1 | (unique, 0x3b500, 8) | ? | — | 44 | 48 | 4 |
| ppVar1 | (unique, 0x3b500, 8) | ? | — | 43 | 48 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar1 | (unique, 0x3b500, 8) | 0x391bc0 | COPY@0x391bc0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391bb4 | — |
| block_1 | BlockNode | B1 | 0x391bc0 | — |
| block_2 | BlockNode | B2 | 0x391bc0 | — |
| stmt_0 | StmtNode | assignment | 0x391bb4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x391bb8 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x391bbc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x391bc0 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (unique, 0x10000013, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x391bc0 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x391bc0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391bc0 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391bc0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x391bc4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391bb4 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x391bb8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391bbc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x391bc0 | if ((unique, 0x10000013, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000013, 1) | inferred |
| 4 | 0x391bc0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x391bc0 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 6 | 0x391bc0 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 7 | 0x391bc0 | (unique, 0x10000013, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000013, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 8 | 0x391bc4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x391bb4\n0x391bc0"]
    BB1["Block 1\n0x391bc0\n0x391bc0"]
    BB2["Block 2\n0x391bc0\n0x391bc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391bb4 | 0x391bc0 | 0 | 2 |
| 1 | 0x391bc0 | 0x391bc0 | 1 | 1 |
| 2 | 0x391bc0 | 0x391bc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x391bb4\n0x391bc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391bb4 | 0x391bc7 | 5 |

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
| `0x869f10` | — | — | INDIRECTION | No | Yes |
| `0x894590` | — | — | DATA | No | Yes |
