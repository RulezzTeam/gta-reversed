# Function: `png_free_buffer_list`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8c04` |
| **Signature** | `void png_free_buffer_list(png_structrp png_ptr, png_compression_bufferp * listp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3a8c04` .. `0x3a8c43` |

## Function Metadata

**Comment:**

pngwutil.c:440
DWARF DIE: 18d709
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8c04
 * Signature: void png_free_buffer_list(png_structrp png_ptr, png_compression_bufferp * listp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x32cd20 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: png_compression_bufferp * | png_compression_bufferp
 * TYPE: png_compression_buffer * | png_compression_buffer
 * TYPE: typedef png_compression_bufferp png_compression_buffer * | typedef png_compression_bufferp png_compression_buffer
 */

/* pngwutil.c:440
   DWARF DIE: 18d709
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_free_buffer_list(png_structrp png_ptr,png_compression_bufferp *listp)

{
  png_compression_bufferp ptr;
  png_compression_buffer *ppVar1;
  
                    /* Unresolved local var: png_compression_bufferp list@[???] */
  ptr = *listp;
  if (ptr != (png_compression_bufferp)0x0) {
    *listp = (png_compression_bufferp)0x0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_compression_bufferp next@[???] */
      ppVar1 = ptr->next;
      png_free(png_ptr,ptr);
      ptr = ppVar1;
    } while (ppVar1 != (png_compression_buffer *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a8c14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x3a8c1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3a8c1c` | **CBRANCH** | `` | `(ram, 0x3a8c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a8c20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x3a8c20` | **COPY** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 5 | `0x3a8c24` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 6 | `0x3a8c24` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000001a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3a8c24` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a8c2c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x3a8c34` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3a8c34` | **CBRANCH** | `` | `(ram, 0x3a8c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a8c34` | **COPY** | `(unique, 0x1000001a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3a8c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 32 | 32 | 0 |
| listp | (register, 0x4008, 8) | ? | — | 21 | 27 | 6 |
| ppVar1 | (register, 0x40a0, 8) | ? | — | 29 | 101 | 72 |
| ptr | (unique, 0x10000012, 8) | ? | — | 78 | 100 | 22 |
| ptr | (unique, 0x1000001a, 8) | ? | — | 78 | 101 | 23 |
| ptr | (register, 0x4008, 8) | ? | — | 32 | 99 | 67 |
| ptr | (register, 0x4008, 8) | ? | — | 21 | 100 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| listp | png_compression_bufferp * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptr | (register, 0x4008, 8) | 0x3a8c24 | PTRSUB@0x3a8c24, CALL@0x3a8c2c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8c04 | — |
| block_1 | BlockNode | B1 | 0x3a8c20 | — |
| block_2 | BlockNode | B2 | 0x3a8c24 | — |
| block_3 | BlockNode | B3 | 0x3a8c38 | — |
| stmt_0 | StmtNode | load | 0x3a8c14 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a8c1c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3a8c1c | 2 |
| expr_5 | ExprNode | None (ram, 0x3a8c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3a8c20 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a8c20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3a8c24 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a8c24 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a8c24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3a8c2c | 8 |
| expr_17 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a8c34 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3a8c34 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a8c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a8c34 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 8) (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3a8c40 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8c14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x3a8c1c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3a8c1c | if ((unique, 0x31600, 1)) goto (ram, 0x3a8c38, 1) |  | (ram, 0x3a8c38, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3a8c20 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 4 | 0x3a8c20 | (unique, 0x10000012, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x3a8c24 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 6 | 0x3a8c24 | (register, 0x4008, 8) = phi((unique, 0x10000012, 8), (unique, 0x1000001a, 8)) | (register, 0x4008, 8) | (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | inferred |
| 7 | 0x3a8c24 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3a8c2c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3a8c34 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3a8c34 | if ((unique, 0x31400, 1)) goto (ram, 0x3a8c24, 1) |  | (ram, 0x3a8c24, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x3a8c34 | (unique, 0x1000001a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000001a, 8) | (register, 0x40a0, 8) | inferred |
| 12 | 0x3a8c40 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8c04\n0x3a8c1c"]
    BB1["Block 1\n0x3a8c20\n0x3a8c20"]
    BB2["Block 2\n0x3a8c24\n0x3a8c34"]
    BB3["Block 3\n0x3a8c38\n0x3a8c40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8c04 | 0x3a8c1c | 0 | 2 |
| 1 | 0x3a8c20 | 0x3a8c20 | 1 | 1 |
| 2 | 0x3a8c24 | 0x3a8c34 | 2 | 2 |
| 3 | 0x3a8c38 | 0x3a8c40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8c04\n0x3a8c1f"]
    BB1["Block 1\n0x3a8c20\n0x3a8c23"]
    BB2["Block 2\n0x3a8c24\n0x3a8c37"]
    BB3["Block 3\n0x3a8c38\n0x3a8c43"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a8c04 | 0x3a8c1f | 7 |
| 1 | 0x3a8c20 | 0x3a8c23 | 1 |
| 2 | 0x3a8c24 | 0x3a8c37 | 5 |
| 3 | 0x3a8c38 | 0x3a8c43 | 3 |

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
| parameter | listp | png_compression_bufferp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_free_buffer_list["png_free_buffer_list"]
    png_free_buffer_list_caller["png_free_buffer_list"]
    png_free_buffer_list_caller --> png_free_buffer_list
    png_free_callee["png_free"]
    png_free_buffer_list -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_free_buffer_list` | `—` | `0x320640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x32cd20` | `0x3a8c2c` | No | Yes | png_free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413d0` | — | — | DATA | No | Yes |
| `0x32064c` | png_free_buffer_list | — | COMPUTED_CALL | Yes | Yes |
| `0x86a820` | — | — | INDIRECTION | No | Yes |
| `0x896998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_free_buffer_list | — | WRITE | Yes | Yes |
