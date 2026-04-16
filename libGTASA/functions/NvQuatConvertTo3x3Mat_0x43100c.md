# Function: `NvQuatConvertTo3x3Mat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43100c` |
| **Signature** | `void NvQuatConvertTo3x3Mat(GLfloat[3] * r, GLfloat * q)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x43100c` .. `0x431087` |

## Function Metadata

**Comment:**

nv_quat.cpp:30
DWARF DIE: 24cdab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43100c
 * Signature: void NvQuatConvertTo3x3Mat(GLfloat[3] * r, GLfloat * q)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: GLfloat[3] * | GLfloat[3
 * TYPE: GLfloat * | GLfloat
 */

/* nv_quat.cpp:30
   DWARF DIE: 24cdab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvQuatConvertTo3x3Mat(GLfloat (*r) [3],GLfloat *q)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: GLfloat y2@[???]
                       Unresolved local var: GLfloat x2@[???]
                       Unresolved local var: GLfloat z2@[???]
                       Unresolved local var: GLfloat ySq2@[???]
                       Unresolved local var: GLfloat zSq2@[???]
                       Unresolved local var: GLfloat xy2@[???]
                       Unresolved local var: GLfloat xz2@[???]
                       Unresolved local var: GLfloat xw2@[???]
                       Unresolved local var: GLfloat yz2@[???]
                       Unresolved local var: GLfloat yw2@[???]
                       Unresolved local var: GLfloat zw2@[???]
                       Unresolved local var: GLfloat xSq2@[???] */
  fVar1 = *q;
  fVar2 = q[1];
  fVar3 = q[2];
  fVar4 = q[3];
  fVar7 = fVar2 + fVar2;
  fVar6 = fVar1 + fVar1;
  fVar8 = fVar3 * (fVar3 + fVar3);
  fVar5 = (fVar3 + fVar3) * fVar4;
  fVar1 = 1.0 - fVar6 * fVar1;
  (*r)[2] = fVar6 * fVar3 + fVar7 * fVar4;
  r[1][0] = fVar6 * fVar2 + fVar5;
  r[1][1] = fVar1 - fVar8;
  r[1][2] = fVar7 * fVar3 - fVar6 * fVar4;
  r[2][0] = fVar6 * fVar3 - fVar7 * fVar4;
  r[2][1] = fVar7 * fVar3 + fVar6 * fVar4;
  (*r)[0] = (1.0 - fVar2 * fVar7) - fVar8;
  (*r)[1] = fVar6 * fVar2 - fVar5;
  r[2][2] = fVar1 - fVar2 * fVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43100c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x43100c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x43100c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x431010` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x431010` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x431010` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x431010` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x431018` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 8 | `0x43101c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 9 | `0x431020` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 10 | `0x431024` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 11 | `0x431028` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 12 | `0x43102c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x431030` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 14 | `0x431034` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 15 | `0x431038` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x43103c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 17 | `0x431040` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 18 | `0x431044` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x431044` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 20 | `0x431048` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 21 | `0x43104c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 22 | `0x431050` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 23 | `0x431054` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 24 | `0x431058` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 25 | `0x43105c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 26 | `0x431060` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 27 | `0x431064` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point addition |
| 28 | `0x431068` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 29 | `0x43106c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 30 | `0x431070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 31 | `0x431070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x431070` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x431070` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x431070` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x431070` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x431074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 37 | `0x431074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 38 | `0x431074` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x431074` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x431074` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x431074` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x431074` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x431074` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x431078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 45 | `0x431078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 46 | `0x431078` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x431078` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x431078` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x431078` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x431078` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x43107c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5080, 4)` | Store value to memory address |
| 52 | `0x43107c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 53 | `0x43107c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43107c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x43107c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x431080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x431080` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x431080` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x431080` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x431084` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5220, 4) | ? | — | 49 | 131 | 82 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 29 | 74 | 45 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 34 | 84 | 50 |
| fVar5 | (register, 0x5060, 4) | ? | — | 79 | 101 | 22 |
| fVar4 | (register, 0x5060, 4) | ? | — | 19 | 79 | 60 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 69 | 56 |
| r | (register, 0x4000, 8) | ? | — | 159 | 177 | 18 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 54 | 47 |
| q | (register, 0x4008, 8) | ? | — | 1 | 158 | 157 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 84 | 83 |
| fVar1 | (register, 0x5000, 4) | ? | — | 85 | 126 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[3] * | 1 |
| q | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 50

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43100c | — |
| stmt_0 | StmtNode | load | 0x43100c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x43100c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43100c | 2 |
| expr_5 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x431010 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x431010 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x431010 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x431010 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x431018 | 7 |
| expr_15 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43101c | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x431020 | 9 |
| expr_19 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x431024 | 10 |
| expr_21 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x431028 | 11 |
| expr_23 | ExprNode | (register, 0x5220, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43102c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x431030 | 13 |
| expr_27 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x431034 | 14 |
| expr_29 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x431038 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43103c | 16 |
| expr_33 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x431040 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x431044 | 18 |
| expr_37 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x431044 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x431048 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43104c | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x431050 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x431054 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x431058 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43105c | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431060 | 26 |
| expr_53 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x5260, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x431064 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5260, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x431068 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43106c | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_60 | StmtNode | store | 0x431070 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x431070 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x431070 | 32 |
| expr_65 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x431070 | 33 |
| expr_67 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x431070 | 34 |
| expr_69 | ExprNode | (unique, 0x10000030, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x431070 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x431074 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | store | 0x431074 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x431074 | 38 |
| expr_77 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x431074 | 39 |
| expr_79 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x431074 | 40 |
| expr_81 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x431074 | 41 |
| expr_83 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x431074 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x431074 | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x431078 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x50c0, 4) | — | — |
| stmt_90 | StmtNode | store | 0x431078 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x431078 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x431078 | 47 |
| expr_95 | ExprNode | (unique, 0x10000070, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x431078 | 48 |
| expr_97 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x431078 | 49 |
| expr_99 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x431078 | 50 |
| expr_101 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x43107c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | store | 0x43107c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43107c | 53 |
| expr_107 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43107c | 54 |
| expr_109 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43107c | 55 |
| expr_111 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x431080 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x431080 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x431080 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x431080 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | return | 0x431084 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43100c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x43100c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x43100c | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x431010 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x431010 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x431010 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x431010 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 7 | 0x431018 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x43101c | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x431020 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x431024 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 11 | 0x431028 | (register, 0x5220, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 12 | 0x43102c | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x431030 | (register, 0x5240, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x431034 | (register, 0x5260, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x431038 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x43103c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x431040 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x431044 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x431044 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 20 | 0x431048 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 21 | 0x43104c | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x431050 | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 23 | 0x431054 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 24 | 0x431058 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 25 | 0x43105c | (register, 0x50c0, 4) = float_sub((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 26 | 0x431060 | (register, 0x5240, 4) = float_sub((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 27 | 0x431064 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 28 | 0x431068 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 29 | 0x43106c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 30 | 0x431070 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 31 | 0x431070 | *((unique, 0x10000030, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5020, 4) | exact |
| 32 | 0x431070 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x431070 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 34 | 0x431070 | (unique, 0x10000030, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x431070 | (unique, 0xef00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x431074 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 37 | 0x431074 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 38 | 0x431074 | (unique, 0x10000038, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 39 | 0x431074 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 40 | 0x431074 | (unique, 0x10000050, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 41 | 0x431074 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 42 | 0x431074 | (unique, 0xef00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x431074 | (unique, 0x282500, 8) = ptradd((unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 44 | 0x431078 | *((unique, 0x10000070, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x50c0, 4) | exact |
| 45 | 0x431078 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 46 | 0x431078 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 47 | 0x431078 | (unique, 0x10000070, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x431078 | (unique, 0x10000078, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 49 | 0x431078 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 50 | 0x431078 | (unique, 0x282500, 8) = ptradd((unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x43107c | *((unique, 0x10000090, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5080, 4) | exact |
| 52 | 0x43107c | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 53 | 0x43107c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x43107c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x43107c | (unique, 0x282500, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 56 | 0x431080 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 57 | 0x431080 | (unique, 0x100000a8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 58 | 0x431080 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x431080 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 60 | 0x431084 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43100c\n0x431084"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43100c | 0x431084 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43100c\n0x431087"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43100c | 0x431087 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[3] * |
| parameter | q | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dac8` | — | — | INDIRECTION | No | Yes |
| `0x8a3db0` | — | — | DATA | No | Yes |
