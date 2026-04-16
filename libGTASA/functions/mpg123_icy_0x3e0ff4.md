# Function: `mpg123_icy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e0ff4` |
| **Signature** | `int mpg123_icy(mpg123_handle * mh, char * * icy_meta)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3e0ff4` .. `0x3e1057` |

## Function Metadata

**Comment:**

libmpg123.c:1370
DWARF DIE: 1f663e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e0ff4
 * Signature: int mpg123_icy(mpg123_handle * mh, char * * icy_meta)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: char * * | char
 * TYPE: int * | int
 */

/* libmpg123.c:1370
   DWARF DIE: 1f663e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_icy(mpg123_handle *mh,char **icy_meta)

{
  int *piVar1;
  
  if (mh == (mpg123_handle *)0x0) {
    return -1;
  }
  if (icy_meta != (char **)0x0) {
    *icy_meta = (char *)0x0;
    piVar1 = &mh->metaflags;
    if ((*piVar1 & 0xc) != 0) {
      *icy_meta = (mh->icy).data;
      *piVar1 = *piVar1 & 0xfffffff3U | 8;
    }
    return 0;
  }
  mh->err = 0x21;
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e0ff8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3e0ff8` | **CBRANCH** | `` | `(ram, 0x3e103c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e0ffc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3e0ffc` | **CBRANCH** | `` | `(ram, 0x3e1044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e1004` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x3e1008` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e100c` | **LOAD** | `(unique, 0x10000023, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x3e1014` | **INT_AND** | `(unique, 0x10000000, 1)` | `(unique, 0x10000023, 4), (const, 0xc, 4)` | Bitwise AND |
| 8 | `0x3e1018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000000, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3e1018` | **CBRANCH** | `` | `(ram, 0x3e1038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e1020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 11 | `0x3e1020` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e1020` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e1024` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 14 | `0x3e1028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15 | `0x3e102c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff3, 4)` | Bitwise AND |
| 16 | `0x3e1030` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Bitwise OR |
| 17 | `0x3e1034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 18 | `0x3e1038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x3e1038` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3e1040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x3e1040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x3e1050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x21, 4)` | Store value to memory address |
| 23 | `0x3e1050` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e1054` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x3e1054` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 1 | 88 | 87 |
| icy_meta | (register, 0x4008, 8) | ? | — | 3 | 32 | 29 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 17 | 85 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| icy_meta | char * * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e0ff4 | — |
| block_1 | BlockNode | B1 | 0x3e103c | — |
| block_2 | BlockNode | B2 | 0x3e0ffc | — |
| block_3 | BlockNode | B3 | 0x3e1044 | — |
| block_4 | BlockNode | B4 | 0x3e1000 | — |
| block_5 | BlockNode | B5 | 0x3e101c | — |
| block_6 | BlockNode | B6 | 0x3e1038 | — |
| stmt_0 | StmtNode | assignment | 0x3e0ff8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e0ff8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e103c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e0ffc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e0ffc | 3 |
| expr_7 | ExprNode | None (ram, 0x3e1044, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x3e1004 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1008 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6e0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3e100c | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e1014 | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 1) (unique, 0x10000023, 4), (const, 0xc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1018 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000000, 1), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e1018 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e1038, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3e1020 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e1020 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e1020 | 12 |
| expr_25 | ExprNode | (unique, 0x10000013, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e1024 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3e1028 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e102c | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e1030 | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3e1034 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | — | — |
| stmt_36 | StmtNode | return | 0x3e1038 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e1038 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x3e1040 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e1040 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3e1050 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e1050 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3e1054 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e1054 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e0ff8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e0ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e103c, 1) |  | (ram, 0x3e103c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e0ffc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e0ffc | if ((unique, 0x31600, 1)) goto (ram, 0x3e1044, 1) |  | (ram, 0x3e1044, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3e1004 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 5 | 0x3e1008 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6e0, 8) | inferred |
| 6 | 0x3e100c | (unique, 0x10000023, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000023, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x3e1014 | (unique, 0x10000000, 1) = int_and((unique, 0x10000023, 4), (const, 0xc, 4)) | (unique, 0x10000000, 1) | (unique, 0x10000023, 4), (const, 0xc, 4) | inferred |
| 8 | 0x3e1018 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000000, 1), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000000, 1), (const, 0x0, 4) | inferred |
| 9 | 0x3e1018 | if ((unique, 0x31500, 1)) goto (ram, 0x3e1038, 1) |  | (ram, 0x3e1038, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e1020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 11 | 0x3e1020 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 12 | 0x3e1020 | (unique, 0x10000013, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3e1024 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 14 | 0x3e1028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 15 | 0x3e102c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffff3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | inferred |
| 16 | 0x3e1030 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 17 | 0x3e1034 | *((unique, 0x24100, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | exact |
| 18 | 0x3e1038 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x3e1038 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3e1040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x3e1040 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 22 | 0x3e1050 | *((unique, 0xe300, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x21, 4) | exact |
| 23 | 0x3e1050 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 24 | 0x3e1054 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x3e1054 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3e0ff4\n0x3e0ff8"]
    BB1["Block 1\n0x3e103c\n0x3e1040"]
    BB2["Block 2\n0x3e0ffc\n0x3e0ffc"]
    BB3["Block 3\n0x3e1044\n0x3e1054"]
    BB4["Block 4\n0x3e1000\n0x3e1018"]
    BB5["Block 5\n0x3e101c\n0x3e1034"]
    BB6["Block 6\n0x3e1038\n0x3e1038"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e0ff4 | 0x3e0ff8 | 0 | 2 |
| 1 | 0x3e103c | 0x3e1040 | 1 | 0 |
| 2 | 0x3e0ffc | 0x3e0ffc | 1 | 2 |
| 3 | 0x3e1044 | 0x3e1054 | 1 | 0 |
| 4 | 0x3e1000 | 0x3e1018 | 1 | 2 |
| 5 | 0x3e101c | 0x3e1034 | 1 | 1 |
| 6 | 0x3e1038 | 0x3e1038 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3e0ff4\n0x3e0ffb"]
    BB1["Block 1\n0x3e0ffc\n0x3e0fff"]
    BB2["Block 2\n0x3e1000\n0x3e101b"]
    BB3["Block 3\n0x3e101c\n0x3e1037"]
    BB4["Block 4\n0x3e1038\n0x3e103b"]
    BB5["Block 5\n0x3e103c\n0x3e1043"]
    BB6["Block 6\n0x3e1044\n0x3e1057"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e0ff4 | 0x3e0ffb | 2 |
| 1 | 0x3e0ffc | 0x3e0fff | 1 |
| 2 | 0x3e1000 | 0x3e101b | 7 |
| 3 | 0x3e101c | 0x3e1037 | 7 |
| 4 | 0x3e1038 | 0x3e103b | 1 |
| 5 | 0x3e103c | 0x3e1043 | 2 |
| 6 | 0x3e1044 | 0x3e1057 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | icy_meta | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd18` | — | — | INDIRECTION | No | Yes |
| `0x89bee0` | — | — | DATA | No | Yes |
