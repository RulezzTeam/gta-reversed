# Function: `NvQuatFromEulerReverse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431350` |
| **Signature** | `void NvQuatFromEulerReverse(GLfloat * r, GLfloat heading, GLfloat pitch, GLfloat roll)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x431350` .. `0x431463` |

## Function Metadata

**Comment:**

nv_quat.cpp:129
DWARF DIE: 24d334
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431350
 * Signature: void NvQuatFromEulerReverse(GLfloat * r, GLfloat heading, GLfloat pitch, GLfloat roll)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_quat.cpp:129
   DWARF DIE: 24d334
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvQuatFromEulerReverse(GLfloat *r,GLfloat heading,GLfloat pitch,GLfloat roll)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: GLfloat[4] ro@[???]
                       Unresolved local var: GLfloat[4] p@[???]
                       Unresolved local var: GLfloat[4] h@[???] */
                    /* Begin: inline void NvQuatZ(GLfloat * r, GLfloat radians)
                       Unresolved local var: GLfloat cosa@[???]
                       Unresolved local var: GLfloat sina@[???] */
  fVar1 = cosf(roll * 0.5);
  fVar2 = sinf(roll * 0.5);
                    /* Begin: inline void NvQuatX(GLfloat * r, GLfloat radians)
                       Unresolved local var: GLfloat cosa@[???]
                       Unresolved local var: GLfloat sina@[???] */
  fVar3 = cosf(pitch * 0.5);
  fVar4 = sinf(pitch * 0.5);
                    /* Begin: inline void NvQuatY(GLfloat * r, GLfloat radians)
                       Unresolved local var: GLfloat cosa@[???]
                       Unresolved local var: GLfloat sina@[???] */
  fVar5 = cosf(heading * 0.5);
  fVar6 = sinf(heading * 0.5);
                    /* Begin: inline void NvQuatMult(GLfloat * r, GLfloat * q1, GLfloat * q2)
                       Unresolved local var: GLfloat q1w@[???]
                       Unresolved local var: GLfloat q1x@[???]
                       Unresolved local var: GLfloat q2w@[???]
                       Unresolved local var: GLfloat q2y@[???]
                       Unresolved local var: GLfloat q2z@[???]
                       Unresolved local var: GLfloat q2x@[???]
                       Unresolved local var: GLfloat q1z@[???]
                       Unresolved local var: GLfloat q1y@[???] */
  fVar8 = fVar5 * 0.0 + fVar3 * 0.0 + fVar6 * fVar4;
  fVar7 = (fVar3 * fVar5 - fVar4 * 0.0) - fVar6 * 0.0;
  fVar9 = fVar3 * 0.0 + (0.0 - fVar6 * 0.0) + fVar5 * fVar4;
  fVar3 = fVar5 * 0.0 + (0.0 - fVar4 * 0.0) + fVar6 * fVar3;
                    /* Begin: inline void NvQuatMult(GLfloat * r, GLfloat * q1, GLfloat * q2)
                       Unresolved local var: GLfloat q2w@[???]
                       Unresolved local var: GLfloat q2z@[???]
                       Unresolved local var: GLfloat q1z@[???]
                       Unresolved local var: GLfloat q2y@[???]
                       Unresolved local var: GLfloat q2x@[???]
                       Unresolved local var: GLfloat q1w@[???]
                       Unresolved local var: GLfloat q1x@[???]
                       Unresolved local var: GLfloat q1y@[???] */
  *r = fVar7 * 0.0 + (fVar2 * fVar3 - fVar8 * 0.0) + fVar9 * fVar1;
  r[1] = fVar7 * 0.0 + (fVar8 * 0.0 - fVar9 * fVar2) + fVar3 * fVar1;
  r[2] = (fVar9 * 0.0 - fVar3 * 0.0) + fVar7 * fVar2 + fVar8 * fVar1;
  r[3] = ((fVar1 * fVar7 - fVar9 * 0.0) - fVar3 * 0.0) - fVar8 * fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43136c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1 | `0x431380` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 2 | `0x43138c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 3 | `0x431390` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4 | `0x43139c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 5 | `0x4313a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 6 | `0x4313ac` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 7 | `0x4313b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 8 | `0x4313c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 9 | `0x4313cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 10 | `0x4313d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 11 | `0x4313d4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 12 | `0x4313d8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 13 | `0x4313dc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 14 | `0x4313e0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 15 | `0x4313e4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 16 | `0x4313e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x4313e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x4313ec` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x4313ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 20 | `0x4313f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x4313f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x4313f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 23 | `0x4313f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 24 | `0x4313fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x4313fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x431400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 27 | `0x431404` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 28 | `0x431408` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 29 | `0x43140c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x43140c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 31 | `0x431410` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x431410` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 33 | `0x431414` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 34 | `0x431418` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 35 | `0x43141c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 36 | `0x431420` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 37 | `0x431424` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 38 | `0x431428` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 39 | `0x431428` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 40 | `0x43142c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x43142c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x431430` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x431430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x431434` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 45 | `0x431434` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x431438` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 47 | `0x43143c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 48 | `0x43143c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x43143c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x431440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x431440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x431444` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x431444` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 54 | `0x431448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x431448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 56 | `0x431448` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x431448` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x431460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 69 | 148 | 79 |
| fVar3 | (register, 0x5000, 4) | ? | — | 162 | 218 | 56 |
| fVar2 | (register, 0x5000, 4) | ? | — | 56 | 233 | 177 |
| fVar1 | (register, 0x5000, 4) | ? | — | 48 | 231 | 183 |
| fVar7 | (register, 0x5040, 4) | ? | — | 155 | 220 | 65 |
| fVar6 | (register, 0x5000, 4) | ? | — | 98 | 148 | 50 |
| fVar5 | (register, 0x5000, 4) | ? | — | 90 | 160 | 70 |
| fVar4 | (register, 0x5000, 4) | ? | — | 77 | 160 | 83 |
| r | (register, 0x4000, 8) | ? | — | 228 | 888 | 660 |
| heading | (register, 0x5000, 4) | ? | — | 78 | 78 | 0 |
| pitch | (register, 0x5020, 4) | ? | — | 57 | 57 | 0 |
| roll | (register, 0x5040, 4) | ? | — | 32 | 32 | 0 |
| fVar9 | (register, 0x5080, 4) | ? | — | 161 | 216 | 55 |
| fVar8 | (register, 0x5060, 4) | ? | — | 150 | 233 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat * | 1 |
| heading | typedef GLfloat khronos_float_t | 1 |
| pitch | typedef GLfloat khronos_float_t | 1 |
| roll | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 49

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431350 | — |
| stmt_0 | StmtNode | assignment | 0x43136c | 0 |
| expr_1 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x431380 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_4 | StmtNode | call | 0x43138c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x431390 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x43139c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4313a8 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4313ac | 6 |
| expr_13 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4313b8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4313c4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4313cc | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4313d0 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4313d4 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4313d8 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4313dc | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4313e0 | 14 |
| expr_29 | ExprNode | (register, 0x50e0, 4) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4313e4 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4313e8 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4313e8 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4313ec | 18 |
| expr_37 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4313ec | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4313f0 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4313f0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4313f4 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4313f8 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4313fc | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4313fc | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431400 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x431404 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x431408 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43140c | 29 |
| expr_59 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43140c | 30 |
| expr_61 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x431410 | 31 |
| expr_63 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x431410 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x431414 | 33 |
| expr_67 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x431418 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43141c | 35 |
| expr_71 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x431420 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x431424 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x431428 | 38 |
| expr_77 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x431428 | 39 |
| expr_79 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43142c | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43142c | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x431430 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x431430 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x431434 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x431434 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x431438 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | store | 0x43143c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | store | 0x43143c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43143c | 49 |
| expr_99 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x431440 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x431440 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x431444 | 52 |
| expr_105 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x431444 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x431448 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x431448 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x431448 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x431448 | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | return | 0x431460 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43136c | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 1 | 0x431380 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 2 | 0x43138c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 3 | 0x431390 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 4 | 0x43139c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 5 | 0x4313a8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 6 | 0x4313ac | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 7 | 0x4313b8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 8 | 0x4313c4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 9 | 0x4313cc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4313d0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4313d4 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4313d8 | (register, 0x50c0, 4) = float_sub((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x4313dc | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4313e0 | (register, 0x50e0, 4) = float_sub((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 15 | 0x4313e4 | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 16 | 0x4313e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x4313e8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x4313ec | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4313ec | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x4313f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x4313f0 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x4313f4 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x4313f8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x4313fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x4313fc | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x431400 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x431404 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 28 | 0x431408 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 29 | 0x43140c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x43140c | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x431410 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x431410 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 33 | 0x431414 | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 34 | 0x431418 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x43141c | (register, 0x50e0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x431420 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x431424 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x431428 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x431428 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 40 | 0x43142c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x43142c | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x431430 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x431430 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x431434 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x431434 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x431438 | (register, 0x5020, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x43143c | *((register, 0x4000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5080, 4) | exact |
| 48 | 0x43143c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 49 | 0x43143c | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 50 | 0x431440 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x431440 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x431444 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x431444 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 54 | 0x431448 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 55 | 0x431448 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 56 | 0x431448 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x431448 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 58 | 0x431460 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431350\n0x431460"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431350 | 0x431460 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431350\n0x431463"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431350 | 0x431463 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat * |
| parameter | heading | typedef GLfloat khronos_float_t |
| parameter | pitch | typedef GLfloat khronos_float_t |
| parameter | roll | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvQuatFromEulerReverse["NvQuatFromEulerReverse"]
    cosf_callee["cosf"]
    NvQuatFromEulerReverse -->|"call"| cosf_callee
    sinf_callee["sinf"]
    NvQuatFromEulerReverse -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvQuatFromEulerReverse -->|"call"| cosf_callee
    sinf_callee["sinf"]
    NvQuatFromEulerReverse -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvQuatFromEulerReverse -->|"call"| cosf_callee
    sinf_callee["sinf"]
    NvQuatFromEulerReverse -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x431380` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x43138c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x43139c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4313a8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4313b8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4313c4` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db08` | — | — | INDIRECTION | No | Yes |
| `0x8a3ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | NvQuatFromEulerReverse | — | WRITE | Yes | Yes |
