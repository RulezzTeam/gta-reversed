# Function: `png_icc_check_length`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38d9f0` |
| **Signature** | `int png_icc_check_length(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x38d9f0` .. `0x38da53` |

## Function Metadata

**Comment:**

png.c:1987
DWARF DIE: 16aef5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38d9f0
 * Signature: int png_icc_check_length(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_icc_profile_error @ 0x38d664 | (global)
 * TYPE: char * | char
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* png.c:1987
   DWARF DIE: 16aef5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_icc_check_length
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_const_charp name,
              png_uint_32 profile_length)

{
  char *reason;
  
                    /* Begin: inline int icc_check_length(png_const_structrp png_ptr,
                       png_colorspacerp colorspace, png_const_charp name, png_uint_32
                       profile_length) */
  if (profile_length < 0x84) {
    reason = "too short";
  }
  else {
    if (png_ptr->user_chunk_malloc_max == 0) {
      return 1;
    }
    if ((ulong)profile_length <= png_ptr->user_chunk_malloc_max) {
      return 1;
    }
    reason = "exceeds application limits";
  }
  png_icc_profile_error(png_ptr,colorspace,name,(ulong)profile_length,reason);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38d9fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x84, 4)` | Unsigned integer less-than (<) |
| 1 | `0x38d9fc` | **CBRANCH** | `` | `(ram, 0x38da10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38da08` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81857a, 8)` | Direct copy/assignment of a value |
| 3 | `0x38da0c` | **BRANCH** | `` | `(ram, 0x38da2c, 1)` | Unconditional jump to target address |
| 4 | `0x38da10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x38da10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x460, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38da14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x38da14` | **CBRANCH** | `` | `(ram, 0x38da3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38da18` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x38da1c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4018, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x38da20` | **CBRANCH** | `` | `(ram, 0x38da48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x38da28` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81564f, 8)` | Direct copy/assignment of a value |
| 12 | `0x38da2c` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 13 | `0x38da2c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x38da2c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x38da38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x38da38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x38da44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x38da44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x38da50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x38da50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reason | (unique, 0x23700, 8) | ? | — | 25 | 130 | 105 |
| reason | (unique, 0x23700, 8) | ? | — | 62 | 130 | 68 |
| reason | (register, 0x4020, 8) | ? | — | 31 | 130 | 99 |
| png_ptr | (register, 0x4000, 8) | ? | — | 31 | 139 | 108 |
| colorspace | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| name | (register, 0x4010, 8) | ? | — | 31 | 31 | 0 |
| profile_length | (register, 0x4018, 4) | ? | — | 18 | 128 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| name | typedef png_const_charp char * | 1 |
| profile_length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| reason | (register, 0x4020, 8) | 0x38da2c | CALL@0x38da2c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38d9f0 | — |
| block_1 | BlockNode | B1 | 0x38da10 | — |
| block_2 | BlockNode | B2 | 0x38da3c | — |
| block_3 | BlockNode | B3 | 0x38da18 | — |
| block_4 | BlockNode | B4 | 0x38da48 | — |
| block_5 | BlockNode | B5 | 0x38da24 | — |
| block_6 | BlockNode | B6 | 0x38da00 | — |
| block_7 | BlockNode | B7 | 0x38da2c | — |
| stmt_0 | StmtNode | assignment | 0x38d9fc | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x84, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38d9fc | 1 |
| expr_3 | ExprNode | None (ram, 0x38da10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38da08 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x81857a, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38da0c | 3 |
| expr_7 | ExprNode | None (ram, 0x38da2c, 1) | — | — |
| stmt_8 | StmtNode | load | 0x38da10 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38da10 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38da14 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38da14 | 7 |
| expr_15 | ExprNode | None (ram, 0x38da3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38da18 | 8 |
| expr_17 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38da1c | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x38da20 | 10 |
| expr_21 | ExprNode | None (ram, 0x38da48, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38da28 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x81564f, 8) | — | — |
| stmt_24 | StmtNode | call | 0x38da2c | 12 |
| expr_25 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_26 | StmtNode | assignment | 0x38da2c | 13 |
| expr_27 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38da2c | 14 |
| expr_29 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | return | 0x38da38 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38da38 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | return | 0x38da44 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38da44 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | return | 0x38da50 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38da50 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38d9fc | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x84, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x84, 4) | inferred |
| 1 | 0x38d9fc | if ((unique, 0x1d00, 1)) goto (ram, 0x38da10, 1) |  | (ram, 0x38da10, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x38da08 | (unique, 0x23700, 8) = copy((const, 0x81857a, 8)) | (unique, 0x23700, 8) | (const, 0x81857a, 8) | inferred |
| 3 | 0x38da0c | branch((ram, 0x38da2c, 1)) |  | (ram, 0x38da2c, 1) | inferred |
| 4 | 0x38da10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x38da10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x460, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x460, 8) | inferred |
| 6 | 0x38da14 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x38da14 | if ((unique, 0x31600, 1)) goto (ram, 0x38da3c, 1) |  | (ram, 0x38da3c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x38da18 | (register, 0x4018, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x38da1c | (register, 0x105, 1) = int_lessequal((register, 0x4018, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4018, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x38da20 | if ((register, 0x105, 1)) goto (ram, 0x38da48, 1) |  | (ram, 0x38da48, 1), (register, 0x105, 1) | inferred |
| 11 | 0x38da28 | (unique, 0x23700, 8) = copy((const, 0x81564f, 8)) | (unique, 0x23700, 8) | (const, 0x81564f, 8) | inferred |
| 12 | 0x38da2c | (ram, 0x38d664, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x38da2c | (register, 0x4018, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x4018, 4) | inferred |
| 14 | 0x38da2c | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x38da38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x38da38 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x38da44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x38da44 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x38da50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x38da50 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38d9f0\n0x38d9fc"]
    BB1["Block 1\n0x38da10\n0x38da14"]
    BB2["Block 2\n0x38da3c\n0x38da44"]
    BB3["Block 3\n0x38da18\n0x38da20"]
    BB4["Block 4\n0x38da48\n0x38da50"]
    BB5["Block 5\n0x38da24\n0x38da28"]
    BB6["Block 6\n0x38da00\n0x38da0c"]
    BB7["Block 7\n0x38da2c\n0x38da38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38d9f0 | 0x38d9fc | 0 | 2 |
| 1 | 0x38da10 | 0x38da14 | 1 | 2 |
| 2 | 0x38da3c | 0x38da44 | 1 | 0 |
| 3 | 0x38da18 | 0x38da20 | 1 | 2 |
| 4 | 0x38da48 | 0x38da50 | 1 | 0 |
| 5 | 0x38da24 | 0x38da28 | 1 | 1 |
| 6 | 0x38da00 | 0x38da0c | 1 | 1 |
| 7 | 0x38da2c | 0x38da38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38d9f0\n0x38d9ff"]
    BB1["Block 1\n0x38da00\n0x38da0f"]
    BB2["Block 2\n0x38da10\n0x38da17"]
    BB3["Block 3\n0x38da18\n0x38da23"]
    BB4["Block 4\n0x38da24\n0x38da2b"]
    BB5["Block 5\n0x38da2c\n0x38da3b"]
    BB6["Block 6\n0x38da3c\n0x38da47"]
    BB7["Block 7\n0x38da48\n0x38da53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38d9f0 | 0x38d9ff | 4 |
| 1 | 0x38da00 | 0x38da0f | 4 |
| 2 | 0x38da10 | 0x38da17 | 2 |
| 3 | 0x38da18 | 0x38da23 | 3 |
| 4 | 0x38da24 | 0x38da2b | 2 |
| 5 | 0x38da2c | 0x38da3b | 4 |
| 6 | 0x38da3c | 0x38da47 | 3 |
| 7 | 0x38da48 | 0x38da53 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | name | typedef png_const_charp char * |
| parameter | profile_length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38d664, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_icc_check_length["png_icc_check_length"]
    png_icc_check_length_caller["png_icc_check_length"]
    png_icc_check_length_caller --> png_icc_check_length
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_icc_check_length -->|"call"| png_icc_profile_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_icc_check_length` | `—` | `0x32c6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38da2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947428` | — | — | DATA | No | Yes |
| `0x32c6fc` | png_icc_check_length | — | COMPUTED_CALL | Yes | Yes |
| `0x869c88` | — | — | INDIRECTION | No | Yes |
| `0x893bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_icc_check_length | — | WRITE | Yes | Yes |
