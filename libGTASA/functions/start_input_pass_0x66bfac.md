# Function: `start_input_pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bfac` |
| **Signature** | `void start_input_pass(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x66bfac` .. `0x66bfef` |

## Function Metadata

**Comment:**

JDCOEFCT.C:107
DWARF DIE: c7aa9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66bfac
 * Signature: void start_input_pass(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_d_coef_controller * | jpeg_d_coef_controller
 * TYPE: int | int
 */

/* JDCOEFCT.C:107
   DWARF DIE: c7aa9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void start_input_pass(j_decompress_ptr cinfo)

{
  jpeg_d_coef_controller *pjVar1;
  int iVar2;
  
                    /* Begin: inline void start_iMCU_row(j_decompress_ptr cinfo)
                       Unresolved local var: my_coef_ptr.conflict1 coef@[???] */
  pjVar1 = cinfo->coef;
  cinfo->input_iMCU_row = 0;
  if (cinfo->comps_in_scan < 2) {
    if (cinfo->total_iMCU_rows == 1) {
      iVar2 = cinfo->cur_comp_info[0]->last_row_height;
    }
    else {
      iVar2 = cinfo->cur_comp_info[0]->v_samp_factor;
    }
  }
  else {
    iVar2 = 1;
  }
  *(int *)&pjVar1[1].consume_data = iVar2;
  pjVar1[1].start_input_pass = (_func_void_j_decompress_ptr *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bfac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66bfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bfb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66bfb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66bfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x66bfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66bfbc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 7 | `0x66bfbc` | **CBRANCH** | `` | `(ram, 0x66bfc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66bfc0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x66bfc4` | **BRANCH** | `` | `(ram, 0x66bfe4, 1)` | Unconditional jump to target address |
| 10 | `0x66bfc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x66bfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66bfcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x66bfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66bfd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 15 | `0x66bfd4` | **CBRANCH** | `` | `(ram, 0x66bfe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66bfd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x66bfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66bfdc` | **BRANCH** | `` | `(ram, 0x66bfe4, 1)` | Unconditional jump to target address |
| 19 | `0x66bfe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x66bfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66bfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4048, 4)` | Store value to memory address |
| 22 | `0x66bfe4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x66bfe4` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x66bfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66bfe4` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x66bfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x66bfe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x66bfe8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66bfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 85 | 89 | 4 |
| pjVar1 | (register, 0x4040, 8) | ? | — | 4 | 94 | 90 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 48 | 82 | 34 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 52 | 82 | 30 |
| iVar2 | (register, 0x4048, 4) | ? | — | 24 | 82 | 58 |
| iVar2 | (register, 0x4048, 4) | ? | — | 82 | 84 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | 0x66bfe4 | STORE@0x66bfe4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66bfac | — |
| block_1 | BlockNode | B1 | 0x66bfc8 | — |
| block_2 | BlockNode | B2 | 0x66bfe0 | — |
| block_3 | BlockNode | B3 | 0x66bfd8 | — |
| block_4 | BlockNode | B4 | 0x66bfc0 | — |
| block_5 | BlockNode | B5 | 0x66bfe4 | — |
| stmt_0 | StmtNode | load | 0x66bfac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bfac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66bfb0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66bfb0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_8 | StmtNode | store | 0x66bfb4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bfb4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66bfbc | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x66bfbc | 7 |
| expr_15 | ExprNode | None (ram, 0x66bfc8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x66bfc0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x66bfc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x66bfe4, 1) | — | — |
| stmt_20 | StmtNode | load | 0x66bfc8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66bfc8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_24 | StmtNode | load | 0x66bfcc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66bfcc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66bfd0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x66bfd4 | 15 |
| expr_31 | ExprNode | None (ram, 0x66bfe0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x66bfd8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66bfd8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x66bfdc | 18 |
| expr_37 | ExprNode | None (ram, 0x66bfe4, 1) | — | — |
| stmt_38 | StmtNode | load | 0x66bfe0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66bfe0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | store | 0x66bfe4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66bfe4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x66bfe4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66bfe4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66bfe4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000060, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x66bfe8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66bfe8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66bfe8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x66bfec | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bfac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66bfac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 2 | 0x66bfb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66bfb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 4 | 0x66bfb4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x66bfb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x66bfbc | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x66bfbc | if ((unique, 0x2b00, 1)) goto (ram, 0x66bfc8, 1) |  | (ram, 0x66bfc8, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x66bfc0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x66bfc4 | branch((ram, 0x66bfe4, 1)) |  | (ram, 0x66bfe4, 1) | inferred |
| 10 | 0x66bfc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x66bfc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 12 | 0x66bfcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x66bfcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 14 | 0x66bfd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 15 | 0x66bfd4 | if ((register, 0x108, 1)) goto (ram, 0x66bfe0, 1) |  | (ram, 0x66bfe0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x66bfd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x66bfd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 18 | 0x66bfdc | branch((ram, 0x66bfe4, 1)) |  | (ram, 0x66bfe4, 1) | inferred |
| 19 | 0x66bfe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x66bfe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 21 | 0x66bfe4 | *((unique, 0x10000060, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4048, 4) | exact |
| 22 | 0x66bfe4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x66bfe4 | (unique, 0x10000040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 24 | 0x66bfe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x66bfe4 | (unique, 0x10000060, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000060, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x66bfe8 | *((unique, 0x10000058, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | exact |
| 27 | 0x66bfe8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 28 | 0x66bfe8 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x66bfec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x66bfac\n0x66bfbc"]
    BB1["Block 1\n0x66bfc8\n0x66bfd4"]
    BB2["Block 2\n0x66bfe0\n0x66bfe0"]
    BB3["Block 3\n0x66bfd8\n0x66bfdc"]
    BB4["Block 4\n0x66bfc0\n0x66bfc4"]
    BB5["Block 5\n0x66bfe4\n0x66bfec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bfac | 0x66bfbc | 0 | 2 |
| 1 | 0x66bfc8 | 0x66bfd4 | 1 | 2 |
| 2 | 0x66bfe0 | 0x66bfe0 | 1 | 1 |
| 3 | 0x66bfd8 | 0x66bfdc | 1 | 1 |
| 4 | 0x66bfc0 | 0x66bfc4 | 1 | 1 |
| 5 | 0x66bfe4 | 0x66bfec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x66bfac\n0x66bfbf"]
    BB1["Block 1\n0x66bfc0\n0x66bfc7"]
    BB2["Block 2\n0x66bfc8\n0x66bfd7"]
    BB3["Block 3\n0x66bfd8\n0x66bfdf"]
    BB4["Block 4\n0x66bfe0\n0x66bfe3"]
    BB5["Block 5\n0x66bfe4\n0x66bfef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66bfac | 0x66bfbf | 5 |
| 1 | 0x66bfc0 | 0x66bfc7 | 2 |
| 2 | 0x66bfc8 | 0x66bfd7 | 4 |
| 3 | 0x66bfd8 | 0x66bfdf | 2 |
| 4 | 0x66bfe0 | 0x66bfe3 | 1 |
| 5 | 0x66bfe4 | 0x66bfef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bab0` | — | — | INDIRECTION | No | Yes |
| `0x8ddc18` | — | — | DATA | No | Yes |
| `0x66bef0` | jinit_d_coef_controller | — | DATA | No | Yes |
