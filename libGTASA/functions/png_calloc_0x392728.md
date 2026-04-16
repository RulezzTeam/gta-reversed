# Function: `png_calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392728` |
| **Signature** | `png_voidp png_calloc(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x392728` .. `0x3927af` |

## Function Metadata

**Comment:**

pngmem.c:49
DWARF DIE: 172a51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392728
 * Signature: png_voidp png_calloc(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: void * | void
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

/* pngmem.c:49
   DWARF DIE: 172a51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_voidp png_calloc(png_const_structrp png_ptr,png_alloc_size_t size)

{
  void *__s;
  
                    /* Unresolved local var: png_voidp ret@[???] */
                    /* Begin: inline png_voidp png_malloc(png_const_structrp png_ptr,
                       png_alloc_size_t size)
                       Unresolved local var: png_voidp ret@[???] */
  if (png_ptr == (png_const_structrp)0x0) {
    return (png_voidp)0x0;
  }
                    /* Begin: inline png_voidp png_malloc_base(png_const_structrp png_ptr,
                       png_alloc_size_t size) */
  if (size != 0) {
    if (png_ptr->malloc_fn == (png_malloc_ptr)0x0) {
      __s = malloc(size);
    }
    else {
      __s = (*png_ptr->malloc_fn)(png_ptr,size);
    }
    if (__s != (void *)0x0) {
      memset(__s,0,size);
      return __s;
    }
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"Out of memory");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x392740` | **CBRANCH** | `` | `(ram, 0x392778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x392744` | **CBRANCH** | `` | `(ram, 0x3927a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x392748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x392748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39274c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x39274c` | **CBRANCH** | `` | `(ram, 0x392790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392758` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x392770` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000026, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 10 | `0x392784` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x392784` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000026, 8)` | Direct copy/assignment of a value |
| 12 | `0x39278c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x39278c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x392794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x39279c` | **INT_NOTEQUAL** | `(unique, 0x10000025, 1)` | `(unique, 0x10000026, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x39279c` | **CBRANCH** | `` | `(ram, 0x392764, 1), (unique, 0x10000025, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39279c` | **MULTIEQUAL** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3927ac` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8)` | Direct function call |
| 19 | `0x3927ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 20 | `0x3927ac` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x815d99, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (unique, 0x10000026, 8) | ? | — | 45 | 212 | 167 |
| __s | (register, 0x4000, 8) | ? | — | 80 | 208 | 128 |
| __s | (register, 0x4000, 8) | ? | — | 36 | 208 | 172 |
| png_ptr | (register, 0x4000, 8) | ? | — | 24 | 215 | 191 |
| size | (register, 0x4008, 8) | ? | — | 26 | 80 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| size | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | void * | (register, 0x4000, 8) |
| __s | void * | (register, 0x4000, 8) |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (unique, 0x10000026, 8) | 0x39279c | INT_NOTEQUAL@0x39279c, CALL@0x392770, COPY@0x392784 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392728 | — |
| block_1 | BlockNode | B1 | 0x392778 | — |
| block_2 | BlockNode | B2 | 0x392744 | — |
| block_3 | BlockNode | B3 | 0x392748 | — |
| block_4 | BlockNode | B4 | 0x392790 | — |
| block_5 | BlockNode | B5 | 0x392750 | — |
| block_6 | BlockNode | B6 | 0x39279c | — |
| block_7 | BlockNode | B7 | 0x392764 | — |
| block_8 | BlockNode | B8 | 0x3927a0 | — |
| stmt_0 | StmtNode | assignment | 0x392740 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392740 | 1 |
| expr_3 | ExprNode | None (ram, 0x392778, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392744 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x392744 | 3 |
| expr_7 | ExprNode | None (ram, 0x3927a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x392748 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x392748 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39274c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x39274c | 7 |
| expr_15 | ExprNode | None (ram, 0x392790, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x392758 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | call | 0x392770 | 9 |
| expr_19 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000026, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_20 | StmtNode | assignment | 0x392784 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x392784 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000026, 8) | — | — |
| stmt_24 | StmtNode | return | 0x39278c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x39278c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x392794 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39279c | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000026, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x39279c | 16 |
| expr_33 | ExprNode | None (ram, 0x392764, 1), (unique, 0x10000025, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39279c | 17 |
| expr_35 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3927ac | 18 |
| expr_37 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3927ac | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3927ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000030, 8) (const, 0x815d99, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392740 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392740 | if ((unique, 0x31600, 1)) goto (ram, 0x392778, 1) |  | (ram, 0x392778, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392744 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x392744 | if ((unique, 0x31600, 1)) goto (ram, 0x3927a0, 1) |  | (ram, 0x3927a0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x392748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x392748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 6 | 0x39274c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x39274c | if ((unique, 0x31600, 1)) goto (ram, 0x392790, 1) |  | (ram, 0x392790, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392758 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x392770 | (ram, 0x31fff0, 8)((unique, 0x10000026, 8), (const, 0x0, 4), (register, 0x4008, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000026, 8), (const, 0x0, 4), (regi... | inferred |
| 10 | 0x392784 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x392784 | (register, 0x4000, 8) = copy((unique, 0x10000026, 8)) | (register, 0x4000, 8) | (unique, 0x10000026, 8) | inferred |
| 12 | 0x39278c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x39278c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x392794 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x39279c | (unique, 0x10000025, 1) = int_notequal((unique, 0x10000026, 8), (const, 0x0, 8)) | (unique, 0x10000025, 1) | (unique, 0x10000026, 8), (const, 0x0, 8) | inferred |
| 16 | 0x39279c | if ((unique, 0x10000025, 1)) goto (ram, 0x392764, 1) |  | (ram, 0x392764, 1), (unique, 0x10000025, 1) | inferred |
| 17 | 0x39279c | (unique, 0x10000026, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3927ac | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000030, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | inferred |
| 19 | 0x3927ac | return  |  | (const, 0x1, 4) | inferred |
| 20 | 0x3927ac | (unique, 0x10000030, 8) = copy((const, 0x815d99, 8)) | (unique, 0x10000030, 8) | (const, 0x815d99, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x392728\n0x392740"]
    BB1["Block 1\n0x392778\n0x39278c"]
    BB2["Block 2\n0x392744\n0x392744"]
    BB3["Block 3\n0x392748\n0x39274c"]
    BB4["Block 4\n0x392790\n0x39279c"]
    BB5["Block 5\n0x392750\n0x392760"]
    BB6["Block 6\n0x39279c\n0x39279c"]
    BB7["Block 7\n0x392764\n0x39278c"]
    BB8["Block 8\n0x3927a0\n0x3927ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392728 | 0x392740 | 0 | 2 |
| 1 | 0x392778 | 0x39278c | 1 | 0 |
| 2 | 0x392744 | 0x392744 | 1 | 2 |
| 3 | 0x392748 | 0x39274c | 1 | 2 |
| 4 | 0x392790 | 0x39279c | 1 | 1 |
| 5 | 0x392750 | 0x392760 | 1 | 1 |
| 6 | 0x39279c | 0x39279c | 2 | 2 |
| 7 | 0x392764 | 0x39278c | 1 | 0 |
| 8 | 0x3927a0 | 0x3927ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x392728\n0x392743"]
    BB1["Block 1\n0x392744\n0x392747"]
    BB2["Block 2\n0x392748\n0x39274f"]
    BB3["Block 3\n0x392750\n0x392763"]
    BB4["Block 4\n0x392764\n0x392777"]
    BB5["Block 5\n0x392778\n0x39277b"]
    BB6["Block 6\n0x39277c\n0x39278f"]
    BB7["Block 7\n0x392790\n0x39279f"]
    BB8["Block 8\n0x3927a0\n0x3927af"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392728 | 0x392743 | 7 |
| 1 | 0x392744 | 0x392747 | 1 |
| 2 | 0x392748 | 0x39274f | 2 |
| 3 | 0x392750 | 0x392763 | 5 |
| 4 | 0x392764 | 0x392777 | 5 |
| 5 | 0x392778 | 0x39277b | 1 |
| 6 | 0x39277c | 0x39278f | 5 |
| 7 | 0x392790 | 0x39279f | 4 |
| 8 | 0x3927a0 | 0x3927af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 2 | 8 |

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
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_calloc["png_calloc"]
    png_calloc_caller["png_calloc"]
    png_calloc_caller --> png_calloc
    None_callee[""]
    png_calloc --->|"indirect"| None_callee
    memset_callee["memset"]
    png_calloc -->|"call"| memset_callee
    malloc_callee["malloc"]
    png_calloc -->|"call"| malloc_callee
    png_error_callee["png_error"]
    png_calloc -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_calloc` | `—` | `0x327040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x392758` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x392770` | No | Yes | memset |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x392794` | No | Yes | malloc |
| `png_error` | `—` | `0x32b3a0` | `0x3927ac` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448d0` | — | — | DATA | No | Yes |
| `0x32704c` | png_calloc | — | COMPUTED_CALL | Yes | Yes |
| `0x86a048` | — | — | INDIRECTION | No | Yes |
| `0x894968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_calloc | — | WRITE | Yes | Yes |
