# Function: `png_malloc_array`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392828` |
| **Signature** | `png_voidp png_malloc_array(png_const_structrp png_ptr, int nelements, size_t element_size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x392828` .. `0x392887` |

## Function Metadata

**Comment:**

pngmem.c:121
DWARF DIE: 172b78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392828
 * Signature: png_voidp png_malloc_array(png_const_structrp png_ptr, int nelements, size_t element_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* pngmem.c:121
   DWARF DIE: 172b78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_voidp png_malloc_array(png_const_structrp png_ptr,int nelements,size_t element_size)

{
  ulong uVar1;
  png_voidp pvVar2;
  void *pvVar3;
  size_t __size;
  
  if ((nelements < 1) || (element_size == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal error: array alloc");
  }
                    /* Begin: inline png_voidp png_malloc_array_checked(png_const_structrp png_ptr,
                       int nelements, size_t element_size)
                       Unresolved local var: png_alloc_size_t req@[???] */
  uVar1 = 0;
  if (element_size != 0) {
    uVar1 = 0xffffffffffffffff / element_size;
  }
                    /* Begin: inline png_voidp png_malloc_base(png_const_structrp png_ptr,
                       png_alloc_size_t size) */
  if (((ulong)(long)nelements <= uVar1) && (__size = (long)nelements * element_size, __size != 0)) {
    if ((png_ptr != (png_const_structrp)0x0) && (png_ptr->malloc_fn != (png_malloc_ptr)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00392860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pvVar2 = (*png_ptr->malloc_fn)(png_ptr,__size);
      return pvVar2;
    }
    pvVar3 = malloc(__size);
    return pvVar3;
  }
  return (png_voidp)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39282c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x39282c` | **CBRANCH** | `` | `(ram, 0x392874, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x392830` | **CBRANCH** | `` | `(ram, 0x392874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x392838` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x39283c` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x39283c` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x39283c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39283c` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0xffffffffffffffff, 8), (register, 0x4010, 8)` | Unsigned integer division |
| 9 | `0x39283c` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x392840` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000034, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x392840` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x392844` | **CBRANCH** | `` | `(ram, 0x392864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x392848` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer multiplication |
| 14 | `0x39284c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x39284c` | **CBRANCH** | `` | `(ram, 0x392864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x392850` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x392850` | **CBRANCH** | `` | `(ram, 0x39286c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x392854` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x392854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x392858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x392858` | **CBRANCH** | `` | `(ram, 0x39286c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x392860` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x392860` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x392864` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x392868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x392870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4040, 8)` | Direct function call |
| 27 | `0x392870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x392884` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8)` | Direct function call |
| 29 | `0x392884` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 30 | `0x392884` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x815d5f, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 35 | 144 | 109 |
| nelements | (register, 0x4008, 4) | ? | — | 10 | 15 | 5 |
| element_size | (register, 0x4010, 8) | ? | — | 12 | 32 | 20 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| __size | (register, 0x4040, 8) | ? | — | 32 | 45 | 13 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 21 | 81 | 60 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 16 | 81 | 65 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 19 | 81 | 62 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 43 | 69 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| nelements | int | 1 |
| element_size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pvVar2 | typedef png_voidp void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x82f00, 8) | 0x39283c | INT_LESSEQUAL@0x392840 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392828 | — |
| block_1 | BlockNode | B1 | 0x392830 | — |
| block_2 | BlockNode | B2 | 0x392874 | — |
| block_3 | BlockNode | B3 | 0x392834 | — |
| block_4 | BlockNode | B4 | 0x39283c | — |
| block_5 | BlockNode | B5 | 0x39283c | — |
| block_6 | BlockNode | B6 | 0x392848 | — |
| block_7 | BlockNode | B7 | 0x392864 | — |
| block_8 | BlockNode | B8 | 0x392850 | — |
| block_9 | BlockNode | B9 | 0x392854 | — |
| block_10 | BlockNode | B10 | 0x39286c | — |
| block_11 | BlockNode | B11 | 0x39285c | — |
| stmt_0 | StmtNode | assignment | 0x39282c | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x39282c | 1 |
| expr_3 | ExprNode | None (ram, 0x392874, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392830 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x392830 | 3 |
| expr_7 | ExprNode | None (ram, 0x392874, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x392838 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39283c | 5 |
| expr_11 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39283c | 6 |
| expr_13 | ExprNode | (unique, 0x83000, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x39283c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x39283c | 8 |
| expr_17 | ExprNode | (unique, 0x82f00, 8) (const, 0xffffffffffffffff, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39283c | 9 |
| expr_19 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x392840 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x10000034, 8), (unique, 0x82f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x392840 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x392844 | 12 |
| expr_25 | ExprNode | None (ram, 0x392864, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x392848 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x39284c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x39284c | 15 |
| expr_31 | ExprNode | None (ram, 0x392864, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x392850 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x392850 | 17 |
| expr_35 | ExprNode | None (ram, 0x39286c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x392854 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x392854 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x392858 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x392858 | 21 |
| expr_43 | ExprNode | None (ram, 0x39286c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x392860 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | return | 0x392860 | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x392864 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x392868 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x392870 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | return | 0x392870 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x392884 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | — | — |
| stmt_58 | StmtNode | return | 0x392884 | 29 |
| expr_59 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x392884 | 30 |
| expr_61 | ExprNode | (unique, 0x10000024, 8) (const, 0x815d5f, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39282c | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 1 | 0x39282c | if ((unique, 0x2400, 1)) goto (ram, 0x392874, 1) |  | (ram, 0x392874, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x392830 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x392830 | if ((unique, 0x31600, 1)) goto (ram, 0x392874, 1) |  | (ram, 0x392874, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x392838 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x39283c | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x39283c | (unique, 0x83000, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x39283c | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 8 | 0x39283c | (unique, 0x82f00, 8) = int_div((const, 0xffffffffffffffff, 8), (register, 0x4010, 8)) | (unique, 0x82f00, 8) | (const, 0xffffffffffffffff, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x39283c | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 10 | 0x392840 | (register, 0x105, 1) = int_lessequal((unique, 0x10000034, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (unique, 0x10000034, 8), (unique, 0x82f00, 8) | inferred |
| 11 | 0x392840 | (unique, 0x10000034, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x392844 | if ((register, 0x105, 1)) goto (ram, 0x392864, 1) |  | (ram, 0x392864, 1), (register, 0x105, 1) | inferred |
| 13 | 0x392848 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x39284c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x39284c | if ((unique, 0x31600, 1)) goto (ram, 0x392864, 1) |  | (ram, 0x392864, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x392850 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x392850 | if ((unique, 0x31600, 1)) goto (ram, 0x39286c, 1) |  | (ram, 0x39286c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x392854 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x392854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 20 | 0x392858 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x392858 | if ((unique, 0x31600, 1)) goto (ram, 0x39286c, 1) |  | (ram, 0x39286c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x392860 | (register, 0x4000, 8) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x392860 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 24 | 0x392864 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x392868 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x392870 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x392870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x392884 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000024, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | inferred |
| 29 | 0x392884 | return  |  | (const, 0x1, 4) | inferred |
| 30 | 0x392884 | (unique, 0x10000024, 8) = copy((const, 0x815d5f, 8)) | (unique, 0x10000024, 8) | (const, 0x815d5f, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x392828\n0x39282c"]
    BB1["Block 1\n0x392830\n0x392830"]
    BB2["Block 2\n0x392874\n0x392884"]
    BB3["Block 3\n0x392834\n0x39283c"]
    BB4["Block 4\n0x39283c\n0x39283c"]
    BB5["Block 5\n0x39283c\n0x392844"]
    BB6["Block 6\n0x392848\n0x39284c"]
    BB7["Block 7\n0x392864\n0x392868"]
    BB8["Block 8\n0x392850\n0x392850"]
    BB9["Block 9\n0x392854\n0x392858"]
    BB10["Block 10\n0x39286c\n0x392870"]
    BB11["Block 11\n0x39285c\n0x392860"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392828 | 0x39282c | 0 | 2 |
| 1 | 0x392830 | 0x392830 | 1 | 2 |
| 2 | 0x392874 | 0x392884 | 2 | 0 |
| 3 | 0x392834 | 0x39283c | 1 | 2 |
| 4 | 0x39283c | 0x39283c | 1 | 1 |
| 5 | 0x39283c | 0x392844 | 2 | 2 |
| 6 | 0x392848 | 0x39284c | 1 | 2 |
| 7 | 0x392864 | 0x392868 | 2 | 0 |
| 8 | 0x392850 | 0x392850 | 1 | 2 |
| 9 | 0x392854 | 0x392858 | 1 | 2 |
| 10 | 0x39286c | 0x392870 | 2 | 0 |
| 11 | 0x39285c | 0x392860 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x392828\n0x39282f"]
    BB1["Block 1\n0x392830\n0x392833"]
    BB2["Block 2\n0x392834\n0x392847"]
    BB3["Block 3\n0x392848\n0x39284f"]
    BB4["Block 4\n0x392850\n0x392853"]
    BB5["Block 5\n0x392854\n0x39285b"]
    BB6["Block 6\n0x39285c\n0x392863"]
    BB7["Block 7\n0x392864\n0x39286b"]
    BB8["Block 8\n0x39286c\n0x392873"]
    BB9["Block 9\n0x392874\n0x392887"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392828 | 0x39282f | 2 |
| 1 | 0x392830 | 0x392833 | 1 |
| 2 | 0x392834 | 0x392847 | 5 |
| 3 | 0x392848 | 0x39284f | 2 |
| 4 | 0x392850 | 0x392853 | 1 |
| 5 | 0x392854 | 0x39285b | 2 |
| 6 | 0x39285c | 0x392863 | 2 |
| 7 | 0x392864 | 0x39286b | 2 |
| 8 | 0x39286c | 0x392873 | 2 |
| 9 | 0x392874 | 0x392887 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | nelements | int |
| parameter | element_size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_malloc_array["png_malloc_array"]
    png_malloc_array_caller["png_malloc_array"]
    png_malloc_array_caller --> png_malloc_array
    None_callee[""]
    png_malloc_array --->|"indirect"| None_callee
    malloc_callee["malloc"]
    png_malloc_array -->|"call"| malloc_callee
    png_error_callee["png_error"]
    png_malloc_array -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_malloc_array` | `—` | `0x31d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x392860` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x392870` | No | Yes | malloc |
| `png_error` | `—` | `0x32b3a0` | `0x392884` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fce8` | — | — | DATA | No | Yes |
| `0x31d87c` | png_malloc_array | — | COMPUTED_CALL | Yes | Yes |
| `0x86a060` | — | — | INDIRECTION | No | Yes |
| `0x8949c0` | — | — | DATA | No | Yes |
