# Function: `png_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390434` |
| **Signature** | `void png_error(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 28 |
| **Body Range** | `0x390434` .. `0x3904a3` |

## Function Metadata

**Comment:**

pngerror.c:38
DWARF DIE: 16dd24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390434
 * Signature: void png_error(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: fputc @ 0x31ea30 | <EXTERNAL>
 * CALLEE: png_longjmp @ 0x391370 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* pngerror.c:38
   DWARF DIE: 16dd24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_error(png_const_structrp png_ptr,png_const_charp error_message)

{
  if ((png_ptr != (png_const_structrp)0x0) && (png_ptr->error_fn != (png_error_ptr)0x0)) {
    (*png_ptr->error_fn)(png_ptr,error_message);
  }
                    /* Begin: inline void png_default_error(png_const_structrp png_ptr,
                       png_const_charp error_message) */
  if (error_message == (png_const_charp)0x0) {
    error_message = "undefined";
  }
  fprintf(_stderr,"libpng error: %s",error_message);
  fputc(10,_stderr);
                    /* WARNING: Subroutine does not return */
  png_longjmp(png_ptr,1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39044c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x39044c` | **CBRANCH** | `` | `(ram, 0x390464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x390450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x390450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x390454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x390454` | **CBRANCH** | `` | `(ram, 0x390464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x390460` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x390460` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x390464` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x390470` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815cf1, 8)` | Direct copy/assignment of a value |
| 10 | `0x390474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x390480` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x390480` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4008, 8), (unique, 0x1000003f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x390480` | **COPY** | `(unique, 0x1000003f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x390488` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000002f, 8), (uni...` | Direct function call |
| 15 | `0x390488` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x390488` | **COPY** | `(unique, 0x1000002f, 8)` | `(const, 0x815ce0, 8)` | Direct copy/assignment of a value |
| 17 | `0x390494` | **CALL** | `` | `(ram, 0x31ea30, 8), (const, 0xa, 4), (ram, 0xe3e340, 8)` | Direct function call |
| 18 | `0x390494` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3904a0` | **CALL** | `` | `(ram, 0x391370, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x3904a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 21 | `0x3904a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3904a0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 24 | 207 | 183 |
| error_message | (unique, 0x3b500, 8) | ? | — | 72 | 96 | 24 |
| error_message | (unique, 0x1000003f, 8) | ? | — | 96 | 208 | 112 |
| error_message | (register, 0x4008, 8) | ? | — | 34 | 96 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| error_message | typedef png_const_charp char * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (unique, 0x3b500, 8) | 0x390480 | CALL@0x390488 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390434 | — |
| block_1 | BlockNode | B1 | 0x390450 | — |
| block_2 | BlockNode | B2 | 0x390458 | — |
| block_3 | BlockNode | B3 | 0x390464 | — |
| block_4 | BlockNode | B4 | 0x390480 | — |
| block_5 | BlockNode | B5 | 0x390480 | — |
| stmt_0 | StmtNode | assignment | 0x39044c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x39044c | 1 |
| expr_3 | ExprNode | None (ram, 0x390464, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x390450 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x390450 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x390454 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x390454 | 5 |
| expr_11 | ExprNode | None (ram, 0x390464, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x390460 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x390460 | 7 |
| expr_15 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x390464 | 8 |
| expr_17 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x390470 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x815cf1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x390474 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x390480 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x390480 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (register, 0x4008, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x390480 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | call | 0x390488 | 14 |
| expr_29 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000002f, 8), (unique... | — | — |
| stmt_30 | StmtNode | assignment | 0x390488 | 15 |
| expr_31 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x390488 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002f, 8) (const, 0x815ce0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x390494 | 17 |
| expr_35 | ExprNode | None (ram, 0x31ea30, 8), (const, 0xa, 4), (ram, 0xe3e340, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x390494 | 18 |
| expr_37 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | call | 0x3904a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x391370, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | return | 0x3904a0 | 20 |
| expr_41 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3904a0 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3904a0 | 22 |
| expr_45 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39044c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x39044c | if ((unique, 0x31600, 1)) goto (ram, 0x390464, 1) |  | (ram, 0x390464, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x390450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x390450 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 4 | 0x390454 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x390454 | if ((unique, 0x31600, 1)) goto (ram, 0x390464, 1) |  | (ram, 0x390464, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x390460 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x390460 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x22, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x22, 4) | inferred |
| 8 | 0x390464 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 9 | 0x390470 | (unique, 0x23700, 8) = copy((const, 0x815cf1, 8)) | (unique, 0x23700, 8) | (const, 0x815cf1, 8) | inferred |
| 10 | 0x390474 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x390480 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x390480 | (unique, 0x3b500, 8) = phi((register, 0x4008, 8), (unique, 0x1000003f, 8)) | (unique, 0x3b500, 8) | (register, 0x4008, 8), (unique, 0x1000003f, 8) | inferred |
| 13 | 0x390480 | (unique, 0x1000003f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003f, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x390488 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000002f, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000002f, 8), (u... | inferred |
| 15 | 0x390488 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x48, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x48, 4) | inferred |
| 16 | 0x390488 | (unique, 0x1000002f, 8) = copy((const, 0x815ce0, 8)) | (unique, 0x1000002f, 8) | (const, 0x815ce0, 8) | inferred |
| 17 | 0x390494 | (ram, 0x31ea30, 8)((const, 0xa, 4), (ram, 0xe3e340, 8)) |  | (ram, 0x31ea30, 8), (const, 0xa, 4), (ram, 0xe3e340, 8) | inferred |
| 18 | 0x390494 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4d, 4) | inferred |
| 19 | 0x3904a0 | (ram, 0x391370, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x391370, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 20 | 0x3904a0 | return  |  | (const, 0x1, 4) | inferred |
| 21 | 0x3904a0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x51, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x51, 4) | inferred |
| 22 | 0x3904a0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x390434\n0x39044c"]
    BB1["Block 1\n0x390450\n0x390454"]
    BB2["Block 2\n0x390458\n0x390460"]
    BB3["Block 3\n0x390464\n0x390480"]
    BB4["Block 4\n0x390480\n0x390480"]
    BB5["Block 5\n0x390480\n0x3904a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390434 | 0x39044c | 0 | 2 |
| 1 | 0x390450 | 0x390454 | 1 | 2 |
| 2 | 0x390458 | 0x390460 | 1 | 1 |
| 3 | 0x390464 | 0x390480 | 3 | 2 |
| 4 | 0x390480 | 0x390480 | 1 | 1 |
| 5 | 0x390480 | 0x3904a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x390434\n0x39044f"]
    BB1["Block 1\n0x390450\n0x390457"]
    BB2["Block 2\n0x390458\n0x390463"]
    BB3["Block 3\n0x390464\n0x390487"]
    BB4["Block 4\n0x390488\n0x3904a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390434 | 0x39044f | 7 |
| 1 | 0x390450 | 0x390457 | 2 |
| 2 | 0x390458 | 0x390463 | 3 |
| 3 | 0x390464 | 0x390487 | 9 |
| 4 | 0x390488 | 0x3904a3 | 7 |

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
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x391370, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_error["png_error"]
    png_chunk_error_caller["png_chunk_error"]
    png_chunk_error_caller --> png_error
    png_app_warning_caller["png_app_warning"]
    png_app_warning_caller --> png_error
    png_app_error_caller["png_app_error"]
    png_app_error_caller --> png_error
    png_error_caller["png_error"]
    png_error_caller --> png_error
    png_set_longjmp_fn_caller["png_set_longjmp_fn"]
    png_set_longjmp_fn_caller --> png_error
    png_benign_error_caller["png_benign_error"]
    png_benign_error_caller --> png_error
    png_chunk_report_caller["png_chunk_report"]
    png_chunk_report_caller --> png_error
    png_fixed_error_caller["png_fixed_error"]
    png_fixed_error_caller --> png_error
    None_callee[""]
    png_error --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    png_error -->|"call"| fprintf_callee
    fputc_callee["fputc"]
    png_error -->|"call"| fputc_callee
    png_longjmp_callee["png_longjmp"]
    png_error -->|"call"| png_longjmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_error` | `—` | `0x390e48` |
| `png_app_warning` | `—` | `0x390e88` |
| `png_app_error` | `—` | `0x390ea0` |
| `png_error` | `—` | `0x32b3a0` |
| `png_set_longjmp_fn` | `—` | `0x391238` |
| `png_benign_error` | `—` | `0x390d1c` |
| `png_chunk_report` | `—` | `0x391114` |
| `png_fixed_error` | `—` | `0x3911d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x390460` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x390488` | No | Yes | fprintf |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x390494` | No | Yes | fputc |
| `png_longjmp` | `—` | `0x391370` | `0x3904a0` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a80` | — | — | DATA | No | Yes |
| `0x32b3ac` | png_error | — | COMPUTED_CALL | Yes | Yes |
| `0x869d68` | — | — | INDIRECTION | No | Yes |
| `0x893fd8` | — | — | DATA | No | Yes |
| `0x390dbc` | png_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e68` | png_chunk_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e84` | png_chunk_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e9c` | png_app_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390eb4` | png_app_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3911bc` | png_chunk_report | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39122c` | png_fixed_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3912f0` | png_set_longjmp_fn | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_error | — | WRITE | Yes | Yes |
