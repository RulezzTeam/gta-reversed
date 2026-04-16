# Function: `png_fixed_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3911d0` |
| **Signature** | `void png_fixed_error(png_const_structrp png_ptr, png_const_charp name)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 26 |
| **Body Range** | `0x3911d0` .. `0x391237` |

## Function Metadata

**Comment:**

pngerror.c:571
DWARF DIE: 16e508
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3911d0
 * Signature: void png_fixed_error(png_const_structrp png_ptr, png_const_charp name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: png_error @ 0x390434 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: ulong | ulong
 * TYPE: char[224] | char[224
 */

/* pngerror.c:571
   DWARF DIE: 16e508
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_fixed_error(png_const_structrp png_ptr,png_const_charp name)

{
  ulong uVar1;
  char local_f0 [224];
  
                    /* Unresolved local var: char[220] msg@[DW_OP_breg31(sp): 0]
                       Unresolved local var: uint iin@[???] */
  builtin_strncpy(local_f0 + 0x10,"flow in ",8);
  builtin_strncpy(local_f0,"fixed point over",0x10);
  if (name == (png_const_charp)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      if (name[uVar1] == '\0') break;
      local_f0[uVar1 + 0x18] = name[uVar1];
      uVar1 = uVar1 + 1;
    } while ((uint)uVar1 < 0xc3);
  }
  local_f0[(uVar1 & 0xffffffff) + 0x18] = '\0';
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,local_f0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3911d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3911ec` | **CALLOTHER** | `(unique, 0x100000b1, 8)` | `(const, 0x10000000, 4), (const, 0x6060ae91003911ec, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x3911ec` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100000c1, 8), (unique, 0x100000b1,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x3911ec` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3911ec` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3911ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3911f0` | **CALLOTHER** | `(unique, 0x100000c9, 8)` | `(const, 0x10000000, 4), (const, 0xf710192b003911f0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x3911f0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100000d1, 8), (unique, 0x100000c9,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x3911f0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3911f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3911f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3911f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3911f4` | **CBRANCH** | `` | `(ram, 0x391230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3911fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x391204` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x391204` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x391204` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x391208` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x391208` | **CBRANCH** | `` | `(ram, 0x39121c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x39120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 20 | `0x39120c` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 21 | `0x39120c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x39120c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x391210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x391214` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (const, 0xc3, 4)` | Unsigned integer less-than (<) |
| 25 | `0x391214` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x391218` | **CBRANCH** | `` | `(ram, 0x391204, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39121c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x391220` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 29 | `0x391228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x391228` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0xab00, 8), (const, 0x18, 8)` | Integer addition |
| 31 | `0x391228` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x391228` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a1, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x39122c` | **CALL** | `` | `(ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 34 | `0x39122c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x39122c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x39122c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x39122c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x391230` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x391234` | **BRANCH** | `` | `(ram, 0x39121c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 93 | 93 | 0 |
| name | (register, 0x4008, 8) | ? | — | 32 | 46 | 14 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 60 | 164 | 104 |
| uVar1 | (register, 0x4040, 8) | ? | — | 77 | 163 | 86 |
| uVar1 | (register, 0x4040, 8) | ? | — | 46 | 213 | 167 |
| uVar1 | (register, 0x4040, 8) | ? | — | 97 | 163 | 66 |
| uVar1 | (register, 0x4040, 8) | ? | — | 35 | 164 | 129 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 178 | 274 | 96 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 178 | 178 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| name | typedef png_const_charp char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x39121c | INT_AND@0x391220 |
| uVar1 | (register, 0x4040, 8) | 0x391204 | PTRADD@0x391204, INT_ADD@0x39120c, INT_ADD@0x391210, MULTIEQUAL@0x39121c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3911d0 | — |
| block_1 | BlockNode | B1 | 0x391230 | — |
| block_2 | BlockNode | B2 | 0x3911f8 | — |
| block_3 | BlockNode | B3 | 0x391204 | — |
| block_4 | BlockNode | B4 | 0x39120c | — |
| block_5 | BlockNode | B5 | 0x39121c | — |
| stmt_0 | StmtNode | assignment | 0x3911d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3911ec | 1 |
| expr_3 | ExprNode | (unique, 0x100000b1, 8) (const, 0x10000000, 4), (const, 0x6060ae91003911ec, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3911ec | 2 |
| expr_5 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8)... | — | — |
| stmt_6 | StmtNode | assignment | 0x3911ec | 3 |
| expr_7 | ExprNode | (unique, 0x100000b9, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3911ec | 4 |
| expr_9 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x10, 4), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x3911ec | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8), (const, 0xec, 4) | — | — |
| stmt_12 | StmtNode | call | 0x3911f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c9, 8) (const, 0x10000000, 4), (const, 0xf710192b003911f0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3911f0 | 7 |
| expr_15 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100000d1, 8), (unique, 0x100000c9, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x3911f0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d1, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3911f0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff18, 8) (const, 0x0, 8), (const, 0x10f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3911f0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8), (const, 0x10f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3911f4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3911f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x391230, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3911fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x391204 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | load | 0x391204 | 15 |
| expr_31 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x391204 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x391208 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x391208 | 18 |
| expr_37 | ExprNode | None (ram, 0x39121c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | store | 0x39120c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x39120c | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x39120c | 21 |
| expr_43 | ExprNode | (unique, 0x10000081, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39120c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8), (unique, 0x10000079, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x391210 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x391214 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (const, 0xc3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x391214 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x391218 | 26 |
| expr_53 | ExprNode | None (ram, 0x391204, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x39121c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_56 | StmtNode | assignment | 0x391220 | 28 |
| expr_57 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_58 | StmtNode | store | 0x391228 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x391228 | 30 |
| expr_61 | ExprNode | (unique, 0x10000099, 8) (unique, 0xab00, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x391228 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a1, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x391228 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a1, 8), (unique, 0x10000099, 8), (const,... | — | — |
| stmt_66 | StmtNode | call | 0x39122c | 33 |
| expr_67 | ExprNode | None (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_68 | StmtNode | return | 0x39122c | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39122c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x39122c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39122c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x391230 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x391234 | 39 |
| expr_79 | ExprNode | None (ram, 0x39121c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3911d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x3911ec | (unique, 0x100000b1, 8) = (const, 0x10000000, 4)((const, 0x6060ae91003911ec, 8)) | (unique, 0x100000b1, 8) | (const, 0x10000000, 4), (const, 0x6060ae91003911ec, 8) | inferred |
| 2 | 0x3911ec | (const, 0x10000004, 4)((unique, 0x100000c1, 8), (unique, 0x100000b1, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x100000c1, 8), (unique, 0x100000b... | inferred |
| 3 | 0x3911ec | (unique, 0x100000b9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x100000b9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 4 | 0x3911ec | (unique, 0x100000c1, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x10, 4), (const, 0x1, 4)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x10, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3911ec | (stack, 0xffffffffffffff20, 8) = indirect((const, 0x0, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8), (const, 0xec, 4) | inferred |
| 6 | 0x3911f0 | (unique, 0x100000c9, 8) = (const, 0x10000000, 4)((const, 0xf710192b003911f0, 8)) | (unique, 0x100000c9, 8) | (const, 0x10000000, 4), (const, 0xf710192b003911f0, 8) | inferred |
| 7 | 0x3911f0 | (const, 0x10000004, 4)((unique, 0x100000d1, 8), (unique, 0x100000c9, 8), (const, 0x10, 4)) |  | (const, 0x10000004, 4), (unique, 0x100000d1, 8), (unique, 0x100000c... | inferred |
| 8 | 0x3911f0 | (unique, 0x100000d1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x100000d1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 9 | 0x3911f0 | (stack, 0xffffffffffffff18, 8) = indirect((const, 0x0, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff18, 8) | (const, 0x0, 8), (const, 0x10f, 4) | inferred |
| 10 | 0x3911f0 | (stack, 0xffffffffffffff10, 8) = indirect((const, 0x0, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8), (const, 0x10f, 4) | inferred |
| 11 | 0x3911f4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3911f4 | if ((unique, 0x31600, 1)) goto (ram, 0x391230, 1) |  | (ram, 0x391230, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3911fc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x391204 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 15 | 0x391204 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x391204 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x391208 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 18 | 0x391208 | if ((unique, 0x31500, 1)) goto (ram, 0x39121c, 1) |  | (ram, 0x39121c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x39120c | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 20 | 0x39120c | (unique, 0x10000079, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 21 | 0x39120c | (unique, 0x10000081, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000081, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 22 | 0x39120c | (unique, 0xe300, 8) = ptradd((unique, 0x10000081, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 23 | 0x391210 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 24 | 0x391214 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (const, 0xc3, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (const, 0xc3, 4) | inferred |
| 25 | 0x391214 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x391218 | if ((register, 0x105, 1)) goto (ram, 0x391204, 1) |  | (ram, 0x391204, 1), (register, 0x105, 1) | inferred |
| 27 | 0x39121c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x391220 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 29 | 0x391228 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x391228 | (unique, 0x10000099, 8) = (unique, 0xab00, 8) + (const, 0x18, 8) | (unique, 0x10000099, 8) | (unique, 0xab00, 8), (const, 0x18, 8) | exact |
| 31 | 0x391228 | (unique, 0x100000a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x100000a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 32 | 0x391228 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000a1, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a1, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 33 | 0x39122c | (ram, 0x390434, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 34 | 0x39122c | return  |  | (const, 0x1, 4) | inferred |
| 35 | 0x39122c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x5d, 4) | inferred |
| 36 | 0x39122c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x5d, 4) | inferred |
| 37 | 0x39122c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x5d, 4) | inferred |
| 38 | 0x391230 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x391234 | branch((ram, 0x39121c, 1)) |  | (ram, 0x39121c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3911d0\n0x3911f4"]
    BB1["Block 1\n0x391230\n0x391234"]
    BB2["Block 2\n0x3911f8\n0x391200"]
    BB3["Block 3\n0x391204\n0x391208"]
    BB4["Block 4\n0x39120c\n0x391218"]
    BB5["Block 5\n0x39121c\n0x39122c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3911d0 | 0x3911f4 | 0 | 2 |
| 1 | 0x391230 | 0x391234 | 1 | 1 |
| 2 | 0x3911f8 | 0x391200 | 1 | 1 |
| 3 | 0x391204 | 0x391208 | 2 | 2 |
| 4 | 0x39120c | 0x391218 | 1 | 2 |
| 5 | 0x39121c | 0x39122c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3911d0\n0x3911f7"]
    BB1["Block 1\n0x3911f8\n0x391203"]
    BB2["Block 2\n0x391204\n0x39120b"]
    BB3["Block 3\n0x39120c\n0x39121b"]
    BB4["Block 4\n0x39121c\n0x39122f"]
    BB5["Block 5\n0x391230\n0x391237"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3911d0 | 0x3911f7 | 10 |
| 1 | 0x3911f8 | 0x391203 | 3 |
| 2 | 0x391204 | 0x39120b | 2 |
| 3 | 0x39120c | 0x39121b | 4 |
| 4 | 0x39121c | 0x39122f | 5 |
| 5 | 0x391230 | 0x391237 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | name | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_fixed_error["png_fixed_error"]
    png_fixed_error_caller["png_fixed_error"]
    png_fixed_error_caller --> png_fixed_error
    None_callee[""]
    png_fixed_error -->|"call"| None_callee
    None_callee[""]
    png_fixed_error -->|"call"| None_callee
    None_callee[""]
    png_fixed_error -->|"call"| None_callee
    None_callee[""]
    png_fixed_error -->|"call"| None_callee
    png_error_callee["png_error"]
    png_fixed_error -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_fixed_error` | `—` | `0x3201a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3911ec` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x3911ec` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3911f0` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x3911f0` | No | No |  |
| `png_error` | `—` | `0x390434` | `0x39122c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941180` | — | — | DATA | No | Yes |
| `0x3201ac` | png_fixed_error | — | COMPUTED_CALL | Yes | Yes |
| `0x869de8` | — | — | INDIRECTION | No | Yes |
| `0x8941b8` | — | — | DATA | No | Yes |
