# Function: `WellBufferMe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b04e0` |
| **Signature** | `void WellBufferMe(float TheTarget, float * TheValueToChange, float * ValueSpeedSoFar, float TopSpeed, float SpeedStep, bool IsAnAngle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5b04e0` .. `0x5b05af` |

## Function Metadata

**Comment:**

Camera.cpp:1143
DWARF DIE: 97be98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b04e0
 * Signature: void WellBufferMe(float TheTarget, float * TheValueToChange, float * ValueSpeedSoFar, float TopSpeed, float SpeedStep, bool IsAnAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* Camera.cpp:1143
   DWARF DIE: 97be98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void WellBufferMe(float TheTarget,float *TheValueToChange,float *ValueSpeedSoFar,float TopSpeed,
                 float SpeedStep,bool IsAnAngle)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float DeltaChange@[???]
                       Unresolved local var: float ReqSpeed@[???] */
  fVar1 = TheTarget - *TheValueToChange;
  if (IsAnAngle) {
    for (; 3.1415927 <= fVar1; fVar1 = fVar1 + -6.2831855) {
    }
    for (; fVar1 < -3.1415927; fVar1 = fVar1 + 6.2831855) {
    }
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar1 = fVar1 * TopSpeed;
  fVar4 = fVar1 - *ValueSpeedSoFar;
                    /* Begin: inline float Abs(float f) */
  fVar3 = ABS(fVar4) * SpeedStep;
  fVar2 = CTimer::ms_fTimeStep * fVar3;
  if (fVar4 <= 0.0) {
    fVar2 = -(CTimer::ms_fTimeStep * fVar3);
  }
  fVar2 = *ValueSpeedSoFar + fVar2;
  *ValueSpeedSoFar = fVar2;
  if (((fVar1 < 0.0) && (fVar2 < fVar1)) || ((0.0 < fVar1 && (fVar1 < fVar2)))) {
    *ValueSpeedSoFar = fVar1;
    fVar2 = fVar1;
  }
  fVar1 = (float)NEON_fminnm(CTimer::ms_fTimeStep,0x41200000);
  *TheValueToChange = *TheValueToChange + fVar1 * fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b04e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x5b04e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2 | `0x5b04e8` | **CBRANCH** | `` | `(ram, 0x5b0534, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b04f4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000057, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000053, 4)` | Floating-point less-than-or-equal |
| 4 | `0x5b04f8` | **CBRANCH** | `` | `(ram, 0x5b0510, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5b04f8` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5b0504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000053, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 7 | `0x5b0518` | **FLOAT_LESS** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000058, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 8 | `0x5b051c` | **CBRANCH** | `` | `(ram, 0x5b0534, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5b051c` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(register, 0x5000, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b0528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000058, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 11 | `0x5b0534` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5b0538` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x5b0540` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 14 | `0x5b0544` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 15 | `0x5b054c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 16 | `0x5b0550` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 17 | `0x5b0558` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 18 | `0x5b055c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x5b055c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 20 | `0x5b0560` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 21 | `0x5b0560` | **CBRANCH** | `` | `(ram, 0x5b0564, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5b0560` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 23 | `0x5b0560` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 24 | `0x5b0564` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 25 | `0x5b0564` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5b0568` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 27 | `0x5b056c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x5b056c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b0570` | **CBRANCH** | `` | `(ram, 0x5b057c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5b0574` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x5b0578` | **CBRANCH** | `` | `(ram, 0x5b058c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5b0580` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 33 | `0x5b0580` | **CBRANCH** | `` | `(ram, 0x5b0594, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5b0580` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 35 | `0x5b0588` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 36 | `0x5b0588` | **CBRANCH** | `` | `(ram, 0x5b0594, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b0588` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 38 | `0x5b0590` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x5b0590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b0590` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x5b0594` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4), (unique, 0x10000071...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5b0594` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5b0598` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 44 | `0x5b05a0` | **CALLOTHER** | `(unique, 0x10000075, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x41200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x5b05a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| 46 | `0x5b05a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x5b05a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x5b05a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x5b05a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b05ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x5b05ac` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x10000053, 4) | ? | — | 44 | 570 | 526 |
| fVar1 | (unique, 0x10000058, 4) | ? | — | 91 | 570 | 479 |
| fVar1 | (register, 0x5000, 4) | ? | — | 119 | 580 | 461 |
| fVar1 | (register, 0x5000, 4) | ? | — | 44 | 568 | 524 |
| fVar1 | (register, 0x5000, 4) | ? | — | 119 | 390 | 271 |
| fVar1 | (register, 0x5000, 4) | ? | — | 6 | 568 | 562 |
| fVar1 | (register, 0x5000, 4) | ? | — | 91 | 570 | 479 |
| fVar1 | (register, 0x5000, 4) | ? | — | 274 | 581 | 307 |
| fVar2 | (unique, 0x10000061, 4) | ? | — | 503 | 576 | 73 |
| fVar2 | (unique, 0x10000065, 4) | ? | — | 503 | 577 | 74 |
| fVar2 | (unique, 0x10000069, 4) | ? | — | 509 | 578 | 69 |
| fVar2 | (unique, 0x1000006d, 4) | ? | — | 509 | 579 | 70 |
| fVar2 | (unique, 0x10000071, 4) | ? | — | 509 | 580 | 71 |
| fVar2 | (register, 0x5020, 4) | ? | — | 274 | 509 | 235 |
| fVar2 | (register, 0x5020, 4) | ? | — | 184 | 579 | 395 |
| fVar2 | (register, 0x5020, 4) | ? | — | 184 | 503 | 319 |
| fVar3 | (register, 0x5040, 4) | ? | — | 140 | 163 | 23 |
| fVar4 | (register, 0x5080, 4) | ? | — | 124 | 171 | 47 |
| TheTarget | (register, 0x5000, 4) | ? | — | 6 | 6 | 0 |
| ValueSpeedSoFar | (register, 0x4008, 8) | ? | — | 112 | 255 | 143 |
| TheValueToChange | (register, 0x4000, 8) | ? | — | 1 | 277 | 276 |
| SpeedStep | (register, 0x5040, 4) | ? | — | 140 | 140 | 0 |
| TopSpeed | (register, 0x5020, 4) | ? | — | 119 | 119 | 0 |
| IsAnAngle | (register, 0x4010, 1) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TheTarget | float | 1 |
| ValueSpeedSoFar | float * | 1 |
| TheValueToChange | float * | 1 |
| SpeedStep | float | 1 |
| TopSpeed | float | 1 |
| IsAnAngle | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (unique, 0x10000053, 4) | 0x5b04f8 | FLOAT_LESSEQUAL@0x5b04f4, FLOAT_ADD@0x5b0504, MULTIEQUAL@0x5b051c |
| fVar1 | (unique, 0x10000058, 4) | 0x5b051c | FLOAT_LESS@0x5b0518, FLOAT_ADD@0x5b0528, MULTIEQUAL@0x5b0534 |
| fVar1 | (register, 0x5000, 4) | 0x5b0534 | FLOAT_MULT@0x5b0540 |
| fVar2 | (register, 0x5020, 4) | 0x5b0594 | FLOAT_MULT@0x5b05a4 |
| fVar2 | (register, 0x5020, 4) | 0x5b0564 | FLOAT_ADD@0x5b0564 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 63

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b04e0 | — |
| block_1 | BlockNode | B1 | 0x5b04f8 | — |
| block_2 | BlockNode | B2 | 0x5b0504 | — |
| block_3 | BlockNode | B3 | 0x5b051c | — |
| block_4 | BlockNode | B4 | 0x5b0528 | — |
| block_5 | BlockNode | B5 | 0x5b0534 | — |
| block_6 | BlockNode | B6 | 0x5b0560 | — |
| block_7 | BlockNode | B7 | 0x5b0564 | — |
| block_8 | BlockNode | B8 | 0x5b0574 | — |
| block_9 | BlockNode | B9 | 0x5b057c | — |
| block_10 | BlockNode | B10 | 0x5b0584 | — |
| block_11 | BlockNode | B11 | 0x5b058c | — |
| block_12 | BlockNode | B12 | 0x5b0594 | — |
| stmt_0 | StmtNode | load | 0x5b04e0 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b04e4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5b04e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x5b0534, 1), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b04f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000057, 1) (const, 0x40490fdb, 4), (unique, 0x10000053, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5b04f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5b0510, 1), (unique, 0x10000057, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b04f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b0504 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x10000053, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b0518 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x10000058, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5b051c | 8 |
| expr_17 | ExprNode | None (ram, 0x5b0534, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b051c | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 4) (register, 0x5000, 4), (unique, 0x10000053, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b0528 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000058, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b0534 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000058, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5b0538 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b0540 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b0544 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b054c | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b0550 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b0558 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b055c | 18 |
| expr_37 | ExprNode | (unique, 0x19a400, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b055c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0560 | 20 |
| expr_41 | ExprNode | (unique, 0x4100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5b0560 | 21 |
| expr_43 | ExprNode | None (ram, 0x5b0564, 1), (unique, 0x4100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b0560 | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 4) (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0560 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b0564 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b0564 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x10000061, 4), (unique, 0x10000065, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b0568 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x5b056c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b056c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcb, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5b0570 | 29 |
| expr_59 | ExprNode | None (ram, 0x5b057c, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b0574 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5b0578 | 31 |
| expr_63 | ExprNode | None (ram, 0x5b058c, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b0580 | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5b0580 | 33 |
| expr_67 | ExprNode | None (ram, 0x5b0594, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b0580 | 34 |
| expr_69 | ExprNode | (unique, 0x10000069, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b0588 | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5b0588 | 36 |
| expr_73 | ExprNode | None (ram, 0x5b0594, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b0588 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006d, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | store | 0x5b0590 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b0590 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b0590 | 40 |
| expr_81 | ExprNode | (unique, 0x10000071, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b0594 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (unique, 0x10000069, 4), (unique, 0x1000006d, 4), (uniq... | — | — |
| stmt_84 | StmtNode | assignment | 0x5b0594 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_86 | StmtNode | load | 0x5b0598 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5b05a0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000075, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x41200... | — | — |
| stmt_90 | StmtNode | assignment | 0x5b05a0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x10000075, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b05a4 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b05a4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5b05a8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b05a8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x115, 4) | — | — |
| stmt_100 | StmtNode | return | 0x5b05ac | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b05ac | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b04e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x5b04e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 2 | 0x5b04e8 | if ((register, 0x4010, 1)) goto (ram, 0x5b0534, 1) |  | (ram, 0x5b0534, 1), (register, 0x4010, 1) | inferred |
| 3 | 0x5b04f4 | (unique, 0x10000057, 1) = float_lessequal((const, 0x40490fdb, 4), (unique, 0x10000053, 4)) | (unique, 0x10000057, 1) | (const, 0x40490fdb, 4), (unique, 0x10000053, 4) | inferred |
| 4 | 0x5b04f8 | if ((unique, 0x10000057, 1)) goto (ram, 0x5b0510, 1) |  | (ram, 0x5b0510, 1), (unique, 0x10000057, 1) | inferred |
| 5 | 0x5b04f8 | (unique, 0x10000053, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000053, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x5b0504 | (register, 0x5000, 4) = float_add((unique, 0x10000053, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000053, 4), (const, 0xc0c90fdb, 4) | inferred |
| 7 | 0x5b0518 | (unique, 0x1000005c, 1) = float_less((unique, 0x10000058, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000005c, 1) | (unique, 0x10000058, 4), (const, 0xc0490fdb, 4) | inferred |
| 8 | 0x5b051c | if ((unique, 0x1000005c, 1)) goto (ram, 0x5b0534, 1) |  | (ram, 0x5b0534, 1), (unique, 0x1000005c, 1) | inferred |
| 9 | 0x5b051c | (unique, 0x10000058, 4) = phi((register, 0x5000, 4), (unique, 0x10000053, 4)) | (unique, 0x10000058, 4) | (register, 0x5000, 4), (unique, 0x10000053, 4) | inferred |
| 10 | 0x5b0528 | (register, 0x5000, 4) = float_add((unique, 0x10000058, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000058, 4), (const, 0x40c90fdb, 4) | inferred |
| 11 | 0x5b0534 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000058, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000058, 4) | inferred |
| 12 | 0x5b0538 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x5b0540 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x5b0544 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x5b054c | (register, 0x50a0, 4) = float_abs((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 16 | 0x5b0550 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x5b0558 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x5b055c | (unique, 0x19a400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x5b055c | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 20 | 0x5b0560 | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5b0560 | if ((unique, 0x4100, 1)) goto (ram, 0x5b0564, 1) |  | (ram, 0x5b0564, 1), (unique, 0x4100, 1) | inferred |
| 22 | 0x5b0560 | (unique, 0x10000061, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000061, 4) | (register, 0x5080, 4) | inferred |
| 23 | 0x5b0560 | (unique, 0x10000065, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000065, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x5b0564 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x5b0564 | (register, 0x5020, 4) = phi((unique, 0x10000061, 4), (unique, 0x10000065, 4)) | (register, 0x5020, 4) | (unique, 0x10000061, 4), (unique, 0x10000065, 4) | inferred |
| 26 | 0x5b0568 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5b056c | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 28 | 0x5b056c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcb, 4) | inferred |
| 29 | 0x5b0570 | if ((register, 0x100, 1)) goto (ram, 0x5b057c, 1) |  | (ram, 0x5b057c, 1), (register, 0x100, 1) | inferred |
| 30 | 0x5b0574 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x5b0578 | if ((register, 0x100, 1)) goto (ram, 0x5b058c, 1) |  | (ram, 0x5b058c, 1), (register, 0x100, 1) | inferred |
| 32 | 0x5b0580 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x5b0580 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b0594, 1) |  | (ram, 0x5b0594, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x5b0580 | (unique, 0x10000069, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000069, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x5b0588 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x5b0588 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b0594, 1) |  | (ram, 0x5b0594, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x5b0588 | (unique, 0x1000006d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000006d, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x5b0590 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 39 | 0x5b0590 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xff, 4) | inferred |
| 40 | 0x5b0590 | (unique, 0x10000071, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000071, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x5b0594 | (register, 0x5020, 4) = phi((unique, 0x10000069, 4), (unique, 0x1000006d, 4), (unique, 0x10000071, 4)) | (register, 0x5020, 4) | (unique, 0x10000069, 4), (unique, 0x1000006d, 4), (unique, 0x100000... | inferred |
| 42 | 0x5b0594 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 43 | 0x5b0598 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 44 | 0x5b05a0 | (unique, 0x10000075, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (const, 0x41200000, 4)) | (unique, 0x10000075, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x41200000, 4) | inferred |
| 45 | 0x5b05a0 | (register, 0x5000, 4) = cast((unique, 0x10000075, 4)) | (register, 0x5000, 4) | (unique, 0x10000075, 4) | inferred |
| 46 | 0x5b05a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x5b05a4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x5b05a8 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x5b05a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x115, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x115, 4) | inferred |
| 50 | 0x5b05ac | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x5b05ac | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5b04e0\n0x5b04e8"]
    BB1["Block 1\n0x5b04f8\n0x5b04f8"]
    BB2["Block 2\n0x5b0504\n0x5b050c"]
    BB3["Block 3\n0x5b051c\n0x5b051c"]
    BB4["Block 4\n0x5b0528\n0x5b0530"]
    BB5["Block 5\n0x5b0534\n0x5b0560"]
    BB6["Block 6\n0x5b0560\n0x5b0560"]
    BB7["Block 7\n0x5b0564\n0x5b0570"]
    BB8["Block 8\n0x5b0574\n0x5b0578"]
    BB9["Block 9\n0x5b057c\n0x5b0580"]
    BB10["Block 10\n0x5b0584\n0x5b0588"]
    BB11["Block 11\n0x5b058c\n0x5b0590"]
    BB12["Block 12\n0x5b0594\n0x5b05ac"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b04e0 | 0x5b04e8 | 0 | 2 |
| 1 | 0x5b04f8 | 0x5b04f8 | 2 | 2 |
| 2 | 0x5b0504 | 0x5b050c | 1 | 1 |
| 3 | 0x5b051c | 0x5b051c | 2 | 2 |
| 4 | 0x5b0528 | 0x5b0530 | 1 | 1 |
| 5 | 0x5b0534 | 0x5b0560 | 2 | 2 |
| 6 | 0x5b0560 | 0x5b0560 | 1 | 1 |
| 7 | 0x5b0564 | 0x5b0570 | 2 | 2 |
| 8 | 0x5b0574 | 0x5b0578 | 1 | 2 |
| 9 | 0x5b057c | 0x5b0580 | 2 | 2 |
| 10 | 0x5b0584 | 0x5b0588 | 1 | 2 |
| 11 | 0x5b058c | 0x5b0590 | 2 | 1 |
| 12 | 0x5b0594 | 0x5b05ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5b04e0\n0x5b04eb"]
    BB1["Block 1\n0x5b04ec\n0x5b04fb"]
    BB2["Block 2\n0x5b04fc\n0x5b0503"]
    BB3["Block 3\n0x5b0504\n0x5b050f"]
    BB4["Block 4\n0x5b0510\n0x5b051f"]
    BB5["Block 5\n0x5b0520\n0x5b0527"]
    BB6["Block 6\n0x5b0528\n0x5b0533"]
    BB7["Block 7\n0x5b0534\n0x5b0573"]
    BB8["Block 8\n0x5b0574\n0x5b057b"]
    BB9["Block 9\n0x5b057c\n0x5b0583"]
    BB10["Block 10\n0x5b0584\n0x5b058b"]
    BB11["Block 11\n0x5b058c\n0x5b0593"]
    BB12["Block 12\n0x5b0594\n0x5b05af"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b04e0 | 0x5b04eb | 3 |
| 1 | 0x5b04ec | 0x5b04fb | 4 |
| 2 | 0x5b04fc | 0x5b0503 | 2 |
| 3 | 0x5b0504 | 0x5b050f | 3 |
| 4 | 0x5b0510 | 0x5b051f | 4 |
| 5 | 0x5b0520 | 0x5b0527 | 2 |
| 6 | 0x5b0528 | 0x5b0533 | 3 |
| 7 | 0x5b0534 | 0x5b0573 | 16 |
| 8 | 0x5b0574 | 0x5b057b | 2 |
| 9 | 0x5b057c | 0x5b0583 | 2 |
| 10 | 0x5b0584 | 0x5b058b | 2 |
| 11 | 0x5b058c | 0x5b0593 | 2 |
| 12 | 0x5b0594 | 0x5b05af | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TheTarget | float |
| parameter | ValueSpeedSoFar | float * |
| parameter | TheValueToChange | float * |
| parameter | SpeedStep | float |
| parameter | TopSpeed | float |
| parameter | IsAnAngle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WellBufferMe["WellBufferMe"]
    None_callee[""]
    WellBufferMe -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b05a0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a18` | — | — | INDIRECTION | No | Yes |
| `0x8cc8c0` | — | — | DATA | No | Yes |
