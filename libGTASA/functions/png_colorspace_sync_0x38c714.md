# Function: `png_colorspace_sync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c714` |
| **Signature** | `void png_colorspace_sync(png_const_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x38c714` .. `0x38c7b3` |

## Function Metadata

**Comment:**

png.c:1221
DWARF DIE: 16a25d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c714
 * Signature: void png_colorspace_sync(png_const_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_free_data @ 0x38bbe4 | (global)
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* png.c:1221
   DWARF DIE: 16a25d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_colorspace_sync(png_const_structrp png_ptr,png_inforp info_ptr)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  
  if (info_ptr != (png_inforp)0x0) {
    memcpy(&info_ptr->colorspace,&png_ptr->colorspace,0x4c);
                    /* Begin: inline void png_colorspace_sync_info(png_const_structrp png_ptr,
                       png_inforp info_ptr) */
    uVar3 = (info_ptr->colorspace).flags;
    if ((short)uVar3 < 0) {
      info_ptr->valid = info_ptr->valid & 0xffffe7fa;
      png_free_data(png_ptr,info_ptr,0x10,-1);
      return;
    }
    uVar2 = info_ptr->valid | 0x800;
    if ((uVar3 & 0x80) == 0) {
      uVar2 = info_ptr->valid & 0xfffff7ff;
    }
    uVar1 = uVar2 | 4;
    if ((uVar3 & 2) == 0) {
      uVar1 = uVar2 & 0xfffffffb;
    }
    uVar2 = uVar1 | 1;
    if ((uVar3 & 1) == 0) {
      uVar2 = uVar1 & 0xfffffffe;
    }
    info_ptr->valid = uVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38c728` | **CBRANCH** | `` | `(ram, 0x38c77c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38c72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38c730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38c738` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 5 | `0x38c73c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x38c73c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38c73c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000038, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38c740` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000088, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 9 | `0x38c740` | **CBRANCH** | `` | `(ram, 0x38c788, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38c740` | **CAST** | `(unique, 0x10000088, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 11 | `0x38c744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x38c744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38c748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000012, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 14 | `0x38c748` | **INT_AND** | `(unique, 0x10000012, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise AND |
| 15 | `0x38c74c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| 16 | `0x38c750` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise OR |
| 17 | `0x38c754` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38c754` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x38c754` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 20 | `0x38c754` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 21 | `0x38c758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000022, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 22 | `0x38c758` | **INT_AND** | `(unique, 0x10000022, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 23 | `0x38c75c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 24 | `0x38c760` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Bitwise OR |
| 25 | `0x38c764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x38c764` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x38c764` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 28 | `0x38c764` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 29 | `0x38c768` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 30 | `0x38c76c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise OR |
| 31 | `0x38c770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x38c770` | **INT_AND** | `(unique, 0x1000001c, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 33 | `0x38c774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x38c774` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x38c774` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 36 | `0x38c774` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 37 | `0x38c778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 38 | `0x38c778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x38c784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x38c788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x38c788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x38c798` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffe7fa, 4)` | Bitwise AND |
| 43 | `0x38c79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 44 | `0x38c79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x38c7b0` | **CALL** | `` | `(ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 46 | `0x38c7b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 41 | 284 | 243 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 74 | 159 | 85 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 100 | 156 | 56 |
| uVar2 | (unique, 0x10000070, 4) | ? | — | 156 | 278 | 122 |
| uVar2 | (unique, 0x10000074, 4) | ? | — | 156 | 279 | 123 |
| uVar2 | (unique, 0x10000080, 4) | ? | — | 159 | 282 | 123 |
| uVar2 | (unique, 0x10000084, 4) | ? | — | 159 | 283 | 124 |
| png_ptr | (register, 0x4000, 8) | ? | — | 141 | 270 | 129 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 83 | 158 | 75 |
| uVar1 | (unique, 0x10000078, 4) | ? | — | 158 | 280 | 122 |
| uVar1 | (unique, 0x1000007c, 4) | ? | — | 158 | 281 | 123 |
| info_ptr | (register, 0x4008, 8) | ? | — | 21 | 276 | 255 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x38c754 | INT_AND@0x38c75c, INT_OR@0x38c760 |
| uVar2 | (unique, 0x3b200, 4) | 0x38c774 | STORE@0x38c778 |
| uVar1 | (unique, 0x3b200, 4) | 0x38c764 | INT_AND@0x38c768, INT_OR@0x38c76c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c714 | — |
| block_1 | BlockNode | B1 | 0x38c72c | — |
| block_2 | BlockNode | B2 | 0x38c788 | — |
| block_3 | BlockNode | B3 | 0x38c744 | — |
| block_4 | BlockNode | B4 | 0x38c754 | — |
| block_5 | BlockNode | B5 | 0x38c754 | — |
| block_6 | BlockNode | B6 | 0x38c764 | — |
| block_7 | BlockNode | B7 | 0x38c764 | — |
| block_8 | BlockNode | B8 | 0x38c774 | — |
| block_9 | BlockNode | B9 | 0x38c774 | — |
| block_10 | BlockNode | B10 | 0x38c77c | — |
| stmt_0 | StmtNode | assignment | 0x38c728 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38c728 | 1 |
| expr_3 | ExprNode | None (ram, 0x38c77c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c72c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38c730 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38c738 | 4 |
| expr_9 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x38c73c | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c73c | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38c73c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000038, 8), (const, 0x4a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c740 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000088, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x38c740 | 9 |
| expr_19 | ExprNode | None (ram, 0x38c788, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x38c740 | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 2) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | load | 0x38c744 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c744 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c748 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x10000012, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x38c748 | 14 |
| expr_29 | ExprNode | (unique, 0x10000012, 2) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c74c | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffff7ff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c750 | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x38c754 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c754 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000080, 4), (unique, 0x10000084, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c754 | 19 |
| expr_39 | ExprNode | (unique, 0x10000080, 4) (unique, 0x59b00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38c754 | 20 |
| expr_41 | ExprNode | (unique, 0x10000084, 4) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38c758 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x10000022, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c758 | 22 |
| expr_45 | ExprNode | (unique, 0x10000022, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x38c75c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38c760 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x38c764 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x38c764 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000078, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c764 | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 4) (unique, 0x59b00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38c764 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38c768 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38c76c | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38c770 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x1000001c, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x38c770 | 32 |
| expr_65 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x38c774 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x38c774 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000070, 4), (unique, 0x10000074, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38c774 | 35 |
| expr_71 | ExprNode | (unique, 0x10000070, 4) (unique, 0x59b00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38c774 | 36 |
| expr_73 | ExprNode | (unique, 0x10000074, 4) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | store | 0x38c778 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38c778 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | return | 0x38c784 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x38c788 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x38c788 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38c798 | 42 |
| expr_85 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xffffe7fa, 4) | — | — |
| stmt_86 | StmtNode | store | 0x38c79c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38c79c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x38c7b0 | 45 |
| expr_91 | ExprNode | None (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_92 | StmtNode | return | 0x38c7b0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c728 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38c728 | if ((unique, 0x31600, 1)) goto (ram, 0x38c77c, 1) |  | (ram, 0x38c77c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38c72c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 3 | 0x38c730 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 4 | 0x38c738 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x4c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 5 | 0x38c73c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x38c73c | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 7 | 0x38c73c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000038, 8), (const, 0x4a, 8) | inferred |
| 8 | 0x38c740 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000088, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000088, 2), (const, 0x0, 2) | inferred |
| 9 | 0x38c740 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c788, 1) |  | (ram, 0x38c788, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x38c740 | (unique, 0x10000088, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000088, 2) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x38c744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x38c744 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 13 | 0x38c748 | (register, 0x108, 1) = int_equal((unique, 0x10000012, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000012, 2), (const, 0x0, 2) | inferred |
| 14 | 0x38c748 | (unique, 0x10000012, 2) = int_and((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x10000012, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 15 | 0x38c74c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffff7ff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffff7ff, 4) | inferred |
| 16 | 0x38c750 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 17 | 0x38c754 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x38c754 | (unique, 0x3b200, 4) = phi((unique, 0x10000080, 4), (unique, 0x10000084, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000080, 4), (unique, 0x10000084, 4) | inferred |
| 19 | 0x38c754 | (unique, 0x10000080, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000080, 4) | (unique, 0x59b00, 4) | inferred |
| 20 | 0x38c754 | (unique, 0x10000084, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000084, 4) | (unique, 0x24300, 4) | inferred |
| 21 | 0x38c758 | (register, 0x108, 1) = int_equal((unique, 0x10000022, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000022, 2), (const, 0x0, 2) | inferred |
| 22 | 0x38c758 | (unique, 0x10000022, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000022, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 23 | 0x38c75c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffb, 4) | inferred |
| 24 | 0x38c760 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 25 | 0x38c764 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x38c764 | (unique, 0x3b200, 4) = phi((unique, 0x10000078, 4), (unique, 0x1000007c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000078, 4), (unique, 0x1000007c, 4) | inferred |
| 27 | 0x38c764 | (unique, 0x10000078, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000078, 4) | (unique, 0x59b00, 4) | inferred |
| 28 | 0x38c764 | (unique, 0x1000007c, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000007c, 4) | (unique, 0x24300, 4) | inferred |
| 29 | 0x38c768 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | inferred |
| 30 | 0x38c76c | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 31 | 0x38c770 | (register, 0x108, 1) = int_equal((unique, 0x1000001c, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000001c, 2), (const, 0x0, 2) | inferred |
| 32 | 0x38c770 | (unique, 0x1000001c, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x1000001c, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 33 | 0x38c774 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x38c774 | (unique, 0x3b200, 4) = phi((unique, 0x10000070, 4), (unique, 0x10000074, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000070, 4), (unique, 0x10000074, 4) | inferred |
| 35 | 0x38c774 | (unique, 0x10000070, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000070, 4) | (unique, 0x59b00, 4) | inferred |
| 36 | 0x38c774 | (unique, 0x10000074, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000074, 4) | (unique, 0x24300, 4) | inferred |
| 37 | 0x38c778 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 38 | 0x38c778 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 39 | 0x38c784 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x38c788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x38c788 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 42 | 0x38c798 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffe7fa, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xffffe7fa, 4) | inferred |
| 43 | 0x38c79c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 44 | 0x38c79c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 45 | 0x38c7b0 | (ram, 0x38bbe4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x10, 4), (const, 0xffffffff, 4)) |  | (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 46 | 0x38c7b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x38c714\n0x38c728"]
    BB1["Block 1\n0x38c72c\n0x38c740"]
    BB2["Block 2\n0x38c788\n0x38c7b0"]
    BB3["Block 3\n0x38c744\n0x38c754"]
    BB4["Block 4\n0x38c754\n0x38c754"]
    BB5["Block 5\n0x38c754\n0x38c764"]
    BB6["Block 6\n0x38c764\n0x38c764"]
    BB7["Block 7\n0x38c764\n0x38c774"]
    BB8["Block 8\n0x38c774\n0x38c774"]
    BB9["Block 9\n0x38c774\n0x38c778"]
    BB10["Block 10\n0x38c77c\n0x38c784"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c714 | 0x38c728 | 0 | 2 |
| 1 | 0x38c72c | 0x38c740 | 1 | 2 |
| 2 | 0x38c788 | 0x38c7b0 | 1 | 0 |
| 3 | 0x38c744 | 0x38c754 | 1 | 2 |
| 4 | 0x38c754 | 0x38c754 | 1 | 1 |
| 5 | 0x38c754 | 0x38c764 | 2 | 2 |
| 6 | 0x38c764 | 0x38c764 | 1 | 1 |
| 7 | 0x38c764 | 0x38c774 | 2 | 2 |
| 8 | 0x38c774 | 0x38c774 | 1 | 1 |
| 9 | 0x38c774 | 0x38c778 | 2 | 1 |
| 10 | 0x38c77c | 0x38c784 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38c714\n0x38c72b"]
    BB1["Block 1\n0x38c72c\n0x38c743"]
    BB2["Block 2\n0x38c744\n0x38c77b"]
    BB3["Block 3\n0x38c77c\n0x38c787"]
    BB4["Block 4\n0x38c788\n0x38c7b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c714 | 0x38c72b | 6 |
| 1 | 0x38c72c | 0x38c743 | 6 |
| 2 | 0x38c744 | 0x38c77b | 14 |
| 3 | 0x38c77c | 0x38c787 | 3 |
| 4 | 0x38c788 | 0x38c7b3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x38bbe4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_sync["png_colorspace_sync"]
    png_colorspace_sync_caller["png_colorspace_sync"]
    png_colorspace_sync_caller --> png_colorspace_sync
    memcpy_callee["memcpy"]
    png_colorspace_sync -->|"call"| memcpy_callee
    png_free_data_callee["png_free_data"]
    png_colorspace_sync -->|"call"| png_free_data_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_sync` | `—` | `0x32ddb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x38c738` | No | Yes | memcpy |
| `png_free_data` | `—` | `0x38bbe4` | `0x38c7b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f88` | — | — | DATA | No | Yes |
| `0x32ddbc` | png_colorspace_sync | — | COMPUTED_CALL | Yes | Yes |
| `0x869c50` | — | — | INDIRECTION | No | Yes |
| `0x893af8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_colorspace_sync | — | WRITE | Yes | Yes |
