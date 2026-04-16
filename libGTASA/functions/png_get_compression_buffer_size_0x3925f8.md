# Function: `png_get_compression_buffer_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3925f8` |
| **Signature** | `png_size_t png_get_compression_buffer_size(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_size_t size_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3925f8` .. `0x392617` |

## Function Metadata

**Comment:**

pngget.c:1168
DWARF DIE: 171287
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3925f8
 * Signature: png_size_t png_get_compression_buffer_size(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: uInt * | uInt
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngget.c:1168
   DWARF DIE: 171287
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_size_t png_get_compression_buffer_size(png_const_structrp png_ptr)

{
  uInt *puVar1;
  png_size_t pVar2;
  
  pVar2 = 0;
  if (png_ptr != (png_const_structrp)0x0) {
    puVar1 = &png_ptr->zbuffer_size;
    if ((png_ptr->mode & 0x8000) != 0) {
      puVar1 = &png_ptr->IDAT_read_size;
    }
    pVar2 = (png_size_t)*puVar1;
  }
  return pVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3925f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3925f8` | **CBRANCH** | `` | `(ram, 0x392614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3925f8` | **COPY** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3925fc` | **LOAD** | `(unique, 0x10000033, 4)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 4 | `0x3925fc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x392600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x392604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4a0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x392608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x392608` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x10000033, 4), (const, 0x8000, 4)` | Bitwise AND |
| 9 | `0x39260c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39260c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000037, 8), (unique, 0x1000003f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x39260c` | **COPY** | `(unique, 0x10000037, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x39260c` | **COPY** | `(unique, 0x1000003f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x392610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 14 | `0x392610` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x392614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x392614` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000000b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 65 | 65 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 31 | 39 | 8 |
| puVar1 | (unique, 0x10000037, 8) | ? | — | 39 | 66 | 27 |
| puVar1 | (unique, 0x1000003f, 8) | ? | — | 39 | 67 | 28 |
| pVar2 | (unique, 0x1000000b, 8) | ? | — | 52 | 61 | 9 |
| pVar2 | (register, 0x4000, 8) | ? | — | 34 | 52 | 18 |
| pVar2 | (register, 0x4000, 8) | ? | — | 32 | 52 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| pVar2 | typedef png_size_t size_t | (register, 0x4000, 8) |
| pVar2 | typedef png_size_t size_t | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x39260c | LOAD@0x392610 |
| pVar2 | (register, 0x4000, 8) | 0x392614 | RETURN@0x392614 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3925f8 | — |
| block_1 | BlockNode | B1 | 0x3925fc | — |
| block_2 | BlockNode | B2 | 0x39260c | — |
| block_3 | BlockNode | B3 | 0x39260c | — |
| block_4 | BlockNode | B4 | 0x392614 | — |
| stmt_0 | StmtNode | assignment | 0x3925f8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3925f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x392614, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3925f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3925fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 4) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3925fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x392600 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x392604 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392608 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x10000008, 1), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x392608 | 8 |
| expr_17 | ExprNode | (unique, 0x10000008, 1) (unique, 0x10000033, 4), (const, 0x8000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x39260c | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39260c | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000037, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x39260c | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39260c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x392610 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x392610 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | return | 0x392614 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392614 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000b, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3925f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3925f8 | if ((unique, 0x31600, 1)) goto (ram, 0x392614, 1) |  | (ram, 0x392614, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3925f8 | (unique, 0x1000000b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3925fc | (unique, 0x10000033, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000033, 4) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 4 | 0x3925fc | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 5 | 0x392600 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 6 | 0x392604 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4a0, 8) | inferred |
| 7 | 0x392608 | (register, 0x108, 1) = int_notequal((unique, 0x10000008, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000008, 1), (const, 0x0, 4) | inferred |
| 8 | 0x392608 | (unique, 0x10000008, 1) = int_and((unique, 0x10000033, 4), (const, 0x8000, 4)) | (unique, 0x10000008, 1) | (unique, 0x10000033, 4), (const, 0x8000, 4) | inferred |
| 9 | 0x39260c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x39260c | (unique, 0x3b500, 8) = phi((unique, 0x10000037, 8), (unique, 0x1000003f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000037, 8), (unique, 0x1000003f, 8) | inferred |
| 11 | 0x39260c | (unique, 0x10000037, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000037, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x39260c | (unique, 0x1000003f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003f, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x392610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 14 | 0x392610 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x392614 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x392614 | (register, 0x4000, 8) = phi((unique, 0x1000000b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000000b, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3925f8\n0x3925f8"]
    BB1["Block 1\n0x3925fc\n0x39260c"]
    BB2["Block 2\n0x39260c\n0x39260c"]
    BB3["Block 3\n0x39260c\n0x392610"]
    BB4["Block 4\n0x392614\n0x392614"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3925f8 | 0x3925f8 | 0 | 2 |
| 1 | 0x3925fc | 0x39260c | 1 | 2 |
| 2 | 0x39260c | 0x39260c | 1 | 1 |
| 3 | 0x39260c | 0x392610 | 2 | 1 |
| 4 | 0x392614 | 0x392614 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3925f8\n0x3925fb"]
    BB1["Block 1\n0x3925fc\n0x392613"]
    BB2["Block 2\n0x392614\n0x392617"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3925f8 | 0x3925fb | 1 |
| 1 | 0x3925fc | 0x392613 | 6 |
| 2 | 0x392614 | 0x392617 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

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
| `0x869ff8` | — | — | INDIRECTION | No | Yes |
| `0x894870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x392614` | png_get_compression_buffer_size | png_get_compression_buffer_size | — | CONDITIONAL_JUMP | No | Yes |
