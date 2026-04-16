# Function: `png_safe_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3914a4` |
| **Signature** | `void png_safe_warning(png_structp png_nonconst_ptr, png_const_charp warning_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3914a4` .. `0x391507` |

## Function Metadata

**Comment:**

pngerror.c:921
DWARF DIE: 16e7cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3914a4
 * Signature: void png_safe_warning(png_structp png_nonconst_ptr, png_const_charp warning_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: char | char
 * TYPE: ulong | ulong
 */

/* pngerror.c:921
   DWARF DIE: 16e7cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_safe_warning(png_structp png_nonconst_ptr,png_const_charp warning_message)

{
  png_voidp pvVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  
                    /* Unresolved local var: png_const_structrp png_ptr@[DW_OP_reg0(x0)]
                       Unresolved local var: png_imagep image@[???] */
  pvVar1 = png_nonconst_ptr->error_ptr;
  if (*(int *)((long)pvVar1 + 0x20) != 0) {
    return;
  }
                    /* Begin: inline size_t png_safecat(png_charp buffer, size_t bufsize, size_t
                       pos, png_const_charp string) */
  if ((warning_message == (png_const_charp)0x0) || (cVar2 = *warning_message, cVar2 == '\0')) {
    uVar4 = 0;
  }
  else {
    uVar3 = 0;
    do {
      uVar4 = uVar3 + 1;
      *(char *)((long)pvVar1 + uVar3 + 0x24) = cVar2;
      if (0x3e < uVar4) break;
      cVar2 = warning_message[uVar3 + 1];
      uVar3 = uVar4;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)((long)pvVar1 + uVar4 + 0x24) = 0;
  *(uint *)((long)pvVar1 + 0x20) = *(uint *)((long)pvVar1 + 0x20) | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3914a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3914a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3914a8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x20, 8)` | Integer addition |
| 3 | `0x3914a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3914a8` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x3914a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 6 | `0x3914ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3914ac` | **CBRANCH** | `` | `(ram, 0x3914b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3914b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x3914b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3914b4` | **CBRANCH** | `` | `(ram, 0x3914ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3914b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 12 | `0x3914bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x3914bc` | **CBRANCH** | `` | `(ram, 0x3914ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3914c0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3914c8` | **COPY** | `(unique, 0x10000029, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 16 | `0x3914cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x3914cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000031, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3914cc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3914d4` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000019, 8)` | Integer addition |
| 20 | `0x3914d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1)` | Store value to memory address |
| 21 | `0x3914d4` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Integer addition |
| 22 | `0x3914d4` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x3914d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 24 | `0x3914d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3e, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 25 | `0x3914d8` | **CBRANCH** | `` | `(ram, 0x3914f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3914dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x10000011, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3914dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x3914dc` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x3914e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x3914e4` | **CBRANCH** | `` | `(ram, 0x3914cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3914e4` | **COPY** | `(unique, 0x10000031, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x3914ec` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x3914f0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3914f4` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (unique, 0x10000021, 8)` | Integer addition |
| 35 | `0x3914f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x3914f4` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(register, 0x4068, 8), (const, 0x24, 8)` | Integer addition |
| 37 | `0x3914f4` | **CAST** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x3914f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 39 | `0x3914f8` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x20, 8)` | Integer addition |
| 40 | `0x3914f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3914f8` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 42 | `0x3914f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 43 | `0x3914fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 44 | `0x391500` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x20, 8)` | Integer addition |
| 45 | `0x391500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 46 | `0x391500` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 47 | `0x391500` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 48 | `0x391504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_nonconst_ptr | (register, 0x4000, 8) | ? | — | 162 | 162 | 0 |
| warning_message | (register, 0x4008, 8) | ? | — | 9 | 60 | 51 |
| pvVar1 | (register, 0x4040, 8) | ? | — | 1 | 176 | 175 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 12 | 160 | 148 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 61 | 160 | 99 |
| cVar2 | (register, 0x4048, 1) | ? | — | 53 | 160 | 107 |
| uVar3 | (unique, 0x10000029, 8) | ? | — | 146 | 166 | 20 |
| uVar3 | (unique, 0x10000031, 8) | ? | — | 146 | 167 | 21 |
| uVar3 | (register, 0x4058, 8) | ? | — | 34 | 164 | 130 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 34 | 167 | 133 |
| uVar4 | (register, 0x4068, 8) | ? | — | 149 | 165 | 16 |
| uVar4 | (register, 0x4068, 8) | ? | — | 87 | 149 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_nonconst_ptr | typedef png_structp png_struct * | 1 |
| warning_message | typedef png_const_charp char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (register, 0x4048, 1) | 0x3914cc | STORE@0x3914d4 |
| uVar3 | (register, 0x4058, 8) | 0x3914cc | INT_ADD@0x3914cc, INT_ADD@0x3914d4, INT_ADD@0x3914dc |
| uVar4 | (register, 0x4068, 8) | 0x3914f0 | INT_ADD@0x3914f4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3914a4 | — |
| block_1 | BlockNode | B1 | 0x3914b0 | — |
| block_2 | BlockNode | B2 | 0x3914b4 | — |
| block_3 | BlockNode | B3 | 0x3914b8 | — |
| block_4 | BlockNode | B4 | 0x3914ec | — |
| block_5 | BlockNode | B5 | 0x3914c0 | — |
| block_6 | BlockNode | B6 | 0x3914cc | — |
| block_7 | BlockNode | B7 | 0x3914dc | — |
| block_8 | BlockNode | B8 | 0x3914f0 | — |
| stmt_0 | StmtNode | load | 0x3914a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3914a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3914a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3914a8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3914a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3914a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3914ac | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3914ac | 7 |
| expr_15 | ExprNode | None (ram, 0x3914b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x3914b0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3914b4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3914b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3914ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3914b8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3914bc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3914bc | 13 |
| expr_27 | ExprNode | None (ram, 0x3914ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3914c0 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3914c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3914cc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3914cc | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (unique, 0x10000029, 8), (unique, 0x10000031, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3914cc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3914d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (unique, 0x10000019, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3914d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3914d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000019, 8) (register, 0x4058, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3914d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3914d4 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000051, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3914d8 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (const, 0x3e, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3914d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3914f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3914dc | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x10000011, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x3914dc | 27 |
| expr_55 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3914dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000011, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3914e4 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x3914e4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3914cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3914e4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000031, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3914ec | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3914f0 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x3914f4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (unique, 0x10000021, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3914f4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3914f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000021, 8) (register, 0x4068, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3914f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3914f4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3914f8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3914f8 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3914f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3914f8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3914fc | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x391500 | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | store | 0x391500 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x391500 | 46 |
| expr_93 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x391500 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8) | — | — |
| stmt_96 | StmtNode | return | 0x391504 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3914a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3914a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 2 | 0x3914a8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x20, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x20, 8) | exact |
| 3 | 0x3914a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3914a8 | (unique, 0x10000039, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x3914a8 | (unique, 0xc000, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8) | inferred |
| 6 | 0x3914ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3914ac | if ((unique, 0x31500, 1)) goto (ram, 0x3914b4, 1) |  | (ram, 0x3914b4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3914b0 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x3914b4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3914b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3914ec, 1) |  | (ram, 0x3914ec, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3914b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 12 | 0x3914bc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x3914bc | if ((unique, 0x31500, 1)) goto (ram, 0x3914ec, 1) |  | (ram, 0x3914ec, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x3914c0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3914c8 | (unique, 0x10000029, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000029, 8) | (register, 0x4058, 8) | inferred |
| 16 | 0x3914cc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 17 | 0x3914cc | (register, 0x4058, 8) = phi((unique, 0x10000029, 8), (unique, 0x10000031, 8)) | (register, 0x4058, 8) | (unique, 0x10000029, 8), (unique, 0x10000031, 8) | inferred |
| 18 | 0x3914cc | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 19 | 0x3914d4 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (unique, 0x10000019, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (unique, 0x10000019, 8) | exact |
| 20 | 0x3914d4 | *((unique, 0xe300, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | exact |
| 21 | 0x3914d4 | (unique, 0x10000019, 8) = (register, 0x4058, 8) + (const, 0x24, 8) | (unique, 0x10000019, 8) | (register, 0x4058, 8), (const, 0x24, 8) | exact |
| 22 | 0x3914d4 | (unique, 0x10000049, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000049, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x3914d4 | (unique, 0xe300, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xe300, 8) | (unique, 0x10000051, 8) | inferred |
| 24 | 0x3914d8 | (unique, 0x1d00, 1) = int_less((const, 0x3e, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0x3e, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x3914d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3914f0, 1) |  | (ram, 0x3914f0, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x3914dc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000011, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x10000011, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3914dc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x3914dc | (unique, 0x10000011, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x10000011, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 29 | 0x3914e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 30 | 0x3914e4 | if ((unique, 0x31300, 1)) goto (ram, 0x3914cc, 1) |  | (ram, 0x3914cc, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x3914e4 | (unique, 0x10000031, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000031, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x3914ec | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x3914f0 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x3914f4 | (unique, 0x10000061, 8) = (unique, 0x10000059, 8) + (unique, 0x10000021, 8) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (unique, 0x10000021, 8) | exact |
| 35 | 0x3914f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 36 | 0x3914f4 | (unique, 0x10000021, 8) = (register, 0x4068, 8) + (const, 0x24, 8) | (unique, 0x10000021, 8) | (register, 0x4068, 8), (const, 0x24, 8) | exact |
| 37 | 0x3914f4 | (unique, 0x10000059, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x3914f4 | (unique, 0xbc00, 8) = cast((unique, 0x10000061, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8) | inferred |
| 39 | 0x3914f8 | (unique, 0x10000071, 8) = (unique, 0x10000069, 8) + (const, 0x20, 8) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x20, 8) | exact |
| 40 | 0x3914f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3914f8 | (unique, 0x10000069, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x3914f8 | (unique, 0xc000, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8) | inferred |
| 43 | 0x3914fc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 44 | 0x391500 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x20, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x20, 8) | exact |
| 45 | 0x391500 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 46 | 0x391500 | (unique, 0x10000079, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x391500 | (unique, 0xc000, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8) | inferred |
| 48 | 0x391504 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3914a4\n0x3914ac"]
    BB1["Block 1\n0x3914b0\n0x3914b0"]
    BB2["Block 2\n0x3914b4\n0x3914b4"]
    BB3["Block 3\n0x3914b8\n0x3914bc"]
    BB4["Block 4\n0x3914ec\n0x3914ec"]
    BB5["Block 5\n0x3914c0\n0x3914c8"]
    BB6["Block 6\n0x3914cc\n0x3914d8"]
    BB7["Block 7\n0x3914dc\n0x3914e4"]
    BB8["Block 8\n0x3914f0\n0x391504"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3914a4 | 0x3914ac | 0 | 2 |
| 1 | 0x3914b0 | 0x3914b0 | 1 | 0 |
| 2 | 0x3914b4 | 0x3914b4 | 1 | 2 |
| 3 | 0x3914b8 | 0x3914bc | 1 | 2 |
| 4 | 0x3914ec | 0x3914ec | 2 | 1 |
| 5 | 0x3914c0 | 0x3914c8 | 1 | 1 |
| 6 | 0x3914cc | 0x3914d8 | 2 | 2 |
| 7 | 0x3914dc | 0x3914e4 | 1 | 2 |
| 8 | 0x3914f0 | 0x391504 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3914a4\n0x3914af"]
    BB1["Block 1\n0x3914b0\n0x3914b3"]
    BB2["Block 2\n0x3914b4\n0x3914b7"]
    BB3["Block 3\n0x3914b8\n0x3914bf"]
    BB4["Block 4\n0x3914c0\n0x3914cb"]
    BB5["Block 5\n0x3914cc\n0x3914db"]
    BB6["Block 6\n0x3914dc\n0x3914e7"]
    BB7["Block 7\n0x3914e8\n0x3914eb"]
    BB8["Block 8\n0x3914ec\n0x3914ef"]
    BB9["Block 9\n0x3914f0\n0x391507"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3914a4 | 0x3914af | 3 |
| 1 | 0x3914b0 | 0x3914b3 | 1 |
| 2 | 0x3914b4 | 0x3914b7 | 1 |
| 3 | 0x3914b8 | 0x3914bf | 2 |
| 4 | 0x3914c0 | 0x3914cb | 3 |
| 5 | 0x3914cc | 0x3914db | 4 |
| 6 | 0x3914dc | 0x3914e7 | 3 |
| 7 | 0x3914e8 | 0x3914eb | 1 |
| 8 | 0x3914ec | 0x3914ef | 1 |
| 9 | 0x3914f0 | 0x391507 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_nonconst_ptr | typedef png_structp png_struct * |
| parameter | warning_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bf68` | — | — | DATA | No | Yes |
| `0x869e20` | — | — | INDIRECTION | No | Yes |
| `0x894290` | — | — | DATA | No | Yes |
| `0x3a6dc8` | png_image_write_init | — | PARAM | No | Yes |
| `0x395970` | png_image_read_init | — | PARAM | No | Yes |
