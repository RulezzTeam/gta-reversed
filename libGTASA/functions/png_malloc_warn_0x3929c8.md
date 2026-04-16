# Function: `png_malloc_warn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3929c8` |
| **Signature** | `png_voidp png_malloc_warn(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3929c8` .. `0x392a23` |

## Function Metadata

**Comment:**

pngmem.c:211
DWARF DIE: 172d27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3929c8
 * Signature: png_voidp png_malloc_warn(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

/* pngmem.c:211
   DWARF DIE: 172d27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_voidp png_malloc_warn(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  
  if (png_ptr != (png_const_structrp)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_voidp ret@[???]
                       Begin: inline png_voidp png_malloc_base(png_const_structrp png_ptr,
                       png_alloc_size_t size) */
    if (size != 0) {
      if (png_ptr->malloc_fn == (png_malloc_ptr)0x0) {
        pvVar1 = malloc(size);
      }
      else {
        pvVar1 = (*png_ptr->malloc_fn)(png_ptr,size);
      }
      if (pvVar1 != (png_voidp)0x0) {
        return pvVar1;
      }
    }
    png_warning(png_ptr,"Out of memory");
  }
  return (png_voidp)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3929d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3929d8` | **CBRANCH** | `` | `(ram, 0x392a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3929dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3929dc` | **CBRANCH** | `` | `(ram, 0x3929f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3929e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3929e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3929e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3929e4` | **CBRANCH** | `` | `(ram, 0x392a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3929ec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x392a00` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8)` | Direct function call |
| 10 | `0x392a00` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x815d99, 8)` | Direct copy/assignment of a value |
| 11 | `0x392a08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x392a08` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000035, 8)` | Direct copy/assignment of a value |
| 13 | `0x392a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x392a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x392a18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x392a1c` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x392a1c` | **CBRANCH** | `` | `(ram, 0x392a08, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 18 | `0x392a1c` | **MULTIEQUAL** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000035, 8) | ? | — | 57 | 136 | 79 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 56 | 134 | 78 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 28 | 134 | 106 |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 132 | 115 |
| size | (register, 0x4008, 8) | ? | — | 19 | 56 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| size | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000035, 8) | 0x392a1c | INT_NOTEQUAL@0x392a1c, COPY@0x392a08 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3929c8 | — |
| block_1 | BlockNode | B1 | 0x3929dc | — |
| block_2 | BlockNode | B2 | 0x3929e0 | — |
| block_3 | BlockNode | B3 | 0x392a14 | — |
| block_4 | BlockNode | B4 | 0x3929e8 | — |
| block_5 | BlockNode | B5 | 0x392a1c | — |
| block_6 | BlockNode | B6 | 0x392a08 | — |
| block_7 | BlockNode | B7 | 0x3929f4 | — |
| block_8 | BlockNode | B8 | 0x392a08 | — |
| stmt_0 | StmtNode | assignment | 0x3929d8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3929d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x392a08, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3929dc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3929dc | 3 |
| expr_7 | ExprNode | None (ram, 0x3929f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3929e0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3929e0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3929e4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3929e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x392a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3929ec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | call | 0x392a00 | 9 |
| expr_19 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x392a00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (const, 0x815d99, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x392a08 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x392a08 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000035, 8) | — | — |
| stmt_26 | StmtNode | return | 0x392a10 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x392a10 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x392a18 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392a1c | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x392a1c | 17 |
| expr_35 | ExprNode | None (ram, 0x392a08, 1), (unique, 0x10000034, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x392a1c | 18 |
| expr_37 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3929d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3929d8 | if ((unique, 0x31600, 1)) goto (ram, 0x392a08, 1) |  | (ram, 0x392a08, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3929dc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3929dc | if ((unique, 0x31600, 1)) goto (ram, 0x3929f4, 1) |  | (ram, 0x3929f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3929e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3929e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 6 | 0x3929e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3929e4 | if ((unique, 0x31600, 1)) goto (ram, 0x392a14, 1) |  | (ram, 0x392a14, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3929ec | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x392a00 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000024, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | inferred |
| 10 | 0x392a00 | (unique, 0x10000024, 8) = copy((const, 0x815d99, 8)) | (unique, 0x10000024, 8) | (const, 0x815d99, 8) | inferred |
| 11 | 0x392a08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x392a08 | (register, 0x4000, 8) = copy((unique, 0x10000035, 8)) | (register, 0x4000, 8) | (unique, 0x10000035, 8) | inferred |
| 13 | 0x392a10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x392a10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x392a18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x392a1c | (unique, 0x10000034, 1) = int_notequal((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000034, 1) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 17 | 0x392a1c | if ((unique, 0x10000034, 1)) goto (ram, 0x392a08, 1) |  | (ram, 0x392a08, 1), (unique, 0x10000034, 1) | inferred |
| 18 | 0x392a1c | (unique, 0x10000035, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3929c8\n0x3929d8"]
    BB1["Block 1\n0x3929dc\n0x3929dc"]
    BB2["Block 2\n0x3929e0\n0x3929e4"]
    BB3["Block 3\n0x392a14\n0x392a1c"]
    BB4["Block 4\n0x3929e8\n0x3929f0"]
    BB5["Block 5\n0x392a1c\n0x392a1c"]
    BB6["Block 6\n0x392a08\n0x392a10"]
    BB7["Block 7\n0x3929f4\n0x392a04"]
    BB8["Block 8\n0x392a08\n0x392a10"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3929c8 | 0x3929d8 | 0 | 2 |
| 1 | 0x3929dc | 0x3929dc | 1 | 2 |
| 2 | 0x3929e0 | 0x3929e4 | 1 | 2 |
| 3 | 0x392a14 | 0x392a1c | 1 | 1 |
| 4 | 0x3929e8 | 0x3929f0 | 1 | 1 |
| 5 | 0x392a1c | 0x392a1c | 2 | 2 |
| 6 | 0x392a08 | 0x392a10 | 1 | 0 |
| 7 | 0x3929f4 | 0x392a04 | 2 | 1 |
| 8 | 0x392a08 | 0x392a10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3929c8\n0x3929db"]
    BB1["Block 1\n0x3929dc\n0x3929df"]
    BB2["Block 2\n0x3929e0\n0x3929e7"]
    BB3["Block 3\n0x3929e8\n0x3929f3"]
    BB4["Block 4\n0x3929f4\n0x392a07"]
    BB5["Block 5\n0x392a08\n0x392a13"]
    BB6["Block 6\n0x392a14\n0x392a1f"]
    BB7["Block 7\n0x392a20\n0x392a23"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3929c8 | 0x3929db | 5 |
| 1 | 0x3929dc | 0x3929df | 1 |
| 2 | 0x3929e0 | 0x3929e7 | 2 |
| 3 | 0x3929e8 | 0x3929f3 | 3 |
| 4 | 0x3929f4 | 0x392a07 | 5 |
| 5 | 0x392a08 | 0x392a13 | 3 |
| 6 | 0x392a14 | 0x392a1f | 3 |
| 7 | 0x392a20 | 0x392a23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |

## Call Graph

```mermaid
flowchart LR
    png_malloc_warn["png_malloc_warn"]
    png_malloc_warn_caller["png_malloc_warn"]
    png_malloc_warn_caller --> png_malloc_warn
    None_callee[""]
    png_malloc_warn --->|"indirect"| None_callee
    png_warning_callee["png_warning"]
    png_malloc_warn -->|"call"| png_warning_callee
    malloc_callee["malloc"]
    png_malloc_warn -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_malloc_warn` | `—` | `0x325120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3929ec` | Yes | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x392a00` | No | Yes | png_warning |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x392a18` | No | Yes | malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943940` | — | — | DATA | No | Yes |
| `0x32512c` | png_malloc_warn | — | COMPUTED_CALL | Yes | Yes |
| `0x86a078` | — | — | INDIRECTION | No | Yes |
| `0x894a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_malloc_warn | — | WRITE | Yes | Yes |
