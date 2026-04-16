# Function: `png_set_sCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3b04` |
| **Signature** | `void png_set_sCAL(png_const_structrp png_ptr, png_inforp info_ptr, int unit, double width, double height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x3a3b04` .. `0x3a3bd7` |

## Function Metadata

**Comment:**

pngset.c:497
DWARF DIE: 18358d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3b04
 * Signature: void png_set_sCAL(png_const_structrp png_ptr, png_inforp info_ptr, int unit, double width, double height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_ascii_from_fp @ 0x320000 | (global)
 * CALLEE: png_set_sCAL_s @ 0x3a3978 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: double | double
 */

/* pngset.c:497
   DWARF DIE: 18358d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_sCAL(png_const_structrp png_ptr,png_inforp info_ptr,int unit,double width,double height
                 )

{
  long lVar1;
  char *warning_message;
  char acStack_70 [20];
  char acStack_5c [20];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (width <= 0.0) {
    warning_message = "Invalid sCAL width ignored";
  }
  else {
    if (0.0 < height) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[18] swidth@[DW_OP_breg31(sp): +20]
                       Unresolved local var: char[18] sheight@[DW_OP_breg31(sp): 0] */
      png_ascii_from_fp(png_ptr,acStack_5c,0x12,width,5);
      png_ascii_from_fp(png_ptr,acStack_70,0x12,height,5);
      png_set_sCAL_s(png_ptr,info_ptr,unit,acStack_5c,acStack_70);
      goto LAB_003a3bac;
    }
    warning_message = "Invalid sCAL height ignored";
  }
  png_warning(png_ptr,warning_message);
LAB_003a3bac:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3b04` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a3b04` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a3b1c` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x3a3b20` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x3a3b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3a3b20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 6 | `0x3a3b3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| 7 | `0x3a3b3c` | **CBRANCH** | `` | `(ram, 0x3a3b90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a3b44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 9 | `0x3a3b44` | **CBRANCH** | `` | `(ram, 0x3a3b9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a3b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a3b58` | **CALL** | `` | `(ram, 0x320000, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 12 | `0x3a3b58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3a3b70` | **CALL** | `` | `(ram, 0x320000, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 14 | `0x3a3b70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3a3b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a3b88` | **CALL** | `` | `(ram, 0x3a3978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 17 | `0x3a3b88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3a3b8c` | **BRANCH** | `` | `(ram, 0x3a3bac, 1)` | Unconditional jump to target address |
| 19 | `0x3a3b94` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817625, 8)` | Direct copy/assignment of a value |
| 20 | `0x3a3b98` | **BRANCH** | `` | `(ram, 0x3a3ba4, 1)` | Unconditional jump to target address |
| 21 | `0x3a3ba0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817640, 8)` | Direct copy/assignment of a value |
| 22 | `0x3a3ba4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3a3ba8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x3a3ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3a3bac` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 26 | `0x3a3bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3a3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a3bac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 29 | `0x3a3bb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 30 | `0x3a3bb8` | **CBRANCH** | `` | `(ram, 0x3a3bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3a3bd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x3a3bd4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 33 | `0x3a3bd4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 34 | `0x3a3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 403 | 373 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 403 | 404 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 404 | 405 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 405 | 407 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 402 | 407 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 114 | 407 | 293 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 406 | 406 | 0 |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 29 | 188 | 159 |
| png_ptr | (register, 0x4000, 8) | ? | — | 82 | 167 | 85 |
| info_ptr | (register, 0x4008, 8) | ? | — | 104 | 104 | 0 |
| unit | (register, 0x4010, 4) | ? | — | 104 | 104 | 0 |
| warning_message | (unique, 0x23700, 8) | ? | — | 161 | 290 | 129 |
| warning_message | (unique, 0x23700, 8) | ? | — | 172 | 290 | 118 |
| warning_message | (register, 0x4008, 8) | ? | — | 167 | 290 | 123 |
| width | (register, 0x5000, 8) | ? | — | 53 | 82 | 29 |
| height | (register, 0x5020, 8) | ? | — | 69 | 91 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| unit | int | 1 |
| width | double | 1 |
| height | double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3a3bac | INT_EQUAL@0x3a3bb4, INDIRECT@0x3a3bd4 |
| warning_message | (register, 0x4008, 8) | 0x3a3ba4 | CALL@0x3a3ba8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 34

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3b04 | — |
| block_1 | BlockNode | B1 | 0x3a3b90 | — |
| block_2 | BlockNode | B2 | 0x3a3b40 | — |
| block_3 | BlockNode | B3 | 0x3a3b48 | — |
| block_4 | BlockNode | B4 | 0x3a3b9c | — |
| block_5 | BlockNode | B5 | 0x3a3ba4 | — |
| block_6 | BlockNode | B6 | 0x3a3bac | — |
| block_7 | BlockNode | B7 | 0x3a3bd4 | — |
| block_8 | BlockNode | B8 | 0x3a3bbc | — |
| stmt_0 | StmtNode | assignment | 0x3a3b04 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a3b04 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3a3b1c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a3b20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a3b20 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a3b20 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a3b3c | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a3b3c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a3b90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a3b44 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5020, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a3b44 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a3b9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a3b48 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3a3b58 | 11 |
| expr_23 | ExprNode | None (ram, 0x320000, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3b58 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x52, 4) | — | — |
| stmt_26 | StmtNode | call | 0x3a3b70 | 13 |
| expr_27 | ExprNode | None (ram, 0x320000, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x3a3b70 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3b74 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3a3b88 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a3978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_34 | StmtNode | assignment | 0x3a3b88 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3a3b8c | 18 |
| expr_37 | ExprNode | None (ram, 0x3a3bac, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a3b94 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x817625, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3a3b98 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a3ba4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a3ba0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (const, 0x817640, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3ba4 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3a3ba8 | 23 |
| expr_47 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a3ba8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0xa7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a3bac | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3a3bac | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a3bac | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x3a3bac | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a3bb4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3a3bb8 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a3bd4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x3a3bd0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3a3bd4 | 32 |
| expr_65 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_66 | StmtNode | return | 0x3a3bd4 | 33 |
| expr_67 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a3bd4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3b04 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3a3b04 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3a3b1c | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x3a3b20 | (unique, 0x10000077, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000077, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 4 | 0x3a3b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3a3b20 | (unique, 0xc200, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8) | inferred |
| 6 | 0x3a3b3c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 8), (const, 0x0, 8)) | (unique, 0x2b00, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a3b3c | if ((unique, 0x2b00, 1)) goto (ram, 0x3a3b90, 1) |  | (ram, 0x3a3b90, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x3a3b44 | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5020, 8) | inferred |
| 9 | 0x3a3b44 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a3b9c, 1) |  | (ram, 0x3a3b9c, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x3a3b48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 11 | 0x3a3b58 | (ram, 0x320000, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x12, 8), (register, 0x5000, 8), (const, 0x5, 4)) |  | (ram, 0x320000, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 12 | 0x3a3b58 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x52, 4) | inferred |
| 13 | 0x3a3b70 | (ram, 0x320000, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x12, 8), (register, 0x5020, 8), (const, 0x5, 4)) |  | (ram, 0x320000, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 14 | 0x3a3b70 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | inferred |
| 15 | 0x3a3b74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 16 | 0x3a3b88 | (ram, 0x3a3978, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x3a3978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x3a3b88 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | inferred |
| 18 | 0x3a3b8c | branch((ram, 0x3a3bac, 1)) |  | (ram, 0x3a3bac, 1) | inferred |
| 19 | 0x3a3b94 | (unique, 0x23700, 8) = copy((const, 0x817625, 8)) | (unique, 0x23700, 8) | (const, 0x817625, 8) | inferred |
| 20 | 0x3a3b98 | branch((ram, 0x3a3ba4, 1)) |  | (ram, 0x3a3ba4, 1) | inferred |
| 21 | 0x3a3ba0 | (unique, 0x23700, 8) = copy((const, 0x817640, 8)) | (unique, 0x23700, 8) | (const, 0x817640, 8) | inferred |
| 22 | 0x3a3ba4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3a3ba8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x3a3ba8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0xa7, 4) | inferred |
| 25 | 0x3a3bac | (unique, 0x1000007f, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000007f, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 26 | 0x3a3bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3a3bac | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 28 | 0x3a3bac | (unique, 0xc200, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8) | inferred |
| 29 | 0x3a3bb4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 30 | 0x3a3bb8 | if ((register, 0x108, 1)) goto (ram, 0x3a3bd4, 1) |  | (ram, 0x3a3bd4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3a3bd0 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x3a3bd4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 33 | 0x3a3bd4 | return  |  | (const, 0x1, 4) | inferred |
| 34 | 0x3a3bd4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3b04\n0x3a3b3c"]
    BB1["Block 1\n0x3a3b90\n0x3a3b98"]
    BB2["Block 2\n0x3a3b40\n0x3a3b44"]
    BB3["Block 3\n0x3a3b48\n0x3a3b8c"]
    BB4["Block 4\n0x3a3b9c\n0x3a3ba0"]
    BB5["Block 5\n0x3a3ba4\n0x3a3ba8"]
    BB6["Block 6\n0x3a3bac\n0x3a3bb8"]
    BB7["Block 7\n0x3a3bd4\n0x3a3bd4"]
    BB8["Block 8\n0x3a3bbc\n0x3a3bd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3b04 | 0x3a3b3c | 0 | 2 |
| 1 | 0x3a3b90 | 0x3a3b98 | 1 | 1 |
| 2 | 0x3a3b40 | 0x3a3b44 | 1 | 2 |
| 3 | 0x3a3b48 | 0x3a3b8c | 1 | 1 |
| 4 | 0x3a3b9c | 0x3a3ba0 | 1 | 1 |
| 5 | 0x3a3ba4 | 0x3a3ba8 | 2 | 1 |
| 6 | 0x3a3bac | 0x3a3bb8 | 2 | 2 |
| 7 | 0x3a3bd4 | 0x3a3bd4 | 1 | 0 |
| 8 | 0x3a3bbc | 0x3a3bd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3b04\n0x3a3b3f"]
    BB1["Block 1\n0x3a3b40\n0x3a3b47"]
    BB2["Block 2\n0x3a3b48\n0x3a3b8f"]
    BB3["Block 3\n0x3a3b90\n0x3a3b9b"]
    BB4["Block 4\n0x3a3b9c\n0x3a3ba3"]
    BB5["Block 5\n0x3a3ba4\n0x3a3bab"]
    BB6["Block 6\n0x3a3bac\n0x3a3bbb"]
    BB7["Block 7\n0x3a3bbc\n0x3a3bd3"]
    BB8["Block 8\n0x3a3bd4\n0x3a3bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3b04 | 0x3a3b3f | 15 |
| 1 | 0x3a3b40 | 0x3a3b47 | 2 |
| 2 | 0x3a3b48 | 0x3a3b8f | 18 |
| 3 | 0x3a3b90 | 0x3a3b9b | 3 |
| 4 | 0x3a3b9c | 0x3a3ba3 | 2 |
| 5 | 0x3a3ba4 | 0x3a3bab | 2 |
| 6 | 0x3a3bac | 0x3a3bbb | 4 |
| 7 | 0x3a3bbc | 0x3a3bd3 | 6 |
| 8 | 0x3a3bd4 | 0x3a3bd7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | unit | int |
| parameter | width | double |
| parameter | height | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x320000, 8) |
| call_arg | callee: (ram, 0x320000, 8) |
| call_arg | callee: (ram, 0x3a3978, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_sCAL["png_set_sCAL"]
    None_callee[""]
    png_set_sCAL -->|"call"| None_callee
    png_ascii_from_fp_callee["png_ascii_from_fp"]
    png_set_sCAL -->|"call"| png_ascii_from_fp_callee
    png_ascii_from_fp_callee["png_ascii_from_fp"]
    png_set_sCAL -->|"call"| png_ascii_from_fp_callee
    png_set_sCAL_s_callee["png_set_sCAL_s"]
    png_set_sCAL -->|"call"| png_set_sCAL_s_callee
    png_warning_callee["png_warning"]
    png_set_sCAL -->|"call"| png_warning_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_set_sCAL -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a3b1c` | No | No |  |
| `png_ascii_from_fp` | `—` | `0x320000` | `0x3a3b58` | No | Yes | png_ascii_from_fp |
| `png_ascii_from_fp` | `—` | `0x320000` | `0x3a3b70` | No | Yes | png_ascii_from_fp |
| `png_set_sCAL_s` | `—` | `0x3a3978` | `0x3a3b88` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3a3ba8` | No | Yes | png_warning |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a3bd4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a4f8` | — | — | INDIRECTION | No | Yes |
| `0x895d88` | — | — | DATA | No | Yes |
