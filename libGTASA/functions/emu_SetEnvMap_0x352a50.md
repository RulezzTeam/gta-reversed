# Function: `emu_SetEnvMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352a50` |
| **Signature** | `void emu_SetEnvMap(void * texture, float coefficient, int mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x352a50` .. `0x352b07` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:25
DWARF DIE: 5bb1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352a50
 * Signature: void emu_SetEnvMap(void * texture, float coefficient, int mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* ImplEnvMap.cpp:25
   DWARF DIE: 5bb1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_SetEnvMap(void *texture,float coefficient,int mode)

{
  uint uVar1;
  float fVar2;
  
                    /* Unresolved local var: RQTexture * tex@[???] */
  if (mode == 0) {
    uVar1 = 0x40;
  }
  else {
    if (mode != 1) goto LAB_00352ac0;
    if (coefficient != 0.0) {
                    /* Begin: inline float RQMin<float>(float a, float b) */
                    /* Begin: inline float RQMax<float>(float a, float b) */
      fVar2 = (float)NEON_fminnm(coefficient,0x3ea3d70a);
      if (fVar2 <= 0.01) {
        fVar2 = 0.01;
      }
      coefficient = fVar2 * 1.4;
    }
    uVar1 = 0x1000000;
  }
  curShaderStateFlags = curShaderStateFlags | uVar1;
LAB_00352ac0:
  (**(code **)(*(long *)texture + 0x30))(texture,1);
  (**(code **)(*(long *)texture + 0x18))(texture,0,0);
  envMapCoefficient = coefficient;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352a68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x352a68` | **CBRANCH** | `` | `(ram, 0x352aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x352a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3 | `0x352a70` | **CBRANCH** | `` | `(ram, 0x352ac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x352a74` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 5 | `0x352a78` | **CBRANCH** | `` | `(ram, 0x352aa0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 6 | `0x352a8c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 7 | `0x352a94` | **CALLOTHER** | `(unique, 0x1000002c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea3d70a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x352a94` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| 9 | `0x352a98` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 10 | `0x352a98` | **CBRANCH** | `` | `(ram, 0x352a9c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x352a98` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x352a98` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 13 | `0x352a9c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 14 | `0x352a9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x352aa0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x352aa0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| 17 | `0x352aa4` | **BRANCH** | `` | `(ram, 0x352aac, 1)` | Unconditional jump to target address |
| 18 | `0x352aa8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 19 | `0x352aac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x352aac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x352ab8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0x9944a8, 4), (register, 0x4040, 4)` | Bitwise OR |
| 22 | `0x352ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 23 | `0x352ac0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x352ac0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x352ac0` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x352acc` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 27 | `0x352acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x352acc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 29 | `0x352ad0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x352ad0` | **INDIRECT** | `(ram, 0x9521b0, 4)` | `(ram, 0x9521b0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x352ad0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x352ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 33 | `0x352ad4` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x352ae4` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 35 | `0x352ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x352ae4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 37 | `0x352ae8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 38 | `0x352ae8` | **INDIRECT** | `(ram, 0x9521b0, 4)` | `(ram, 0x9521b0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x352ae8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x352afc` | **COPY** | `(ram, 0x9521b0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 41 | `0x352b04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x352b04` | **COPY** | `(ram, 0x9521b0, 4)` | `(ram, 0x9521b0, 4)` | Direct copy/assignment of a value |
| 43 | `0x352b04` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 108 | 391 | 283 |
| coefficient | (register, 0x5000, 4) | ? | — | 70 | 360 | 290 |
| coefficient | (register, 0x5100, 4) | ? | — | 133 | 360 | 227 |
| coefficient | (register, 0x5100, 4) | ? | — | 359 | 360 | 1 |
| coefficient | (register, 0x5100, 4) | ? | — | 358 | 359 | 1 |
| coefficient | (register, 0x5100, 4) | ? | — | 83 | 358 | 275 |
| mode | (register, 0x4008, 4) | ? | — | 21 | 28 | 7 |
| fVar2 | (unique, 0x10000024, 4) | ? | — | 244 | 386 | 142 |
| fVar2 | (unique, 0x10000028, 4) | ? | — | 244 | 387 | 143 |
| fVar2 | (register, 0x5000, 4) | ? | — | 83 | 244 | 161 |
| fVar2 | (register, 0x5000, 4) | ? | — | 76 | 388 | 312 |
| uVar1 | (register, 0x4040, 4) | ? | — | 96 | 367 | 271 |
| uVar1 | (register, 0x4040, 4) | ? | — | 365 | 367 | 2 |
| uVar1 | (register, 0x4040, 4) | ? | — | 366 | 367 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | void * | 1 |
| coefficient | float | 5 |
| mode | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| coefficient | (register, 0x5100, 4) | 0x352ac0 | COPY@0x352afc |
| coefficient | (register, 0x5100, 4) | 0x352aac | MULTIEQUAL@0x352ac0 |
| coefficient | (register, 0x5100, 4) | 0x352aa0 | MULTIEQUAL@0x352aac |
| fVar2 | (register, 0x5000, 4) | 0x352a9c | FLOAT_MULT@0x352a9c |
| uVar1 | (register, 0x4040, 4) | 0x352aac | INT_OR@0x352ab8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352a50 | — |
| block_1 | BlockNode | B1 | 0x352aa8 | — |
| block_2 | BlockNode | B2 | 0x352a6c | — |
| block_3 | BlockNode | B3 | 0x352a74 | — |
| block_4 | BlockNode | B4 | 0x352a7c | — |
| block_5 | BlockNode | B5 | 0x352a98 | — |
| block_6 | BlockNode | B6 | 0x352a9c | — |
| block_7 | BlockNode | B7 | 0x352aa0 | — |
| block_8 | BlockNode | B8 | 0x352aac | — |
| block_9 | BlockNode | B9 | 0x352ac0 | — |
| stmt_0 | StmtNode | assignment | 0x352a68 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x352a68 | 1 |
| expr_3 | ExprNode | None (ram, 0x352aa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x352a6c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x352a70 | 3 |
| expr_7 | ExprNode | None (ram, 0x352ac0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x352a74 | 4 |
| expr_9 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x352a78 | 5 |
| expr_11 | ExprNode | None (ram, 0x352aa0, 1), (register, 0x101, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x352a8c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_14 | StmtNode | call | 0x352a94 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e... | — | — |
| stmt_16 | StmtNode | assignment | 0x352a94 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x352a98 | 9 |
| expr_19 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x352a98 | 10 |
| expr_21 | ExprNode | None (ram, 0x352a9c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x352a98 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x352a98 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x352a9c | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x352a9c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x10000024, 4), (unique, 0x10000028, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x352aa0 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x352aa0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0x1000000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x352aa4 | 17 |
| expr_35 | ExprNode | None (ram, 0x352aac, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x352aa8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x352aac | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x352aac | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x352ab8 | 21 |
| expr_43 | ExprNode | (unique, 0x5a100, 4) (ram, 0x9944a8, 4), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | load | 0x352ac0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x352ac0 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x352ac0 | 24 |
| expr_49 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (unique, 0x5a100, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x352ac0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x352acc | 26 |
| expr_53 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | load | 0x352acc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x352acc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8) | — | — |
| stmt_58 | StmtNode | call | 0x352ad0 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x352ad0 | 30 |
| expr_61 | ExprNode | (ram, 0x9521b0, 4) (ram, 0x9521b0, 4), (const, 0x6c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x352ad0 | 31 |
| expr_63 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | load | 0x352ad4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x352ad4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x352ae4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x352ae4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x352ae4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8) | — | — |
| stmt_74 | StmtNode | call | 0x352ae8 | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x352ae8 | 38 |
| expr_77 | ExprNode | (ram, 0x9521b0, 4) (ram, 0x9521b0, 4), (const, 0x78, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x352ae8 | 39 |
| expr_79 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x78, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x352afc | 40 |
| expr_81 | ExprNode | (ram, 0x9521b0, 4) (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | return | 0x352b04 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x352b04 | 42 |
| expr_85 | ExprNode | (ram, 0x9521b0, 4) (ram, 0x9521b0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x352b04 | 43 |
| expr_87 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352a68 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x352a68 | if ((unique, 0x31500, 1)) goto (ram, 0x352aa8, 1) |  | (ram, 0x352aa8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x352a6c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x352a70 | if ((register, 0x108, 1)) goto (ram, 0x352ac0, 1) |  | (ram, 0x352ac0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x352a74 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x352a78 | if ((register, 0x101, 1)) goto (ram, 0x352aa0, 1) |  | (ram, 0x352aa0, 1), (register, 0x101, 1) | inferred |
| 6 | 0x352a8c | (register, 0x5020, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (const, 0x3c23d70a, 4) | inferred |
| 7 | 0x352a94 | (unique, 0x1000002c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea3d70a, 4)) | (unique, 0x1000002c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea3d70a, 4) | inferred |
| 8 | 0x352a94 | (register, 0x5000, 4) = cast((unique, 0x1000002c, 4)) | (register, 0x5000, 4) | (unique, 0x1000002c, 4) | inferred |
| 9 | 0x352a98 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 10 | 0x352a98 | if ((unique, 0x177b00, 1)) goto (ram, 0x352a9c, 1) |  | (ram, 0x352a9c, 1), (unique, 0x177b00, 1) | inferred |
| 11 | 0x352a98 | (unique, 0x10000024, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000024, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x352a98 | (unique, 0x10000028, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000028, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x352a9c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3fb33333, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3fb33333, 4) | inferred |
| 14 | 0x352a9c | (register, 0x5000, 4) = phi((unique, 0x10000024, 4), (unique, 0x10000028, 4)) | (register, 0x5000, 4) | (unique, 0x10000024, 4), (unique, 0x10000028, 4) | inferred |
| 15 | 0x352aa0 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 16 | 0x352aa0 | (register, 0x4040, 4) = copy((const, 0x1000000, 4)) | (register, 0x4040, 4) | (const, 0x1000000, 4) | inferred |
| 17 | 0x352aa4 | branch((ram, 0x352aac, 1)) |  | (ram, 0x352aac, 1) | inferred |
| 18 | 0x352aa8 | (register, 0x4040, 4) = copy((const, 0x40, 4)) | (register, 0x4040, 4) | (const, 0x40, 4) | inferred |
| 19 | 0x352aac | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x352aac | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x352ab8 | (unique, 0x5a100, 4) = int_or((ram, 0x9944a8, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (ram, 0x9944a8, 4), (register, 0x4040, 4) | inferred |
| 22 | 0x352ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 23 | 0x352ac0 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 24 | 0x352ac0 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (unique, 0x5a100, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (unique, 0x5a100, 4) | inferred |
| 25 | 0x352ac0 | (unique, 0x10000030, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x352acc | (unique, 0x10000038, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 27 | 0x352acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x352acc | (unique, 0xc200, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8) | inferred |
| 29 | 0x352ad0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 30 | 0x352ad0 | (ram, 0x9521b0, 4) = indirect((ram, 0x9521b0, 4), (const, 0x6c, 4)) | (ram, 0x9521b0, 4) | (ram, 0x9521b0, 4), (const, 0x6c, 4) | inferred |
| 31 | 0x352ad0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x6c, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x6c, 4) | inferred |
| 32 | 0x352ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 33 | 0x352ad4 | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x352ae4 | (unique, 0x10000048, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 35 | 0x352ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x352ae4 | (unique, 0xc200, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8) | inferred |
| 37 | 0x352ae8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 38 | 0x352ae8 | (ram, 0x9521b0, 4) = indirect((ram, 0x9521b0, 4), (const, 0x78, 4)) | (ram, 0x9521b0, 4) | (ram, 0x9521b0, 4), (const, 0x78, 4) | inferred |
| 39 | 0x352ae8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x78, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x78, 4) | inferred |
| 40 | 0x352afc | (ram, 0x9521b0, 4) = copy((register, 0x5100, 4)) | (ram, 0x9521b0, 4) | (register, 0x5100, 4) | inferred |
| 41 | 0x352b04 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x352b04 | (ram, 0x9521b0, 4) = copy((ram, 0x9521b0, 4)) | (ram, 0x9521b0, 4) | (ram, 0x9521b0, 4) | inferred |
| 43 | 0x352b04 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x352a50\n0x352a68"]
    BB1["Block 1\n0x352aa8\n0x352aa8"]
    BB2["Block 2\n0x352a6c\n0x352a70"]
    BB3["Block 3\n0x352a74\n0x352a78"]
    BB4["Block 4\n0x352a7c\n0x352a98"]
    BB5["Block 5\n0x352a98\n0x352a98"]
    BB6["Block 6\n0x352a9c\n0x352a9c"]
    BB7["Block 7\n0x352aa0\n0x352aa4"]
    BB8["Block 8\n0x352aac\n0x352abc"]
    BB9["Block 9\n0x352ac0\n0x352b04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352a50 | 0x352a68 | 0 | 2 |
| 1 | 0x352aa8 | 0x352aa8 | 1 | 1 |
| 2 | 0x352a6c | 0x352a70 | 1 | 2 |
| 3 | 0x352a74 | 0x352a78 | 1 | 2 |
| 4 | 0x352a7c | 0x352a98 | 1 | 2 |
| 5 | 0x352a98 | 0x352a98 | 1 | 1 |
| 6 | 0x352a9c | 0x352a9c | 2 | 1 |
| 7 | 0x352aa0 | 0x352aa4 | 2 | 1 |
| 8 | 0x352aac | 0x352abc | 2 | 1 |
| 9 | 0x352ac0 | 0x352b04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x352a50\n0x352a6b"]
    BB1["Block 1\n0x352a6c\n0x352a73"]
    BB2["Block 2\n0x352a74\n0x352a7b"]
    BB3["Block 3\n0x352a7c\n0x352a9f"]
    BB4["Block 4\n0x352aa0\n0x352aa7"]
    BB5["Block 5\n0x352aa8\n0x352aab"]
    BB6["Block 6\n0x352aac\n0x352abf"]
    BB7["Block 7\n0x352ac0\n0x352b07"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352a50 | 0x352a6b | 7 |
| 1 | 0x352a6c | 0x352a73 | 2 |
| 2 | 0x352a74 | 0x352a7b | 2 |
| 3 | 0x352a7c | 0x352a9f | 9 |
| 4 | 0x352aa0 | 0x352aa7 | 2 |
| 5 | 0x352aa8 | 0x352aab | 1 |
| 6 | 0x352aac | 0x352abf | 5 |
| 7 | 0x352ac0 | 0x352b07 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | void * |
| parameter | coefficient | float |
| parameter | mode | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetEnvMap["emu_SetEnvMap"]
    emu_SetEnvMap_caller["emu_SetEnvMap"]
    emu_SetEnvMap_caller --> emu_SetEnvMap
    None_callee[""]
    emu_SetEnvMap -->|"call"| None_callee
    None_callee[""]
    emu_SetEnvMap --->|"indirect"| None_callee
    None_callee[""]
    emu_SetEnvMap --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetEnvMap` | `—` | `0x329d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x352a94` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x352ad0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x352ae8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f70` | — | — | DATA | No | Yes |
| `0x329d8c` | emu_SetEnvMap | — | COMPUTED_CALL | Yes | Yes |
| `0x867898` | — | — | INDIRECTION | No | Yes |
| `0x88ae70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_SetEnvMap | — | WRITE | Yes | Yes |
