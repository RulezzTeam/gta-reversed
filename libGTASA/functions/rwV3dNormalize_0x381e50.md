# Function: `_rwV3dNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381e50` |
| **Signature** | `RwReal _rwV3dNormalize(RwV3d * out, RwV3d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x381e50` .. `0x381ef3` |

## Function Metadata

**Comment:**

bavector.cpp:555
DWARF DIE: 140ffa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381e50
 * Signature: RwReal _rwV3dNormalize(RwV3d * out, RwV3d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 */

/* bavector.cpp:555
   DWARF DIE: 140ffa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal _rwV3dNormalize(RwV3d *out,RwV3d *in)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: RwReal recip@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: RwReal length2@[???] */
  fVar3 = in->x;
  fVar2 = in->y * in->y + fVar3 * fVar3 + in->z * in->z;
                    /* Begin: inline RwReal _rwInvSqrt(RwReal num)
                       Unresolved local var: RwSplitBits result@[???] */
  if (fVar2 == 0.0) {
    fVar2 = 0.0;
  }
  else {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwSplitBits * InvSqrtTab@[???] */
    uVar1 = (int)fVar2 + 0x800;
    fVar2 = (float)(((uVar1 >> 1 ^ 0xffffffff) & 0x3fc00000) +
                   *(int *)(*(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 8) +
                           (((ulong)uVar1 & 0xfff000) >> 10)));
  }
  out->x = fVar2 * fVar3;
  out->y = fVar2 * in->y;
  out->z = fVar2 * in->z;
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381e54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x381e54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x381e54` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x381e54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x381e58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x381e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x381e5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x381e60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 8 | `0x381e60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 9 | `0x381e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 10 | `0x381e64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x381e70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x381e70` | **CBRANCH** | `` | `(ram, 0x381ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x381e80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x381e90` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000020, 8)` | Integer addition |
| 15 | `0x381e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x381e90` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x381e90` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x381e90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 19 | `0x381e98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000060, 4), (const, 0x800, 4)` | Integer addition |
| 20 | `0x381e98` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 21 | `0x381ea0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x381ea4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 23 | `0x381ea8` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 24 | `0x381eac` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 25 | `0x381eac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x381eac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 27 | `0x381eb4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x381eb4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 29 | `0x381eb4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 30 | `0x381eb8` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x2b900, 4), (unique, 0x49a00, 4)` | Integer addition |
| 31 | `0x381eb8` | **CAST** | `(unique, 0x23d00, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| 32 | `0x381ec4` | **BRANCH** | `` | `(ram, 0x381ecc, 1)` | Unconditional jump to target address |
| 33 | `0x381ec8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x381ecc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x381ecc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x381ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5020, 4)` | Store value to memory address |
| 37 | `0x381ed0` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x381ed0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x381ed0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x381ed4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x381ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x381ed8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x381edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x381edc` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x381edc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x381edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x381ee0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x381ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x381ee4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x381ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x381ee8` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x381ee8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x381ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x381ef0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 55 | `0x381ef0` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 56 | `0x381ef0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 2 | 102 | 100 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 62 | 82 | 20 |
| fVar2 | (unique, 0x23d00, 4) | ? | — | 191 | 227 | 36 |
| fVar2 | (register, 0x5000, 4) | ? | — | 27 | 225 | 198 |
| fVar2 | (register, 0x5000, 4) | ? | — | 102 | 191 | 89 |
| fVar2 | (register, 0x5000, 4) | ? | — | 145 | 191 | 46 |
| out | (register, 0x4000, 8) | ? | — | 218 | 222 | 4 |
| in | (register, 0x4008, 8) | ? | — | 214 | 221 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | RwV3d * | 1 |
| in | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x381ecc | FLOAT_MULT@0x381ecc, FLOAT_MULT@0x381ed8, FLOAT_MULT@0x381ee4, RETURN@0x381ef0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381e50 | — |
| block_1 | BlockNode | B1 | 0x381ec8 | — |
| block_2 | BlockNode | B2 | 0x381e74 | — |
| block_3 | BlockNode | B3 | 0x381ecc | — |
| stmt_0 | StmtNode | load | 0x381e54 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x381e54 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381e54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x381e54 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x381e58 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x381e58 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381e5c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x381e60 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x381e60 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x381e64 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x381e64 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x381e70 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x381e70 | 12 |
| expr_25 | ExprNode | None (ram, 0x381ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x381e80 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x381e90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (unique, 0x10000020, 8) | — | — |
| stmt_30 | StmtNode | load | 0x381e90 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x381e90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000020, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x381e90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x381e90 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x381e98 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000060, 4), (const, 0x800, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x381e98 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x381ea0 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x381ea4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x381ea8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x381eac | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | load | 0x381eac | 25 |
| expr_51 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x381eac | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x381eb4 | 27 |
| expr_55 | ExprNode | (unique, 0x7f00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x381eb4 | 28 |
| expr_57 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x381eb4 | 29 |
| expr_59 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x381eb8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x2b900, 4), (unique, 0x49a00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x381eb8 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x381ec4 | 32 |
| expr_65 | ExprNode | None (ram, 0x381ecc, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x381ec8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x381ecc | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x381ecc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | store | 0x381ed0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x381ed0 | 37 |
| expr_75 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x6c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x381ed0 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x381ed0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x381ed4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x381ed4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x381ed8 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | store | 0x381edc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x381edc | 44 |
| expr_89 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x79, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x381edc | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x381edc | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x381ee0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x381ee0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x381ee4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | store | 0x381ee8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x381ee8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x86, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x381ee8 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x381ee8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | return | 0x381ef0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x381ef0 | 55 |
| expr_111 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x381ef0 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381e54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x381e54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x381e54 | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x381e54 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x381e58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x381e58 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x381e5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x381e60 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x381e60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 9 | 0x381e64 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x381e64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x381e70 | (unique, 0x31500, 1) = int_equal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x381e70 | if ((unique, 0x31500, 1)) goto (ram, 0x381ec8, 1) |  | (ram, 0x381ec8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x381e80 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 14 | 0x381e90 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (unique, 0x10000020, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (unique, 0x10000020, 8) | exact |
| 15 | 0x381e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x381e90 | (unique, 0x10000020, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000020, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 17 | 0x381e90 | (unique, 0x10000050, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000050, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x381e90 | (unique, 0xc200, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8) | inferred |
| 19 | 0x381e98 | (unique, 0x22f00, 4) = (unique, 0x10000060, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x10000060, 4), (const, 0x800, 4) | exact |
| 20 | 0x381e98 | (unique, 0x10000060, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000060, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x381ea0 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 22 | 0x381ea4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 23 | 0x381ea8 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 24 | 0x381eac | (unique, 0x10000064, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 25 | 0x381eac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x381eac | (unique, 0xe300, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8) | inferred |
| 27 | 0x381eb4 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 28 | 0x381eb4 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 29 | 0x381eb4 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | inferred |
| 30 | 0x381eb8 | (unique, 0x1000006c, 4) = (unique, 0x2b900, 4) + (unique, 0x49a00, 4) | (unique, 0x1000006c, 4) | (unique, 0x2b900, 4), (unique, 0x49a00, 4) | exact |
| 31 | 0x381eb8 | (unique, 0x23d00, 4) = cast((unique, 0x1000006c, 4)) | (unique, 0x23d00, 4) | (unique, 0x1000006c, 4) | inferred |
| 32 | 0x381ec4 | branch((ram, 0x381ecc, 1)) |  | (ram, 0x381ecc, 1) | inferred |
| 33 | 0x381ec8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x381ecc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x381ecc | (register, 0x5000, 4) = phi((unique, 0x23d00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x381ed0 | *((unique, 0x10000028, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5020, 4) | exact |
| 37 | 0x381ed0 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x6c, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x6c, 4) | inferred |
| 38 | 0x381ed0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 39 | 0x381ed0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x381ed4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x381ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 42 | 0x381ed8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x381edc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 44 | 0x381edc | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x79, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x79, 4) | inferred |
| 45 | 0x381edc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 46 | 0x381edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x381ee0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x381ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 49 | 0x381ee4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x381ee8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 51 | 0x381ee8 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x86, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x86, 4) | inferred |
| 52 | 0x381ee8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 53 | 0x381ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x381ef0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 55 | 0x381ef0 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 56 | 0x381ef0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4 | local_4 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x381e50\n0x381e70"]
    BB1["Block 1\n0x381ec8\n0x381ec8"]
    BB2["Block 2\n0x381e74\n0x381ec4"]
    BB3["Block 3\n0x381ecc\n0x381ef0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381e50 | 0x381e70 | 0 | 2 |
| 1 | 0x381ec8 | 0x381ec8 | 1 | 1 |
| 2 | 0x381e74 | 0x381ec4 | 1 | 1 |
| 3 | 0x381ecc | 0x381ef0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x381e50\n0x381e73"]
    BB1["Block 1\n0x381e74\n0x381ec7"]
    BB2["Block 2\n0x381ec8\n0x381ecb"]
    BB3["Block 3\n0x381ecc\n0x381ef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381e50 | 0x381e73 | 9 |
| 1 | 0x381e74 | 0x381ec7 | 21 |
| 2 | 0x381ec8 | 0x381ecb | 1 |
| 3 | 0x381ecc | 0x381ef3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out | RwV3d * |
| parameter | in | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _rwV3dNormalize["_rwV3dNormalize"]
    _rwV3dNormalize_caller["_rwV3dNormalize"]
    _rwV3dNormalize_caller --> _rwV3dNormalize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwV3dNormalize` | `—` | `0x319e40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfd0` | — | — | DATA | No | Yes |
| `0x319e4c` | _rwV3dNormalize | — | COMPUTED_CALL | Yes | Yes |
| `0x869698` | — | — | INDIRECTION | No | Yes |
| `0x892368` | — | — | DATA | No | Yes |
