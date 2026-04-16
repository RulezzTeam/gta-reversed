# Function: `png_set_option`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ff24` |
| **Signature** | `int png_set_option(png_structrp png_ptr, int option, int onoff)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x38ff24` .. `0x38ff73` |

## Function Metadata

**Comment:**

png.c:4338
DWARF DIE: 16c19f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ff24
 * Signature: int png_set_option(png_structrp png_ptr, int option, int onoff)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: uint | uint
 */

/* png.c:4338
   DWARF DIE: 16c19f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_set_option(png_structrp png_ptr,int option,int onoff)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  if (((png_ptr != (png_structrp)0x0) && ((uint)option < 0xc)) && ((option & 1U) == 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_32 current@[???]
                       Unresolved local var: png_uint_32 mask@[???]
                       Unresolved local var: png_uint_32 setting@[???] */
    uVar1 = 3 << (ulong)(option & 0x1f);
    iVar3 = 2;
    if (onoff != 0) {
      iVar3 = 3;
    }
    iVar2 = (int)(png_ptr->options & uVar1) >> (option & 0x1fU);
    png_ptr->options =
         (png_ptr->options & (uVar1 ^ 0xffffffff) | iVar3 << (ulong)(option & 0x1f)) & 0xff;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ff24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x38ff28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x38ff28` | **CBRANCH** | `` | `(ram, 0x38ff6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x38ff30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000001c, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 4 | `0x38ff30` | **CBRANCH** | `` | `(ram, 0x38ff6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38ff30` | **CAST** | `(unique, 0x1000001c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x38ff34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x38ff34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x38ff34` | **CBRANCH** | `` | `(ram, 0x38ff6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38ff38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x38ff38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38ff40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x38ff48` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 13 | `0x38ff48` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x38ff48` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x3, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 15 | `0x38ff4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38ff4c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 17 | `0x38ff4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x38ff4c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 19 | `0x38ff50` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 20 | `0x38ff50` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x38ff50` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x34700, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 22 | `0x38ff54` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 23 | `0x38ff54` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 24 | `0x38ff58` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 25 | `0x38ff5c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2b900, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 26 | `0x38ff60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x38ff64` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 28 | `0x38ff64` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x10000020, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x38ff64` | **CAST** | `(unique, 0x10000020, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 30 | `0x38ff68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 31 | `0x38ff68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x38ff6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x38ff70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x38ff70` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x34700, 4) | ? | — | 50 | 87 | 37 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 46 | 87 | 41 |
| iVar3 | (register, 0x4048, 4) | ? | — | 87 | 126 | 39 |
| png_ptr | (register, 0x4000, 8) | ? | — | 1 | 159 | 158 |
| iVar2 | (unique, 0x25d00, 4) | ? | — | 63 | 152 | 89 |
| iVar2 | (register, 0x4040, 4) | ? | — | 107 | 152 | 45 |
| iVar2 | (register, 0x4040, 4) | ? | — | 152 | 153 | 1 |
| option | (register, 0x4008, 4) | ? | — | 17 | 160 | 143 |
| onoff | (register, 0x4010, 4) | ? | — | 32 | 32 | 0 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 40 | 56 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| option | int | 1 |
| onoff | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x34700, 4) | 0x38ff4c | INT_LEFT@0x38ff50 |
| iVar2 | (register, 0x4040, 4) | 0x38ff6c | COPY@0x38ff70 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ff24 | — |
| block_1 | BlockNode | B1 | 0x38ff2c | — |
| block_2 | BlockNode | B2 | 0x38ff34 | — |
| block_3 | BlockNode | B3 | 0x38ff38 | — |
| block_4 | BlockNode | B4 | 0x38ff4c | — |
| block_5 | BlockNode | B5 | 0x38ff4c | — |
| block_6 | BlockNode | B6 | 0x38ff6c | — |
| stmt_0 | StmtNode | assignment | 0x38ff24 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38ff28 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x38ff28 | 2 |
| expr_5 | ExprNode | None (ram, 0x38ff6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x38ff30 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000001c, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x38ff30 | 4 |
| expr_9 | ExprNode | None (ram, 0x38ff6c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x38ff30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38ff34 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ff34 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x38ff34 | 8 |
| expr_17 | ExprNode | None (ram, 0x38ff6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x38ff38 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38ff38 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38ff40 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38ff48 | 12 |
| expr_25 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38ff48 | 13 |
| expr_27 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38ff48 | 14 |
| expr_29 | ExprNode | (unique, 0x4f200, 4) (const, 0x3, 4), (unique, 0x4f000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x38ff4c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38ff4c | 16 |
| expr_33 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38ff4c | 17 |
| expr_35 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38ff4c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38ff50 | 19 |
| expr_39 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38ff50 | 20 |
| expr_41 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38ff50 | 21 |
| expr_43 | ExprNode | (unique, 0x4f200, 4) (unique, 0x34700, 4), (unique, 0x4f000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38ff54 | 22 |
| expr_45 | ExprNode | (unique, 0x2b700, 4) (unique, 0x4f200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38ff54 | 23 |
| expr_47 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38ff58 | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38ff5c | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2b900, 4), (unique, 0x4f200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38ff60 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (unique, 0x5a100, 4), (const, 0xff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38ff64 | 27 |
| expr_55 | ExprNode | (unique, 0x25b00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38ff64 | 28 |
| expr_57 | ExprNode | (unique, 0x25d00, 4) (unique, 0x10000020, 4), (unique, 0x25b00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38ff64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000020, 4) (unique, 0x24900, 4) | — | — |
| stmt_60 | StmtNode | store | 0x38ff68 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38ff68 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38ff6c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_66 | StmtNode | return | 0x38ff70 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38ff70 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ff24 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x38ff28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x38ff28 | if ((unique, 0x31600, 1)) goto (ram, 0x38ff6c, 1) |  | (ram, 0x38ff6c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x38ff30 | (unique, 0x1d00, 1) = int_less((unique, 0x1000001c, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000001c, 4), (const, 0xc, 4) | inferred |
| 4 | 0x38ff30 | if ((unique, 0x1d00, 1)) goto (ram, 0x38ff6c, 1) |  | (ram, 0x38ff6c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x38ff30 | (unique, 0x1000001c, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000001c, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x38ff34 | (unique, 0x30a00, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 7 | 0x38ff34 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x38ff34 | if ((unique, 0x30c00, 1)) goto (ram, 0x38ff6c, 1) |  | (ram, 0x38ff6c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x38ff38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x38ff38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c0, 8) | inferred |
| 11 | 0x38ff40 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 12 | 0x38ff48 | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x38ff48 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 14 | 0x38ff48 | (unique, 0x4f200, 4) = int_left((const, 0x3, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x3, 4), (unique, 0x4f000, 8) | inferred |
| 15 | 0x38ff4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x38ff4c | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 17 | 0x38ff4c | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 18 | 0x38ff4c | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 19 | 0x38ff50 | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x38ff50 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 21 | 0x38ff50 | (unique, 0x4f200, 4) = int_left((unique, 0x34700, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x34700, 4), (unique, 0x4f000, 8) | inferred |
| 22 | 0x38ff54 | (unique, 0x2b700, 4) = int_xor((unique, 0x4f200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x4f200, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x38ff54 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 24 | 0x38ff58 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 25 | 0x38ff5c | (unique, 0x5a100, 4) = int_or((unique, 0x2b900, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x2b900, 4), (unique, 0x4f200, 4) | inferred |
| 26 | 0x38ff60 | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0xff, 4) | inferred |
| 27 | 0x38ff64 | (unique, 0x25b00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 28 | 0x38ff64 | (unique, 0x25d00, 4) = int_sright((unique, 0x10000020, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x10000020, 4), (unique, 0x25b00, 4) | inferred |
| 29 | 0x38ff64 | (unique, 0x10000020, 4) = cast((unique, 0x24900, 4)) | (unique, 0x10000020, 4) | (unique, 0x24900, 4) | inferred |
| 30 | 0x38ff68 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 31 | 0x38ff68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c0, 8) | inferred |
| 32 | 0x38ff6c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x25d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 33 | 0x38ff70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x38ff70 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38ff24\n0x38ff28"]
    BB1["Block 1\n0x38ff2c\n0x38ff30"]
    BB2["Block 2\n0x38ff34\n0x38ff34"]
    BB3["Block 3\n0x38ff38\n0x38ff4c"]
    BB4["Block 4\n0x38ff4c\n0x38ff4c"]
    BB5["Block 5\n0x38ff4c\n0x38ff68"]
    BB6["Block 6\n0x38ff6c\n0x38ff70"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ff24 | 0x38ff28 | 0 | 2 |
| 1 | 0x38ff2c | 0x38ff30 | 1 | 2 |
| 2 | 0x38ff34 | 0x38ff34 | 1 | 2 |
| 3 | 0x38ff38 | 0x38ff4c | 1 | 2 |
| 4 | 0x38ff4c | 0x38ff4c | 1 | 1 |
| 5 | 0x38ff4c | 0x38ff68 | 2 | 1 |
| 6 | 0x38ff6c | 0x38ff70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38ff24\n0x38ff2b"]
    BB1["Block 1\n0x38ff2c\n0x38ff33"]
    BB2["Block 2\n0x38ff34\n0x38ff37"]
    BB3["Block 3\n0x38ff38\n0x38ff6b"]
    BB4["Block 4\n0x38ff6c\n0x38ff73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ff24 | 0x38ff2b | 2 |
| 1 | 0x38ff2c | 0x38ff33 | 2 |
| 2 | 0x38ff34 | 0x38ff37 | 1 |
| 3 | 0x38ff38 | 0x38ff6b | 13 |
| 4 | 0x38ff6c | 0x38ff73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | option | int |
| parameter | onoff | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869d40` | — | — | INDIRECTION | No | Yes |
| `0x893f48` | — | — | DATA | No | Yes |
