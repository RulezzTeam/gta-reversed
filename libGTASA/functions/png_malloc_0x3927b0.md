# Function: `png_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3927b0` |
| **Signature** | `png_voidp png_malloc(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3927b0` .. `0x392803` |

## Function Metadata

**Comment:**

pngmem.c:171
DWARF DIE: 172ad0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3927b0
 * Signature: png_voidp png_malloc(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

/* pngmem.c:171
   DWARF DIE: 172ad0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_voidp png_malloc(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  
                    /* Unresolved local var: png_voidp ret@[???] */
  if (png_ptr == (png_const_structrp)0x0) {
    return (png_voidp)0x0;
  }
                    /* Begin: inline png_voidp png_malloc_base(png_const_structrp png_ptr,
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
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"Out of memory");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3927c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3927c0` | **CBRANCH** | `` | `(ram, 0x3927dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3927c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3927c4` | **CBRANCH** | `` | `(ram, 0x3927f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3927c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3927c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3927cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3927cc` | **CBRANCH** | `` | `(ram, 0x3927e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3927d4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x3927dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3927dc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000001e, 8)` | Direct copy/assignment of a value |
| 11 | `0x3927e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x3927e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x3927ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x3927f0` | **INT_NOTEQUAL** | `(unique, 0x1000001d, 1)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3927f0` | **CBRANCH** | `` | `(ram, 0x3927dc, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3927f0` | **MULTIEQUAL** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x392800` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8)` | Direct function call |
| 18 | `0x392800` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x392800` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x815d99, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x1000001e, 8) | ? | — | 58 | 134 | 76 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 57 | 130 | 73 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 28 | 130 | 102 |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 137 | 120 |
| size | (register, 0x4008, 8) | ? | — | 19 | 57 | 38 |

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
| pvVar1 | (unique, 0x1000001e, 8) | 0x3927f0 | INT_NOTEQUAL@0x3927f0, COPY@0x3927dc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3927b0 | — |
| block_1 | BlockNode | B1 | 0x3927c4 | — |
| block_2 | BlockNode | B2 | 0x3927c8 | — |
| block_3 | BlockNode | B3 | 0x3927e8 | — |
| block_4 | BlockNode | B4 | 0x3927d0 | — |
| block_5 | BlockNode | B5 | 0x3927f0 | — |
| block_6 | BlockNode | B6 | 0x3927dc | — |
| block_7 | BlockNode | B7 | 0x3927f4 | — |
| block_8 | BlockNode | B8 | 0x3927dc | — |
| stmt_0 | StmtNode | assignment | 0x3927c0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3927c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3927dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3927c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3927c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3927f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3927c8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3927c8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3927cc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3927cc | 7 |
| expr_15 | ExprNode | None (ram, 0x3927e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3927d4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x3927dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3927dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3927e4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3927e4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3927ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3927f0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3927f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3927dc, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3927f0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x392800 | 17 |
| expr_35 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | — | — |
| stmt_36 | StmtNode | return | 0x392800 | 18 |
| expr_37 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x392800 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (const, 0x815d99, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3927c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3927c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3927dc, 1) |  | (ram, 0x3927dc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3927c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3927c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3927f4, 1) |  | (ram, 0x3927f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3927c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3927c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 6 | 0x3927cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3927cc | if ((unique, 0x31600, 1)) goto (ram, 0x3927e8, 1) |  | (ram, 0x3927e8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3927d4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3927dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3927dc | (register, 0x4000, 8) = copy((unique, 0x1000001e, 8)) | (register, 0x4000, 8) | (unique, 0x1000001e, 8) | inferred |
| 11 | 0x3927e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3927e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3927ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x3927f0 | (unique, 0x1000001d, 1) = int_notequal((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 1) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3927f0 | if ((unique, 0x1000001d, 1)) goto (ram, 0x3927dc, 1) |  | (ram, 0x3927dc, 1), (unique, 0x1000001d, 1) | inferred |
| 16 | 0x3927f0 | (unique, 0x1000001e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x392800 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000030, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | inferred |
| 18 | 0x392800 | return  |  | (const, 0x1, 4) | inferred |
| 19 | 0x392800 | (unique, 0x10000030, 8) = copy((const, 0x815d99, 8)) | (unique, 0x10000030, 8) | (const, 0x815d99, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3927b0\n0x3927c0"]
    BB1["Block 1\n0x3927c4\n0x3927c4"]
    BB2["Block 2\n0x3927c8\n0x3927cc"]
    BB3["Block 3\n0x3927e8\n0x3927f0"]
    BB4["Block 4\n0x3927d0\n0x3927d8"]
    BB5["Block 5\n0x3927f0\n0x3927f0"]
    BB6["Block 6\n0x3927dc\n0x3927e4"]
    BB7["Block 7\n0x3927f4\n0x392800"]
    BB8["Block 8\n0x3927dc\n0x3927e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3927b0 | 0x3927c0 | 0 | 2 |
| 1 | 0x3927c4 | 0x3927c4 | 1 | 2 |
| 2 | 0x3927c8 | 0x3927cc | 1 | 2 |
| 3 | 0x3927e8 | 0x3927f0 | 1 | 1 |
| 4 | 0x3927d0 | 0x3927d8 | 1 | 1 |
| 5 | 0x3927f0 | 0x3927f0 | 2 | 2 |
| 6 | 0x3927dc | 0x3927e4 | 1 | 0 |
| 7 | 0x3927f4 | 0x392800 | 2 | 0 |
| 8 | 0x3927dc | 0x3927e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3927b0\n0x3927c3"]
    BB1["Block 1\n0x3927c4\n0x3927c7"]
    BB2["Block 2\n0x3927c8\n0x3927cf"]
    BB3["Block 3\n0x3927d0\n0x3927db"]
    BB4["Block 4\n0x3927dc\n0x3927e7"]
    BB5["Block 5\n0x3927e8\n0x3927f3"]
    BB6["Block 6\n0x3927f4\n0x392803"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3927b0 | 0x3927c3 | 5 |
| 1 | 0x3927c4 | 0x3927c7 | 1 |
| 2 | 0x3927c8 | 0x3927cf | 2 |
| 3 | 0x3927d0 | 0x3927db | 3 |
| 4 | 0x3927dc | 0x3927e7 | 3 |
| 5 | 0x3927e8 | 0x3927f3 | 3 |
| 6 | 0x3927f4 | 0x392803 | 4 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_malloc["png_malloc"]
    png_malloc_caller["png_malloc"]
    png_malloc_caller --> png_malloc
    None_callee[""]
    png_malloc --->|"indirect"| None_callee
    malloc_callee["malloc"]
    png_malloc -->|"call"| malloc_callee
    png_error_callee["png_error"]
    png_malloc -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_malloc` | `—` | `0x31b8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3927d4` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3927ec` | No | Yes | malloc |
| `png_error` | `—` | `0x32b3a0` | `0x392800` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed20` | — | — | DATA | No | Yes |
| `0x31b8ec` | png_malloc | — | COMPUTED_CALL | Yes | Yes |
| `0x86a050` | — | — | INDIRECTION | No | Yes |
| `0x894988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_malloc | — | WRITE | Yes | Yes |
