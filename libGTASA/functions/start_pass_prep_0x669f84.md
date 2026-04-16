# Function: `start_pass_prep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669f84` |
| **Signature** | `void start_pass_prep(j_compress_ptr cinfo, J_BUF_MODE pass_mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x669f84` .. `0x669fcb` |

## Function Metadata

**Comment:**

JCPREPCT.C:78
DWARF DIE: c672b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669f84
 * Signature: void start_pass_prep(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: J_BUF_MODE | J_BUF_MODE
 * TYPE: jpeg_c_prep_controller * | jpeg_c_prep_controller
 */

/* JCPREPCT.C:78
   DWARF DIE: c672b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass_prep(j_compress_ptr cinfo,J_BUF_MODE pass_mode)

{
  jpeg_c_prep_controller *pjVar1;
  
                    /* Unresolved local var: my_prep_ptr prep@[???] */
  pjVar1 = cinfo->prep;
  if (pass_mode != JBUF_PASS_THRU) {
    cinfo->err->msg_code = 4;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  *(JDIMENSION *)&pjVar1[3].start_pass = cinfo->image_height;
  *(undefined4 *)((long)&pjVar1[3].start_pass + 4) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669f94` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x669f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x669f98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x669f98` | **CBRANCH** | `` | `(ram, 0x669fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x669f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 5 | `0x669f9c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x669fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 7 | `0x669fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x669fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 9 | `0x669fac` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x669fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 11 | `0x669fb0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x669fb4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000062, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x669fb4` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x669fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x669fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x669fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x669fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x669fbc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x669fbc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x669fbc` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x669fbc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x669fbc` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x669fbc` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 24 | `0x669fbc` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 25 | `0x669fbc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 26 | `0x669fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 100 | 111 | 11 |
| pass_mode | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| pjVar1 | (register, 0x40a0, 8) | ? | — | 21 | 106 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| pass_mode | J_BUF_MODE | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669f84 | — |
| block_1 | BlockNode | B1 | 0x669f9c | — |
| block_2 | BlockNode | B2 | 0x669fb8 | — |
| stmt_0 | StmtNode | load | 0x669f94 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x669f94 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x669f98 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x669f98 | 3 |
| expr_7 | ExprNode | None (ram, 0x669fb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x669f9c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x669f9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x669fa8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x669fa8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x669fac | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x669fac | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x669fb0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x669fb0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x669fb4 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000062, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x669fb4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x669fb8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x669fb8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | store | 0x669fbc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x669fbc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x669fbc | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x669fbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000032, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x669fbc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003a, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x669fbc | 21 |
| expr_43 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x669fbc | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x669fbc | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000032, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x669fbc | 24 |
| expr_49 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000042, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x669fbc | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_52 | StmtNode | return | 0x669fc8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669f94 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x669f94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 2 | 0x669f98 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x669f98 | if ((unique, 0x31500, 1)) goto (ram, 0x669fb8, 1) |  | (ram, 0x669fb8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x669f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 5 | 0x669f9c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x669fa8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 7 | 0x669fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x669fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 9 | 0x669fac | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x669fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 11 | 0x669fb0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x669fb4 | (register, 0x4040, 8)((unique, 0x10000062, 8)) |  | (register, 0x4040, 8), (unique, 0x10000062, 8) | inferred |
| 13 | 0x669fb4 | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x669fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x669fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 16 | 0x669fbc | *((unique, 0x1000006a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x669fbc | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 18 | 0x669fbc | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 19 | 0x669fbc | (unique, 0x10000032, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x669fbc | (unique, 0x1000003a, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 21 | 0x669fbc | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x669fbc | (unique, 0x1000007a, 8) = (unique, 0x10000072, 8) + (const, 0x4, 8) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | exact |
| 23 | 0x669fbc | (unique, 0x1000006a, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000032, 8) | inferred |
| 24 | 0x669fbc | (unique, 0x10000072, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000042, 8) | inferred |
| 25 | 0x669fbc | (unique, 0x73e00, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000007a, 8) | inferred |
| 26 | 0x669fc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x669f84\n0x669f98"]
    BB1["Block 1\n0x669f9c\n0x669fb4"]
    BB2["Block 2\n0x669fb8\n0x669fc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669f84 | 0x669f98 | 0 | 2 |
| 1 | 0x669f9c | 0x669fb4 | 1 | 1 |
| 2 | 0x669fb8 | 0x669fc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x669f84\n0x669f9b"]
    BB1["Block 1\n0x669f9c\n0x669fb7"]
    BB2["Block 2\n0x669fb8\n0x669fcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669f84 | 0x669f9b | 6 |
| 1 | 0x669f9c | 0x669fb7 | 7 |
| 2 | 0x669fb8 | 0x669fcb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | pass_mode | J_BUF_MODE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass_prep["start_pass_prep"]
    None_callee[""]
    start_pass_prep --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669fb4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b9a0` | — | — | INDIRECTION | No | Yes |
| `0x8dd760` | — | — | DATA | No | Yes |
| `0x669ecc` | jinit_c_prep_controller | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | start_pass_prep | — | WRITE | Yes | Yes |
