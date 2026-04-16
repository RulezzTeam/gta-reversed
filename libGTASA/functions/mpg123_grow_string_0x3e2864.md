# Function: `mpg123_grow_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e2864` |
| **Signature** | `int mpg123_grow_string(mpg123_string * sb, size_t new)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3e2864` .. `0x3e28bb` |

## Function Metadata

**Comment:**

stringbuf.c:29
DWARF DIE: 1f7535
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e2864
 * Signature: int mpg123_grow_string(mpg123_string * sb, size_t new)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 */

/* stringbuf.c:29
   DWARF DIE: 1f7535
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_grow_string(mpg123_string *sb,size_t new)

{
  char *pcVar1;
  
  if (sb->size < new) {
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new)
                       Begin: lexical_block_0_0
                       Unresolved local var: char * t@[???] */
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
    if (sb->p == (char *)0x0) {
      pcVar1 = malloc(new);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
    }
    else {
      pcVar1 = realloc(sb->p,new);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
    }
    sb->p = pcVar1;
    sb->size = new;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3e2874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e287c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 3 | `0x3e2880` | **CBRANCH** | `` | `(ram, 0x3e28ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e2884` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 5 | `0x3e2884` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e2888` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3e2888` | **CBRANCH** | `` | `(ram, 0x3e289c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3e2890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x3e2894` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3e2894` | **CBRANCH** | `` | `(ram, 0x3e28a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3e28a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x3e28a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3e28a4` | **CBRANCH** | `` | `(ram, 0x3e28b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3e28a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x3e28a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x3e28a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3e28a8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e28a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e28b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x3e28b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x3e28b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x3e28b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x3e28b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3e28b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sb | (register, 0x4000, 8) | ? | — | 186 | 189 | 3 |
| new | (register, 0x4008, 8) | ? | — | 23 | 67 | 44 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 61 | 137 | 76 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 39 | 137 | 98 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 67 | 137 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| new | typedef size_t ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x3e28a8 | STORE@0x3e28a8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e2864 | — |
| block_1 | BlockNode | B1 | 0x3e2884 | — |
| block_2 | BlockNode | B2 | 0x3e289c | — |
| block_3 | BlockNode | B3 | 0x3e28b0 | — |
| block_4 | BlockNode | B4 | 0x3e288c | — |
| block_5 | BlockNode | B5 | 0x3e2898 | — |
| block_6 | BlockNode | B6 | 0x3e28a8 | — |
| block_7 | BlockNode | B7 | 0x3e28ac | — |
| stmt_0 | StmtNode | load | 0x3e2874 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e2874 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e287c | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e2880 | 3 |
| expr_7 | ExprNode | None (ram, 0x3e28ac, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3e2884 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e2884 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e2888 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3e2888 | 7 |
| expr_15 | ExprNode | None (ram, 0x3e289c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3e2890 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3e2894 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3e2894 | 10 |
| expr_21 | ExprNode | None (ram, 0x3e28a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3e28a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e28a4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3e28a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3e28b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | store | 0x3e28a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3e28a8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e28a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e28a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e28a8 | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3e28b8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e28b8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e28b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x3e28b8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e28b8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3e28b8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3e2874 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3e287c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3e2880 | if ((register, 0x105, 1)) goto (ram, 0x3e28ac, 1) |  | (ram, 0x3e28ac, 1), (register, 0x105, 1) | inferred |
| 4 | 0x3e2884 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 5 | 0x3e2884 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e2888 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e2888 | if ((unique, 0x31600, 1)) goto (ram, 0x3e289c, 1) |  | (ram, 0x3e289c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3e2890 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3e2894 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3e2894 | if ((unique, 0x31400, 1)) goto (ram, 0x3e28a8, 1) |  | (ram, 0x3e28a8, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x3e28a0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x3e28a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3e28a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e28b0, 1) |  | (ram, 0x3e28b0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3e28a8 | *((unique, 0x10000034, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x4000, 8) | exact |
| 15 | 0x3e28a8 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 16 | 0x3e28a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3e28a8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3e28a8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3e28b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x3e28b8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x3e28b8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x3e28b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x3e28b8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3e28b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2864\n0x3e2880"]
    BB1["Block 1\n0x3e2884\n0x3e2888"]
    BB2["Block 2\n0x3e289c\n0x3e28a4"]
    BB3["Block 3\n0x3e28b0\n0x3e28b8"]
    BB4["Block 4\n0x3e288c\n0x3e2894"]
    BB5["Block 5\n0x3e2898\n0x3e28b8"]
    BB6["Block 6\n0x3e28a8\n0x3e28a8"]
    BB7["Block 7\n0x3e28ac\n0x3e28b8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e2864 | 0x3e2880 | 0 | 2 |
| 1 | 0x3e2884 | 0x3e2888 | 1 | 2 |
| 2 | 0x3e289c | 0x3e28a4 | 1 | 2 |
| 3 | 0x3e28b0 | 0x3e28b8 | 1 | 0 |
| 4 | 0x3e288c | 0x3e2894 | 1 | 2 |
| 5 | 0x3e2898 | 0x3e28b8 | 1 | 0 |
| 6 | 0x3e28a8 | 0x3e28a8 | 2 | 1 |
| 7 | 0x3e28ac | 0x3e28b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2864\n0x3e2883"]
    BB1["Block 1\n0x3e2884\n0x3e288b"]
    BB2["Block 2\n0x3e288c\n0x3e2897"]
    BB3["Block 3\n0x3e2898\n0x3e289b"]
    BB4["Block 4\n0x3e289c\n0x3e28a7"]
    BB5["Block 5\n0x3e28a8\n0x3e28ab"]
    BB6["Block 6\n0x3e28ac\n0x3e28af"]
    BB7["Block 7\n0x3e28b0\n0x3e28bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e2864 | 0x3e2883 | 8 |
| 1 | 0x3e2884 | 0x3e288b | 2 |
| 2 | 0x3e288c | 0x3e2897 | 3 |
| 3 | 0x3e2898 | 0x3e289b | 1 |
| 4 | 0x3e289c | 0x3e28a7 | 3 |
| 5 | 0x3e28a8 | 0x3e28ab | 1 |
| 6 | 0x3e28ac | 0x3e28af | 1 |
| 7 | 0x3e28b0 | 0x3e28bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | new | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_grow_string["mpg123_grow_string"]
    realloc_callee["realloc"]
    mpg123_grow_string -->|"call"| realloc_callee
    malloc_callee["malloc"]
    mpg123_grow_string -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e2890` | No | Yes | realloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e28a0` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bde8` | — | — | INDIRECTION | No | Yes |
| `0x89c218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_grow_string | — | WRITE | Yes | Yes |
