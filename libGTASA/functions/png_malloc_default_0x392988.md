# Function: `png_malloc_default`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392988` |
| **Signature** | `png_voidp png_malloc_default(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x392988` .. `0x3929c7` |

## Function Metadata

**Comment:**

pngmem.c:188
DWARF DIE: 172cc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392988
 * Signature: png_voidp png_malloc_default(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

/* pngmem.c:188
   DWARF DIE: 172cc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_voidp png_malloc_default(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  
                    /* Unresolved local var: png_voidp ret@[???] */
  pvVar1 = (png_voidp)0x0;
                    /* Begin: inline png_voidp png_malloc_base(png_const_structrp png_ptr,
                       png_alloc_size_t size) */
  if ((png_ptr != (png_const_structrp)0x0) &&
     ((size == 0 || (pvVar1 = malloc(size), pvVar1 == (void *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Out of Memory");
  }
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x392998` | **CBRANCH** | `` | `(ram, 0x3929ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392998` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x39299c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x39299c` | **CBRANCH** | `` | `(ram, 0x3929b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3929a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x3929a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3929a8` | **CBRANCH** | `` | `(ram, 0x3929b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3929ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000013, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3929b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x3929c4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 11 | `0x3929c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x3929c4` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x815da7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000013, 8) | ? | — | 77 | 98 | 21 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 36 | 77 | 41 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 23 | 77 | 54 |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 47 | 30 |
| size | (register, 0x4008, 8) | ? | — | 19 | 23 | 4 |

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
| pvVar1 | (register, 0x4000, 8) | 0x3929ac | RETURN@0x3929b4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392988 | — |
| block_1 | BlockNode | B1 | 0x39299c | — |
| block_2 | BlockNode | B2 | 0x3929a0 | — |
| block_3 | BlockNode | B3 | 0x3929b8 | — |
| block_4 | BlockNode | B4 | 0x3929ac | — |
| stmt_0 | StmtNode | assignment | 0x392998 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392998 | 1 |
| expr_3 | ExprNode | None (ram, 0x3929ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392998 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39299c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39299c | 4 |
| expr_9 | ExprNode | None (ram, 0x3929b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3929a4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3929a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3929a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3929b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3929ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000013, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3929b4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3929c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3929c4 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3929c4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001b, 8) (const, 0x815da7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392998 | if ((unique, 0x31600, 1)) goto (ram, 0x3929ac, 1) |  | (ram, 0x3929ac, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392998 | (unique, 0x10000013, 8) = copy((const, 0x0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x39299c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39299c | if ((unique, 0x31600, 1)) goto (ram, 0x3929b8, 1) |  | (ram, 0x3929b8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3929a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x3929a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3929a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3929b8, 1) |  | (ram, 0x3929b8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3929ac | (register, 0x4000, 8) = phi((unique, 0x10000013, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000013, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3929b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3929c4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | inferred |
| 11 | 0x3929c4 | return  |  | (const, 0x1, 4) | inferred |
| 12 | 0x3929c4 | (unique, 0x1000001b, 8) = copy((const, 0x815da7, 8)) | (unique, 0x1000001b, 8) | (const, 0x815da7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x392988\n0x392998"]
    BB1["Block 1\n0x39299c\n0x39299c"]
    BB2["Block 2\n0x3929a0\n0x3929a8"]
    BB3["Block 3\n0x3929b8\n0x3929c4"]
    BB4["Block 4\n0x3929ac\n0x3929b4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392988 | 0x392998 | 0 | 2 |
| 1 | 0x39299c | 0x39299c | 1 | 2 |
| 2 | 0x3929a0 | 0x3929a8 | 1 | 2 |
| 3 | 0x3929b8 | 0x3929c4 | 2 | 0 |
| 4 | 0x3929ac | 0x3929b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x392988\n0x39299b"]
    BB1["Block 1\n0x39299c\n0x39299f"]
    BB2["Block 2\n0x3929a0\n0x3929ab"]
    BB3["Block 3\n0x3929ac\n0x3929b7"]
    BB4["Block 4\n0x3929b8\n0x3929c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392988 | 0x39299b | 5 |
| 1 | 0x39299c | 0x39299f | 1 |
| 2 | 0x3929a0 | 0x3929ab | 3 |
| 3 | 0x3929ac | 0x3929b7 | 3 |
| 4 | 0x3929b8 | 0x3929c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_malloc_default["png_malloc_default"]
    malloc_callee["malloc"]
    png_malloc_default -->|"call"| malloc_callee
    png_error_callee["png_error"]
    png_malloc_default -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3929a4` | No | Yes | malloc |
| `png_error` | `—` | `0x32b3a0` | `0x3929c4` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a070` | — | — | INDIRECTION | No | Yes |
| `0x894a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_malloc_default | — | WRITE | Yes | Yes |
