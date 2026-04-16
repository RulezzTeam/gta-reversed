# Function: `NvQuatMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4312f4` |
| **Signature** | `void NvQuatMult(GLfloat * r, GLfloat * q1, GLfloat * q2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4312f4` .. `0x43134f` |

## Function Metadata

**Comment:**

nv_quat.cpp:147
DWARF DIE: 24d2c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4312f4
 * Signature: void NvQuatMult(GLfloat * r, GLfloat * q1, GLfloat * q2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: GLfloat * | GLfloat
 */

/* nv_quat.cpp:147
   DWARF DIE: 24d2c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvQuatMult(GLfloat *r,GLfloat *q1,GLfloat *q2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: GLfloat q2x@[???]
                       Unresolved local var: GLfloat q2y@[???]
                       Unresolved local var: GLfloat q1z@[???]
                       Unresolved local var: GLfloat q1x@[???]
                       Unresolved local var: GLfloat q1y@[???]
                       Unresolved local var: GLfloat q2z@[???]
                       Unresolved local var: GLfloat q1w@[???]
                       Unresolved local var: GLfloat q2w@[???] */
  fVar3 = *q2;
  fVar4 = q2[1];
  fVar5 = q1[2];
  fVar7 = q1[3];
  fVar1 = *q1;
  fVar2 = q1[1];
  fVar6 = q2[2];
  fVar8 = q2[3];
  *r = (fVar2 * fVar6 - fVar5 * fVar4) + fVar3 * fVar7 + fVar8 * fVar1;
  r[1] = (fVar5 * fVar3 - fVar1 * fVar6) + fVar4 * fVar7 + fVar8 * fVar2;
  r[2] = (fVar1 * fVar4 - fVar2 * fVar3) + fVar6 * fVar7 + fVar8 * fVar5;
  r[3] = ((fVar7 * fVar8 - fVar1 * fVar3) - fVar4 * fVar2) - fVar6 * fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4312f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x4312f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4312f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4312f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x4312f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x4312f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4312f8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4312fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x4312fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x4312fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x431300` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x431300` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x431300` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x431300` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x431304` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 15 | `0x431308` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x43130c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 17 | `0x431310` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 18 | `0x431310` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 19 | `0x431314` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x431314` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 21 | `0x431318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 22 | `0x431318` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x43131c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 24 | `0x431320` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x431320` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 26 | `0x431324` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 27 | `0x431324` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 28 | `0x431328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 29 | `0x431328` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x43132c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 31 | `0x43132c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x431330` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x431330` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 34 | `0x431334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x431334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x431338` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 37 | `0x431338` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x43133c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 39 | `0x43133c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x431340` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 41 | `0x431340` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 42 | `0x431344` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x431344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x431344` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x431348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 46 | `0x431348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 47 | `0x431348` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x431348` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x43134c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5040, 4) | ? | — | 1 | 77 | 76 |
| fVar4 | (register, 0x5060, 4) | ? | — | 7 | 98 | 91 |
| fVar1 | (register, 0x5000, 4) | ? | — | 25 | 100 | 75 |
| fVar2 | (register, 0x5020, 4) | ? | — | 31 | 102 | 71 |
| r | (register, 0x4000, 8) | ? | — | 109 | 126 | 17 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 19 | 96 | 77 |
| q1 | (register, 0x4008, 8) | ? | — | 25 | 121 | 96 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 43 | 104 | 61 |
| q2 | (register, 0x4010, 8) | ? | — | 1 | 123 | 122 |
| fVar5 | (register, 0x5080, 4) | ? | — | 13 | 106 | 93 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 37 | 106 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat * | 1 |
| q1 | GLfloat * | 1 |
| q2 | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 52

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4312f4 | — |
| stmt_0 | StmtNode | load | 0x4312f4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4312f4 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4312f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4312f8 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4312f8 | 4 |
| expr_9 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4312f8 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4312f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4312fc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4312fc | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4312fc | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x431300 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x431300 | 11 |
| expr_23 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x431300 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x431300 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x431304 | 14 |
| expr_29 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x431308 | 15 |
| expr_31 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43130c | 16 |
| expr_33 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x431310 | 17 |
| expr_35 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x431310 | 18 |
| expr_37 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x431314 | 19 |
| expr_39 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x431314 | 20 |
| expr_41 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x431318 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x431318 | 22 |
| expr_45 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43131c | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x431320 | 24 |
| expr_49 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x431320 | 25 |
| expr_51 | ExprNode | (register, 0x5240, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431324 | 26 |
| expr_53 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x431324 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x431328 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x431328 | 29 |
| expr_59 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43132c | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43132c | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x431330 | 32 |
| expr_65 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x431330 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x431334 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x431334 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x431338 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x431338 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43133c | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43133c | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x431340 | 40 |
| expr_81 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x431340 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_84 | StmtNode | store | 0x431344 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x431344 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x431344 | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x431348 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | store | 0x431348 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x431348 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x431348 | 48 |
| expr_97 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | return | 0x43134c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4312f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x4312f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4312f4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4312f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x4312f8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x4312f8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4312f8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4312fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x4312fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x4312fc | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x431300 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x431300 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x431300 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 13 | 0x431300 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 14 | 0x431304 | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x431308 | (register, 0x5240, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x43130c | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 17 | 0x431310 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 18 | 0x431310 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 19 | 0x431314 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x431314 | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 21 | 0x431318 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 22 | 0x431318 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x43131c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x431320 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x431320 | (register, 0x5240, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 26 | 0x431324 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 27 | 0x431324 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x431328 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 29 | 0x431328 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x43132c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 31 | 0x43132c | (register, 0x50c0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x431330 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x431330 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 34 | 0x431334 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x431334 | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x431338 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x431338 | (register, 0x5020, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x43133c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x43133c | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x431340 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x431340 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 42 | 0x431344 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x431344 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 44 | 0x431344 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 45 | 0x431348 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 46 | 0x431348 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 47 | 0x431348 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x431348 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 49 | 0x43134c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4312f4\n0x43134c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4312f4 | 0x43134c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4312f4\n0x43134f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4312f4 | 0x43134f | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat * |
| parameter | q1 | GLfloat * |
| parameter | q2 | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db00` | — | — | INDIRECTION | No | Yes |
| `0x8a3eb0` | — | — | DATA | No | Yes |
