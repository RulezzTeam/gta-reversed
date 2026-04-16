# Function: `NvQuatFromEuler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4311e4` |
| **Signature** | `void NvQuatFromEuler(GLfloat * r, GLfloat heading, GLfloat pitch, GLfloat roll)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x4311e4` .. `0x4312f3` |

## Function Metadata

**Comment:**

nv_quat.cpp:116
DWARF DIE: 24d0f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4311e4
 * Signature: void NvQuatFromEuler(GLfloat * r, GLfloat heading, GLfloat pitch, GLfloat roll)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: GLfloat * | GLfloat
 */

/* nv_quat.cpp:116
   DWARF DIE: 24d0f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvQuatFromEuler(GLfloat *r,GLfloat heading,GLfloat pitch,GLfloat roll)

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
  
                    /* Unresolved local var: GLfloat[4] h@[???]
                       Unresolved local var: GLfloat[4] p@[???]
                       Unresolved local var: GLfloat[4] ro@[???] */
                    /* Begin: inline void NvQuatY(GLfloat * r, GLfloat radians)
                       Unresolved local var: GLfloat cosa@[???]
                       Unresolved local var: GLfloat sina@[???] */
  fVar1 = cosf(heading * 0.5);
  fVar2 = sinf(heading * 0.5);
                    /* Begin: inline void NvQuatX(GLfloat * r, GLfloat radians)
                       Unresolved local var: GLfloat cosa@[???]
                       Unresolved local var: GLfloat sina@[???] */
  fVar3 = cosf(pitch * 0.5);
  fVar4 = sinf(pitch * 0.5);
                    /* Begin: inline void NvQuatZ(GLfloat * r, GLfloat radians)
                       Unresolved local var: GLfloat cosa@[???]
                       Unresolved local var: GLfloat sina@[???] */
  fVar5 = cosf(roll * 0.5);
  fVar6 = sinf(roll * 0.5);
                    /* Begin: inline void NvQuatMult(GLfloat * r, GLfloat * q1, GLfloat * q2)
                       Unresolved local var: GLfloat q1w@[???]
                       Unresolved local var: GLfloat q1y@[???]
                       Unresolved local var: GLfloat q2w@[???]
                       Unresolved local var: GLfloat q2x@[???]
                       Unresolved local var: GLfloat q2z@[???]
                       Unresolved local var: GLfloat q2y@[???]
                       Unresolved local var: GLfloat q1z@[???]
                       Unresolved local var: GLfloat q1x@[???] */
  fVar8 = fVar3 * 0.0 + fVar2 * 0.0 + fVar4 * fVar1;
  fVar9 = fVar1 * 0.0 + fVar4 * 0.0 + fVar3 * fVar2;
  fVar7 = fVar3 * 0.0 + fVar1 * 0.0 + (0.0 - fVar4 * fVar2);
  fVar1 = (fVar1 * fVar3 - fVar4 * 0.0) - fVar2 * 0.0;
                    /* Begin: inline void NvQuatMult(GLfloat * r, GLfloat * q1, GLfloat * q2)
                       Unresolved local var: GLfloat q1w@[???]
                       Unresolved local var: GLfloat q1z@[???]
                       Unresolved local var: GLfloat q2x@[???]
                       Unresolved local var: GLfloat q2y@[???]
                       Unresolved local var: GLfloat q2z@[???]
                       Unresolved local var: GLfloat q1y@[???]
                       Unresolved local var: GLfloat q1x@[???]
                       Unresolved local var: GLfloat q2w@[???] */
  *r = fVar1 * 0.0 + (fVar7 * 0.0 - fVar9 * fVar6) + fVar8 * fVar5;
  r[1] = fVar1 * 0.0 + (fVar6 * fVar8 - fVar7 * 0.0) + fVar9 * fVar5;
  r[2] = (fVar9 * 0.0 - fVar8 * 0.0) + fVar7 * fVar5 + fVar1 * fVar6;
  r[3] = ((fVar5 * fVar1 - fVar8 * 0.0) - fVar9 * 0.0) - fVar7 * fVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431200` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1 | `0x431214` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 2 | `0x431220` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 3 | `0x431224` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4 | `0x431230` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 5 | `0x43123c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 6 | `0x431240` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 7 | `0x43124c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 8 | `0x431258` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 9 | `0x431260` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 10 | `0x431264` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 11 | `0x431268` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 12 | `0x43126c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x43126c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 14 | `0x431270` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 15 | `0x431274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x431274` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x431278` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 18 | `0x43127c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 19 | `0x431280` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x431280` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 21 | `0x431284` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 22 | `0x431288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x431288` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x43128c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 25 | `0x431290` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 26 | `0x431294` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 27 | `0x431298` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 28 | `0x43129c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 29 | `0x4312a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 30 | `0x4312a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x4312a4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 32 | `0x4312a8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 33 | `0x4312a8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 34 | `0x4312ac` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 35 | `0x4312b0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x4312b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 37 | `0x4312b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x4312b4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x4312b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x4312b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4312bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x4312bc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x4312c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 44 | `0x4312c4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 45 | `0x4312c8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 46 | `0x4312cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x4312cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4312d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 49 | `0x4312d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 50 | `0x4312d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 51 | `0x4312d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 52 | `0x4312d4` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4312d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 54 | `0x4312d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x4312d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4312d8` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4312f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| fVar9 | (register, 0x50e0, 4) | ? | — | 151 | 203 | 52 |
| roll | (register, 0x5040, 4) | ? | — | 78 | 78 | 0 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 145 | 201 | 56 |
| fVar1 | (register, 0x5000, 4) | ? | — | 48 | 139 | 91 |
| fVar1 | (register, 0x5040, 4) | ? | — | 157 | 222 | 65 |
| fVar3 | (register, 0x5000, 4) | ? | — | 69 | 150 | 81 |
| fVar2 | (register, 0x5000, 4) | ? | — | 56 | 150 | 94 |
| fVar5 | (register, 0x5000, 4) | ? | — | 90 | 205 | 115 |
| fVar4 | (register, 0x5000, 4) | ? | — | 77 | 127 | 50 |
| r | (register, 0x4000, 8) | ? | — | 227 | 880 | 653 |
| fVar7 | (register, 0x5060, 4) | ? | — | 152 | 224 | 72 |
| heading | (register, 0x5000, 4) | ? | — | 32 | 32 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 98 | 224 | 126 |
| pitch | (register, 0x5020, 4) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| roll | typedef GLfloat khronos_float_t | 1 |
| r | GLfloat * | 1 |
| heading | typedef GLfloat khronos_float_t | 1 |
| pitch | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 49

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4311e4 | — |
| stmt_0 | StmtNode | assignment | 0x431200 | 0 |
| expr_1 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x431214 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_4 | StmtNode | call | 0x431220 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x431224 | 3 |
| expr_7 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x431230 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_10 | StmtNode | call | 0x43123c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x431240 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x43124c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_16 | StmtNode | call | 0x431258 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x431260 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x431264 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x431268 | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43126c | 12 |
| expr_25 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43126c | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x431270 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x431274 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x431274 | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x431278 | 17 |
| expr_35 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43127c | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x431280 | 19 |
| expr_39 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x431280 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x431284 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x431288 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x431288 | 23 |
| expr_47 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43128c | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x431290 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431294 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x431298 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43129c | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4312a0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4312a4 | 30 |
| expr_61 | ExprNode | (unique, 0x190f00, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4312a4 | 31 |
| expr_63 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4312a8 | 32 |
| expr_65 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4312a8 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4312ac | 34 |
| expr_69 | ExprNode | (register, 0x5240, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4312b0 | 35 |
| expr_71 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4312b0 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4312b4 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4312b4 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4312b8 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4312b8 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4312bc | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4312bc | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4312c0 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4312c4 | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4312c8 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4312cc | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4312cc | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4312d0 | 48 |
| expr_97 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4312d0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x4312d4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x50c0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x4312d4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4312d4 | 52 |
| expr_105 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4312d8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4312d8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4312d8 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4312d8 | 56 |
| expr_113 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4312f0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431200 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 1 | 0x431214 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 2 | 0x431220 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 3 | 0x431224 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 4 | 0x431230 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 5 | 0x43123c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 6 | 0x431240 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 7 | 0x43124c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 8 | 0x431258 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 9 | 0x431260 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x431264 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x431268 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x43126c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x43126c | (register, 0x50c0, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 14 | 0x431270 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x431274 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x431274 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x431278 | (register, 0x5200, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x43127c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 19 | 0x431280 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x431280 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 21 | 0x431284 | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 22 | 0x431288 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x431288 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x43128c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 25 | 0x431290 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x431294 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 27 | 0x431298 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 28 | 0x43129c | (register, 0x5200, 4) = float_mult((register, 0x50e0, 4), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 29 | 0x4312a0 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 30 | 0x4312a4 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x4312a4 | (register, 0x5220, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 32 | 0x4312a8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 33 | 0x4312a8 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x4312ac | (register, 0x5240, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x4312b0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x4312b0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x4312b4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x4312b4 | (register, 0x50c0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x4312b8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4312b8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4312bc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x4312bc | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x4312c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 44 | 0x4312c4 | (register, 0x50c0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 45 | 0x4312c8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x4312cc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4312cc | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4312d0 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x4312d0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 50 | 0x4312d4 | *((register, 0x4000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x50c0, 4) | exact |
| 51 | 0x4312d4 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 52 | 0x4312d4 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4312d8 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 54 | 0x4312d8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 55 | 0x4312d8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4312d8 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4312f0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4311e4\n0x4312f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4311e4 | 0x4312f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4311e4\n0x4312f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4311e4 | 0x4312f3 | 68 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | roll | typedef GLfloat khronos_float_t |
| parameter | r | GLfloat * |
| parameter | heading | typedef GLfloat khronos_float_t |
| parameter | pitch | typedef GLfloat khronos_float_t |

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
    NvQuatFromEuler["NvQuatFromEuler"]
    cosf_callee["cosf"]
    NvQuatFromEuler -->|"call"| cosf_callee
    sinf_callee["sinf"]
    NvQuatFromEuler -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvQuatFromEuler -->|"call"| cosf_callee
    sinf_callee["sinf"]
    NvQuatFromEuler -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvQuatFromEuler -->|"call"| cosf_callee
    sinf_callee["sinf"]
    NvQuatFromEuler -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x431214` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x431220` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x431230` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x43123c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x43124c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x431258` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86daf8` | — | — | INDIRECTION | No | Yes |
| `0x8a3e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | NvQuatFromEuler | — | WRITE | Yes | Yes |
