# Function: `png_get_chunk_cache_max`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392630` |
| **Signature** | `png_uint_32 png_get_chunk_cache_max(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x392630` .. `0x39263b` |

## Function Metadata

**Comment:**

pngget.c:1207
DWARF DIE: 171308
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392630
 * Signature: png_uint_32 png_get_chunk_cache_max(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:1207
   DWARF DIE: 171308
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_chunk_cache_max(png_const_structrp png_ptr)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if (png_ptr != (png_const_structrp)0x0) {
    pVar1 = png_ptr->user_chunk_cache_max;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x392630` | **CBRANCH** | `` | `(ram, 0x392638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392630` | **COPY** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x392634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x392634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x392638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x392638` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x392638` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000001, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 16 | 16 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 3 | 14 | 11 |
| pVar1 | (unique, 0x10000001, 4) | ? | — | 14 | 15 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 9 | 14 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x392638 | COPY@0x392638 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392630 | — |
| block_1 | BlockNode | B1 | 0x392634 | — |
| block_2 | BlockNode | B2 | 0x392638 | — |
| stmt_0 | StmtNode | assignment | 0x392630 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392630 | 1 |
| expr_3 | ExprNode | None (ram, 0x392638, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392630 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x392634 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x392634 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_10 | StmtNode | return | 0x392638 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x392638 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x392638 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x10000001, 4), (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392630 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392630 | if ((unique, 0x31600, 1)) goto (ram, 0x392638, 1) |  | (ram, 0x392638, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392630 | (unique, 0x10000001, 4) = copy((const, 0x0, 4)) | (unique, 0x10000001, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x392634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x392634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 5 | 0x392638 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x392638 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x392638 | (register, 0x4000, 4) = phi((unique, 0x10000001, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x10000001, 4), (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x392630\n0x392630"]
    BB1["Block 1\n0x392634\n0x392634"]
    BB2["Block 2\n0x392638\n0x392638"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392630 | 0x392630 | 0 | 2 |
| 1 | 0x392634 | 0x392634 | 1 | 1 |
| 2 | 0x392638 | 0x392638 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x392630\n0x392633"]
    BB1["Block 1\n0x392634\n0x392637"]
    BB2["Block 2\n0x392638\n0x39263b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392630 | 0x392633 | 1 |
| 1 | 0x392634 | 0x392637 | 1 |
| 2 | 0x392638 | 0x39263b | 1 |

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
| `0x86a010` | — | — | INDIRECTION | No | Yes |
| `0x8948b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x392638` | png_get_chunk_cache_max | png_get_chunk_cache_max | — | CONDITIONAL_JUMP | No | Yes |
