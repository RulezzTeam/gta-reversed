# Function: `fullsize_downsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a46c` |
| **Signature** | `void fullsize_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x66a46c` .. `0x66a51b` |

## Function Metadata

**Comment:**

JCSAMPLE.C:187
DWARF DIE: c69f12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66a46c
 * Signature: void fullsize_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jcopy_sample_rows @ 0x3299c0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: uint | uint
 */

/* JCSAMPLE.C:187
   DWARF DIE: c69f12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void fullsize_downsample(j_compress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                        JSAMPARRAY output_data)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  jcopy_sample_rows(input_data,0,output_data,0,cinfo->max_v_samp_factor,cinfo->image_width);
  uVar4 = (ulong)(uint)cinfo->max_v_samp_factor;
                    /* Begin: inline void expand_right_edge(JSAMPARRAY image_data, int num_rows,
                       JDIMENSION input_cols, JDIMENSION output_cols)
                       Unresolved local var: int row@[???]
                       Unresolved local var: int numcols@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: JSAMPROW ptr@[???] */
  if (0 < cinfo->max_v_samp_factor) {
    uVar1 = cinfo->image_width;
    iVar2 = compptr->width_in_blocks * 8;
    if (0 < (int)(iVar2 - uVar1)) {
      iVar3 = (uVar1 - 1) + compptr->width_in_blocks * -8;
      if (iVar3 < -1) {
        iVar3 = -2;
      }
      do {
        memset(*output_data + uVar1,(uint)(*output_data + uVar1)[-1],
               (ulong)((1 - uVar1) + iVar2 + iVar3) + 1);
        uVar4 = uVar4 - 1;
        output_data = output_data + 1;
      } while (uVar4 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66a480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66a484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x66a484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66a4a0` | **CALL** | `` | `(ram, 0x3299c0, 8), (register, 0x4010, 8), (const, 0x0, 4), (register...` | Direct function call |
| 5 | `0x66a4a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x66a4a4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000075, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x66a4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66a4a4` | **CAST** | `(unique, 0x10000075, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x66a4ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 10 | `0x66a4ac` | **CBRANCH** | `` | `(ram, 0x66a50c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x66a4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x66a4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66a4b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x66a4b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x66a4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66a4b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x66a4bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 18 | `0x66a4c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000079, 4)` | Signed integer less-than (<) |
| 19 | `0x66a4c4` | **CBRANCH** | `` | `(ram, 0x66a50c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x66a4c4` | **CAST** | `(unique, 0x10000079, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 21 | `0x66a4c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x66a4d0` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000022, 4)` | Integer addition |
| 23 | `0x66a4d0` | **INT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 24 | `0x66a4d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 25 | `0x66a4e0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x79a00, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 26 | `0x66a4e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x66a4e0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 28 | `0x66a4e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x66a4e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 30 | `0x66a4e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 31 | `0x66a4e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x66a4ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x66a4ec` | **COPY** | `(unique, 0x10000065, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 34 | `0x66a4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 35 | `0x66a4f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000065, 8), (unique, 0x1000006d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x66a4f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x66a4f0` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x66a4f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x66a4fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x66a4fc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 41 | `0x66a500` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (uni...` | Direct function call |
| 42 | `0x66a500` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x66a504` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 44 | `0x66a508` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x66a508` | **CBRANCH** | `` | `(ram, 0x66a4f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x66a508` | **COPY** | `(unique, 0x1000006d, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 47 | `0x66a518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 116 | 195 | 79 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 104 | 195 | 91 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 82 | 195 | 113 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 143 | 316 | 173 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 44 | 316 | 272 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 143 | 316 | 173 |
| cinfo | (register, 0x4000, 8) | ? | — | 366 | 370 | 4 |
| input_data | (register, 0x4010, 8) | ? | — | 41 | 41 | 0 |
| compptr | (register, 0x4008, 8) | ? | — | 369 | 369 | 0 |
| output_data | (unique, 0x10000065, 8) | ? | — | 306 | 372 | 66 |
| output_data | (unique, 0x1000006d, 8) | ? | — | 306 | 373 | 67 |
| output_data | (register, 0x4018, 8) | ? | — | 41 | 372 | 331 |
| output_data | (register, 0x4098, 8) | ? | — | 129 | 371 | 242 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 61 | 87 | 26 |
| iVar2 | (unique, 0x4fd00, 4) | ? | — | 63 | 109 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| input_data | typedef JSAMPARRAY JSAMPROW * | 1 |
| compptr | jpeg_component_info * | 1 |
| output_data | typedef JSAMPARRAY JSAMPROW * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x66a4e0 | INT_ADD@0x66a4e8 |
| uVar4 | (register, 0x40b0, 8) | 0x66a4f0 | INT_SUB@0x66a504 |
| output_data | (register, 0x4098, 8) | 0x66a4f0 | PTRADD@0x66a4f0, LOAD@0x66a4f0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66a46c | — |
| block_1 | BlockNode | B1 | 0x66a4b0 | — |
| block_2 | BlockNode | B2 | 0x66a4c8 | — |
| block_3 | BlockNode | B3 | 0x66a4e0 | — |
| block_4 | BlockNode | B4 | 0x66a4e0 | — |
| block_5 | BlockNode | B5 | 0x66a4f0 | — |
| block_6 | BlockNode | B6 | 0x66a50c | — |
| stmt_0 | StmtNode | load | 0x66a480 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66a480 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66a484 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66a484 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66a4a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3299c0, 8), (register, 0x4010, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_10 | StmtNode | load | 0x66a4a4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66a4a4 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000075, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66a4a4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66a4a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000075, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x66a4ac | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x66a4ac | 10 |
| expr_21 | ExprNode | None (ram, 0x66a50c, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x66a4b0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66a4b0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66a4b4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66a4b4 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x66a4b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66a4b8 | 16 |
| expr_33 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66a4bc | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66a4c4 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000079, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x66a4c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x66a50c, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x66a4c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 4) (unique, 0x79a00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x66a4c8 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66a4d0 | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x10000022, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66a4d0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 4) (unique, 0x48f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66a4d8 | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66a4e0 | 25 |
| expr_51 | ExprNode | (unique, 0x4100, 1) (unique, 0x79a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x66a4e0 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x66a4e0 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66a4e0 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66a4e4 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66a4e8 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x66a4e8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x66a4ec | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66a4ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000065, 8) (register, 0x4018, 8) | — | — |
| stmt_68 | StmtNode | load | 0x66a4f0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66a4f0 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 8) (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66a4f0 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66a4f0 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66a4f8 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x66a4fc | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_80 | StmtNode | load | 0x66a4fc | 40 |
| expr_81 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | call | 0x66a500 | 41 |
| expr_83 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (unique... | — | — |
| stmt_84 | StmtNode | assignment | 0x66a500 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 4) (unique, 0x4d400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x66a504 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66a508 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x66a508 | 45 |
| expr_91 | ExprNode | None (ram, 0x66a4f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x66a508 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | return | 0x66a518 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66a480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66a480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 2 | 0x66a484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x66a484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x66a4a0 | (ram, 0x3299c0, 8)((register, 0x4010, 8), (const, 0x0, 4), (register, 0x4018, 8), (const, 0x0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x3299c0, 8), (register, 0x4010, 8), (const, 0x0, 4), (regist... | inferred |
| 5 | 0x66a4a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x66a4a4 | (register, 0x40b0, 8) = int_zext((unique, 0x10000075, 4)) | (register, 0x40b0, 8) | (unique, 0x10000075, 4) | inferred |
| 7 | 0x66a4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 8 | 0x66a4a4 | (unique, 0x10000075, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000075, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x66a4ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x66a4ac | if ((unique, 0x2400, 1)) goto (ram, 0x66a50c, 1) |  | (ram, 0x66a50c, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x66a4b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x66a4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x66a4b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x66a4b4 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x66a4b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x66a4b8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 17 | 0x66a4bc | (unique, 0x79a00, 4) = (unique, 0x4fd00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | exact |
| 18 | 0x66a4c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000079, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000079, 4) | inferred |
| 19 | 0x66a4c4 | if ((unique, 0x2400, 1)) goto (ram, 0x66a50c, 1) |  | (ram, 0x66a50c, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x66a4c4 | (unique, 0x10000079, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000079, 4) | (unique, 0x79a00, 4) | inferred |
| 21 | 0x66a4c8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 22 | 0x66a4d0 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) + (unique, 0x10000022, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x10000022, 4) | exact |
| 23 | 0x66a4d0 | (unique, 0x10000022, 4) = int_mult((unique, 0x48f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x10000022, 4) | (unique, 0x48f00, 4), (const, 0xfffffff8, 4) | inferred |
| 24 | 0x66a4d8 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x48f00, 4) | exact |
| 25 | 0x66a4e0 | (unique, 0x4100, 1) = int_sless((unique, 0x79a00, 4), (const, 0xffffffff, 4)) | (unique, 0x4100, 1) | (unique, 0x79a00, 4), (const, 0xffffffff, 4) | inferred |
| 26 | 0x66a4e0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 27 | 0x66a4e0 | (unique, 0x3b200, 4) = copy((const, 0xfffffffe, 4)) | (unique, 0x3b200, 4) | (const, 0xfffffffe, 4) | inferred |
| 28 | 0x66a4e0 | (unique, 0x3b200, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 29 | 0x66a4e4 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x4fd00, 4) | exact |
| 30 | 0x66a4e8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 31 | 0x66a4e8 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 32 | 0x66a4ec | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 33 | 0x66a4ec | (unique, 0x10000065, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000065, 8) | (register, 0x4018, 8) | inferred |
| 34 | 0x66a4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 35 | 0x66a4f0 | (register, 0x4098, 8) = phi((unique, 0x10000065, 8), (unique, 0x1000006d, 8)) | (register, 0x4098, 8) | (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | inferred |
| 36 | 0x66a4f0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 37 | 0x66a4f0 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x66a4f8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 39 | 0x66a4fc | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 40 | 0x66a4fc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 41 | 0x66a500 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (u... | inferred |
| 42 | 0x66a500 | (register, 0x4008, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4008, 4) | (unique, 0x4d400, 1) | inferred |
| 43 | 0x66a504 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 44 | 0x66a508 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x66a508 | if ((unique, 0x31400, 1)) goto (ram, 0x66a4f0, 1) |  | (ram, 0x66a4f0, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x66a508 | (unique, 0x1000006d, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000006d, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x66a518 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66a46c\n0x66a4ac"]
    BB1["Block 1\n0x66a4b0\n0x66a4c4"]
    BB2["Block 2\n0x66a4c8\n0x66a4e0"]
    BB3["Block 3\n0x66a4e0\n0x66a4e0"]
    BB4["Block 4\n0x66a4e0\n0x66a4ec"]
    BB5["Block 5\n0x66a4f0\n0x66a508"]
    BB6["Block 6\n0x66a50c\n0x66a518"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a46c | 0x66a4ac | 0 | 2 |
| 1 | 0x66a4b0 | 0x66a4c4 | 1 | 2 |
| 2 | 0x66a4c8 | 0x66a4e0 | 1 | 2 |
| 3 | 0x66a4e0 | 0x66a4e0 | 1 | 1 |
| 4 | 0x66a4e0 | 0x66a4ec | 2 | 1 |
| 5 | 0x66a4f0 | 0x66a508 | 2 | 2 |
| 6 | 0x66a50c | 0x66a518 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x66a46c\n0x66a4af"]
    BB1["Block 1\n0x66a4b0\n0x66a4c7"]
    BB2["Block 2\n0x66a4c8\n0x66a4ef"]
    BB3["Block 3\n0x66a4f0\n0x66a50b"]
    BB4["Block 4\n0x66a50c\n0x66a51b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66a46c | 0x66a4af | 17 |
| 1 | 0x66a4b0 | 0x66a4c7 | 6 |
| 2 | 0x66a4c8 | 0x66a4ef | 10 |
| 3 | 0x66a4f0 | 0x66a50b | 7 |
| 4 | 0x66a50c | 0x66a51b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | input_data | typedef JSAMPARRAY JSAMPROW * |
| parameter | compptr | jpeg_component_info * |
| parameter | output_data | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    fullsize_downsample["fullsize_downsample"]
    jcopy_sample_rows_callee["jcopy_sample_rows"]
    fullsize_downsample -->|"call"| jcopy_sample_rows_callee
    memset_callee["memset"]
    fullsize_downsample -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jcopy_sample_rows` | `—` | `0x3299c0` | `0x66a4a0` | No | Yes | jcopy_sample_rows |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66a500` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b9c8` | — | — | INDIRECTION | No | Yes |
| `0x8dd828` | — | — | DATA | No | Yes |
| `0x66a318` | jinit_downsampler | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | fullsize_downsample | — | WRITE | Yes | Yes |
