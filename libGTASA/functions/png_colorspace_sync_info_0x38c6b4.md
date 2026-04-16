# Function: `png_colorspace_sync_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c6b4` |
| **Signature** | `void png_colorspace_sync_info(png_const_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x38c6b4` .. `0x38c713` |

## Function Metadata

**Comment:**

png.c:1175
DWARF DIE: 16a208
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c6b4
 * Signature: void png_colorspace_sync_info(png_const_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_data @ 0x38bbe4 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: ushort | ushort
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: uint | uint
 */

/* png.c:1175
   DWARF DIE: 16a208
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_colorspace_sync_info(png_const_structrp png_ptr,png_inforp info_ptr)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = (info_ptr->colorspace).flags;
  if (-1 < (short)uVar3) {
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
    return;
  }
  info_ptr->valid = info_ptr->valid & 0xffffe7fa;
  png_free_data(png_ptr,info_ptr,0x10,-1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c6b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x38c6b4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38c6b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001f, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38c6b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x1000006f, 2)` | Signed integer less-than (<) |
| 4 | `0x38c6b8` | **CBRANCH** | `` | `(ram, 0x38c6f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38c6b8` | **CAST** | `(unique, 0x1000006f, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 6 | `0x38c6bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x38c6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38c6c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000009, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x38c6c0` | **INT_AND** | `(unique, 0x10000009, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise AND |
| 10 | `0x38c6c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| 11 | `0x38c6c8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise OR |
| 12 | `0x38c6cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38c6cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x38c6cc` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 15 | `0x38c6cc` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 16 | `0x38c6d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000019, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x38c6d0` | **INT_AND** | `(unique, 0x10000019, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 18 | `0x38c6d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 19 | `0x38c6d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Bitwise OR |
| 20 | `0x38c6dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38c6dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38c6dc` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 23 | `0x38c6dc` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 24 | `0x38c6e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 25 | `0x38c6e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise OR |
| 26 | `0x38c6e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000013, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x38c6e8` | **INT_AND** | `(unique, 0x10000013, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 28 | `0x38c6ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x38c6ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x38c6ec` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 31 | `0x38c6ec` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 32 | `0x38c6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 33 | `0x38c6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x38c6f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x38c6f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x38c6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x38c708` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffe7fa, 4)` | Bitwise AND |
| 38 | `0x38c70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 39 | `0x38c70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x38c710` | **CALL** | `` | `(ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 41 | `0x38c710` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 73 | 73 | 0 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1 | 151 | 150 |
| info_ptr | (register, 0x4008, 8) | ? | — | 73 | 143 | 70 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 34 | 79 | 45 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 60 | 77 | 17 |
| uVar2 | (unique, 0x10000057, 4) | ? | — | 77 | 145 | 68 |
| uVar2 | (unique, 0x1000005b, 4) | ? | — | 77 | 146 | 69 |
| uVar2 | (unique, 0x10000067, 4) | ? | — | 79 | 149 | 70 |
| uVar2 | (unique, 0x1000006b, 4) | ? | — | 79 | 150 | 71 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 43 | 78 | 35 |
| uVar1 | (unique, 0x1000005f, 4) | ? | — | 78 | 147 | 69 |
| uVar1 | (unique, 0x10000063, 4) | ? | — | 78 | 148 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x38c6cc | INT_AND@0x38c6d4, INT_OR@0x38c6d8 |
| uVar2 | (unique, 0x3b200, 4) | 0x38c6ec | STORE@0x38c6f0 |
| uVar1 | (unique, 0x3b200, 4) | 0x38c6dc | INT_AND@0x38c6e0, INT_OR@0x38c6e4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c6b4 | — |
| block_1 | BlockNode | B1 | 0x38c6f8 | — |
| block_2 | BlockNode | B2 | 0x38c6bc | — |
| block_3 | BlockNode | B3 | 0x38c6cc | — |
| block_4 | BlockNode | B4 | 0x38c6cc | — |
| block_5 | BlockNode | B5 | 0x38c6dc | — |
| block_6 | BlockNode | B6 | 0x38c6dc | — |
| block_7 | BlockNode | B7 | 0x38c6ec | — |
| block_8 | BlockNode | B8 | 0x38c6ec | — |
| stmt_0 | StmtNode | load | 0x38c6b4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38c6b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c6b4 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001f, 8), (const, 0x4a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38c6b8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x1000006f, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x38c6b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x38c6f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c6b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | load | 0x38c6bc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38c6bc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c6c0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x10000009, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c6c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 2) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x38c6c4 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffff7ff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38c6c8 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x38c6cc | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c6cc | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000067, 4), (unique, 0x1000006b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38c6cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000067, 4) (unique, 0x59b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c6cc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c6d0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x10000019, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x38c6d0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000019, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c6d4 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c6d8 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x38c6dc | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38c6dc | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c6dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38c6dc | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 4) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38c6e0 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38c6e4 | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38c6e8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x10000013, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c6e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000013, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x38c6ec | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x38c6ec | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000057, 4), (unique, 0x1000005b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38c6ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000057, 4) (unique, 0x59b00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38c6ec | 31 |
| expr_63 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | store | 0x38c6f0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38c6f0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | return | 0x38c6f4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x38c6f8 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38c6f8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38c708 | 37 |
| expr_75 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xffffe7fa, 4) | — | — |
| stmt_76 | StmtNode | store | 0x38c70c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38c70c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x38c710 | 40 |
| expr_81 | ExprNode | None (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_82 | StmtNode | return | 0x38c710 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c6b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x38c6b4 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000001f, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 2 | 0x38c6b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001f, 8), (const, 0x4a, 8) | inferred |
| 3 | 0x38c6b8 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x1000006f, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x1000006f, 2) | inferred |
| 4 | 0x38c6b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c6f8, 1) |  | (ram, 0x38c6f8, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x38c6b8 | (unique, 0x1000006f, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000006f, 2) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x38c6bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x38c6bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x38c6c0 | (register, 0x108, 1) = int_equal((unique, 0x10000009, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000009, 2), (const, 0x0, 2) | inferred |
| 9 | 0x38c6c0 | (unique, 0x10000009, 2) = int_and((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x10000009, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 10 | 0x38c6c4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffff7ff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffff7ff, 4) | inferred |
| 11 | 0x38c6c8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 12 | 0x38c6cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x38c6cc | (unique, 0x3b200, 4) = phi((unique, 0x10000067, 4), (unique, 0x1000006b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000067, 4), (unique, 0x1000006b, 4) | inferred |
| 14 | 0x38c6cc | (unique, 0x10000067, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000067, 4) | (unique, 0x59b00, 4) | inferred |
| 15 | 0x38c6cc | (unique, 0x1000006b, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000006b, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x38c6d0 | (register, 0x108, 1) = int_equal((unique, 0x10000019, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000019, 2), (const, 0x0, 2) | inferred |
| 17 | 0x38c6d0 | (unique, 0x10000019, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000019, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 18 | 0x38c6d4 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffb, 4) | inferred |
| 19 | 0x38c6d8 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 20 | 0x38c6dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x38c6dc | (unique, 0x3b200, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | inferred |
| 22 | 0x38c6dc | (unique, 0x1000005f, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000005f, 4) | (unique, 0x59b00, 4) | inferred |
| 23 | 0x38c6dc | (unique, 0x10000063, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000063, 4) | (unique, 0x24300, 4) | inferred |
| 24 | 0x38c6e0 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | inferred |
| 25 | 0x38c6e4 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 26 | 0x38c6e8 | (register, 0x108, 1) = int_equal((unique, 0x10000013, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000013, 2), (const, 0x0, 2) | inferred |
| 27 | 0x38c6e8 | (unique, 0x10000013, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000013, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 28 | 0x38c6ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x38c6ec | (unique, 0x3b200, 4) = phi((unique, 0x10000057, 4), (unique, 0x1000005b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000057, 4), (unique, 0x1000005b, 4) | inferred |
| 30 | 0x38c6ec | (unique, 0x10000057, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000057, 4) | (unique, 0x59b00, 4) | inferred |
| 31 | 0x38c6ec | (unique, 0x1000005b, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000005b, 4) | (unique, 0x24300, 4) | inferred |
| 32 | 0x38c6f0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 33 | 0x38c6f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 34 | 0x38c6f4 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x38c6f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x38c6f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 37 | 0x38c708 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffe7fa, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xffffe7fa, 4) | inferred |
| 38 | 0x38c70c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 39 | 0x38c70c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 40 | 0x38c710 | (ram, 0x38bbe4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x10, 4), (const, 0xffffffff, 4)) |  | (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 41 | 0x38c710 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x38c6b4\n0x38c6b8"]
    BB1["Block 1\n0x38c6f8\n0x38c710"]
    BB2["Block 2\n0x38c6bc\n0x38c6cc"]
    BB3["Block 3\n0x38c6cc\n0x38c6cc"]
    BB4["Block 4\n0x38c6cc\n0x38c6dc"]
    BB5["Block 5\n0x38c6dc\n0x38c6dc"]
    BB6["Block 6\n0x38c6dc\n0x38c6ec"]
    BB7["Block 7\n0x38c6ec\n0x38c6ec"]
    BB8["Block 8\n0x38c6ec\n0x38c6f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c6b4 | 0x38c6b8 | 0 | 2 |
| 1 | 0x38c6f8 | 0x38c710 | 1 | 0 |
| 2 | 0x38c6bc | 0x38c6cc | 1 | 2 |
| 3 | 0x38c6cc | 0x38c6cc | 1 | 1 |
| 4 | 0x38c6cc | 0x38c6dc | 2 | 2 |
| 5 | 0x38c6dc | 0x38c6dc | 1 | 1 |
| 6 | 0x38c6dc | 0x38c6ec | 2 | 2 |
| 7 | 0x38c6ec | 0x38c6ec | 1 | 1 |
| 8 | 0x38c6ec | 0x38c6f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x38c6b4\n0x38c6bb"]
    BB1["Block 1\n0x38c6bc\n0x38c6f7"]
    BB2["Block 2\n0x38c6f8\n0x38c713"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c6b4 | 0x38c6bb | 2 |
| 1 | 0x38c6bc | 0x38c6f7 | 15 |
| 2 | 0x38c6f8 | 0x38c713 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x38bbe4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_sync_info["png_colorspace_sync_info"]
    png_colorspace_sync_info_caller["png_colorspace_sync_info"]
    png_colorspace_sync_info_caller --> png_colorspace_sync_info
    png_free_data_callee["png_free_data"]
    png_colorspace_sync_info -->|"call"| png_free_data_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_sync_info` | `—` | `0x321a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_data` | `—` | `0x38bbe4` | `0x38c710` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941df0` | — | — | DATA | No | Yes |
| `0x321a8c` | png_colorspace_sync_info | — | COMPUTED_CALL | Yes | Yes |
| `0x869c48` | — | — | INDIRECTION | No | Yes |
| `0x893ae0` | — | — | DATA | No | Yes |
